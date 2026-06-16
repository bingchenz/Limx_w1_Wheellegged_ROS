//
// Created by zhen fu on 23-5-22.
//

#pragma once

#include "Eigen/Dense"

namespace ori{


enum class CoordinateAxis { X, Y, Z };

/*!
 * Convert radians to degrees
 */
template <typename T>
T rad2deg(T rad) {
    static_assert(std::is_floating_point<T>::value,
                  "must use floating point value");
    return rad * T(180) / T(M_PI);
}

/*!
 * Convert degrees to radians
 */
template <typename T>
T deg2rad(T deg) {
    static_assert(std::is_floating_point<T>::value,
                  "must use floating point value");
    return deg * T(M_PI) / T(180);
}

template<typename T>
T square(T a)
{
    return a * a;
}

/*!
 * Compute rotation matrix for coordinate transformation. Note that
 * coordinateRotation(CoordinateAxis:X, .1) * v will rotate v by -.1 radians -
 * this transforms into a frame rotated by .1 radians!.
 */
template<typename T>
Eigen::Matrix<T, 3, 3> coordinateRotation(CoordinateAxis axis, T theta)
{
    static_assert(std::is_floating_point<T>::value,
                  "must use floating point value");
    T s = std::sin(theta);
    T c = std::cos(theta);

    Eigen::Matrix<T, 3, 3> R;

    if (axis == CoordinateAxis::X)
    {
        R << 1, 0, 0, 0, c, s, 0, -s, c;
    }
    else if (axis == CoordinateAxis::Y)
    {
        R << c, 0, -s, 0, 1, 0, s, 0, c;
    }
    else if (axis == CoordinateAxis::Z)
    {
        R << c, s, 0, -s, c, 0, 0, 0, 1;
    }

    return R;
}

template<typename T>
Eigen::Matrix<typename T::Scalar, 3, 3> crossMatrix(const Eigen::MatrixBase<T> &v)
{
    static_assert(T::ColsAtCompileTime == 1 && T::RowsAtCompileTime == 3,
                  "must have 3x1 vector");
    Eigen::Matrix<typename T::Scalar, 3, 3> m;
    m << 0, -v(2), v(1),
            v(2), 0, -v(0),
            -v(1), v(0), 0;
    return m;
}

/*!
 * Go from rpy to rotation matrix.
 */
template<typename T>
Eigen::Matrix<typename T::Scalar, 3, 3> rpyToRotMat(const Eigen::MatrixBase<T> &v)
{
    static_assert(T::ColsAtCompileTime == 1 && T::RowsAtCompileTime == 3,
                  "must have 3x1 vector");
    Eigen::Matrix<typename T::Scalar, 3, 3> m = coordinateRotation(CoordinateAxis::X, v[0]) *
                                                coordinateRotation(CoordinateAxis::Y, v[1]) *
                                                coordinateRotation(CoordinateAxis::Z, v[2]);
    return m;
}

template<typename T>
Eigen::Matrix<T, 3, 3> rpy2Rot(const Eigen::Matrix<T, 3, 1> &rpy)
{
    Eigen::Matrix<T, 3, 3> m = coordinateRotation(CoordinateAxis::Z, rpy[2]) *
                               coordinateRotation(CoordinateAxis::Y, rpy[1]) *
                               coordinateRotation(CoordinateAxis::X, rpy[0]);
    return m;
}

template<typename SCALAR_T>
Eigen::Matrix<SCALAR_T, 3, 1> quatToZyx(const Eigen::Quaternion<SCALAR_T> &q)
{
    Eigen::Matrix<SCALAR_T, 3, 1> zyx;

    SCALAR_T as = std::min(-2. * (q.x() * q.z() - q.w() * q.y()), .99999);
    zyx(0) = std::atan2(2 * (q.x() * q.y() + q.w() * q.z()), square(q.w()) + square(q.x()) - square(q.y()) - square(q.z()));
    zyx(1) = std::asin(as);
    zyx(2) = std::atan2(2 * (q.y() * q.z() + q.w() * q.x()), square(q.w()) - square(q.x()) - square(q.y()) + square(q.z()));
    return zyx;
}

/*!
 * Convert a quaternion to a rotation matrix.  This matrix represents a
 * coordinate transformation into the frame which has the orientation specified
 * by the quaternion
 */
template<typename T>
Eigen::Matrix<typename T::Scalar, 3, 3> quaternionToRotationMatrix(
        const Eigen::MatrixBase<T> &q)
{
    static_assert(T::ColsAtCompileTime == 1 && T::RowsAtCompileTime == 4,
                  "Must have 4x1 quat");
    typename T::Scalar e0 = q(0);
    typename T::Scalar e1 = q(1);
    typename T::Scalar e2 = q(2);
    typename T::Scalar e3 = q(3);

    Eigen::Matrix<typename T::Scalar, 3, 3> R;

    R << 1 - 2 * (e2 * e2 + e3 * e3), 2 * (e1 * e2 - e0 * e3),
            2 * (e1 * e3 + e0 * e2), 2 * (e1 * e2 + e0 * e3),
            1 - 2 * (e1 * e1 + e3 * e3), 2 * (e2 * e3 - e0 * e1),
            2 * (e1 * e3 - e0 * e2), 2 * (e2 * e3 + e0 * e1),
            1 - 2 * (e1 * e1 + e2 * e2);
    R.transposeInPlace();
    return R;
}

/*!
 * Convert a coordinate transformation matrix to an orientation quaternion.
 */
template<typename T>
Eigen::Matrix<typename T::Scalar, 4, 1> rotationMatrixToQuaternion(
        const Eigen::MatrixBase<T> &r1)
{
    static_assert(T::ColsAtCompileTime == 3 && T::RowsAtCompileTime == 3,
                  "Must have 3x3 matrix");
    Eigen::Matrix<typename T::Scalar, 4, 1> q;
    Eigen::Matrix<typename T::Scalar, 3, 3> r = r1.transpose();
    typename T::Scalar tr = r.trace();
    if (tr > 0.0)
    {
        typename T::Scalar S = sqrt(tr + 1.0) * 2.0;
        q(0) = 0.25 * S;
        q(1) = (r(2, 1) - r(1, 2)) / S;
        q(2) = (r(0, 2) - r(2, 0)) / S;
        q(3) = (r(1, 0) - r(0, 1)) / S;
    }
    else if ((r(0, 0) > r(1, 1)) && (r(0, 0) > r(2, 2)))
    {
        typename T::Scalar S = sqrt(1.0 + r(0, 0) - r(1, 1) - r(2, 2)) * 2.0;
        q(0) = (r(2, 1) - r(1, 2)) / S;
        q(1) = 0.25 * S;
        q(2) = (r(0, 1) + r(1, 0)) / S;
        q(3) = (r(0, 2) + r(2, 0)) / S;
    }
    else if (r(1, 1) > r(2, 2))
    {
        typename T::Scalar S = sqrt(1.0 + r(1, 1) - r(0, 0) - r(2, 2)) * 2.0;
        q(0) = (r(0, 2) - r(2, 0)) / S;
        q(1) = (r(0, 1) + r(1, 0)) / S;
        q(2) = 0.25 * S;
        q(3) = (r(1, 2) + r(2, 1)) / S;
    }
    else
    {
        typename T::Scalar S = sqrt(1.0 + r(2, 2) - r(0, 0) - r(1, 1)) * 2.0;
        q(0) = (r(1, 0) - r(0, 1)) / S;
        q(1) = (r(0, 2) + r(2, 0)) / S;
        q(2) = (r(1, 2) + r(2, 1)) / S;
        q(3) = 0.25 * S;
    }
    return q;
}

/*!
 * Convert a quaternion to RPY.  Uses ZYX order (yaw-pitch-roll), but returns
 * angles in (roll, pitch, yaw).
 */
template<typename T>
Eigen::Matrix<typename T::Scalar, 3, 1> quatToRPY(const Eigen::MatrixBase<T> &q)
{
    static_assert(T::ColsAtCompileTime == 1 && T::RowsAtCompileTime == 4,
                  "Must have 4x1 quat");
    Eigen::Matrix<typename T::Scalar, 3, 1> rpy;
    typename T::Scalar as = std::min(-2. * (q[1] * q[3] - q[0] * q[2]), .99999);
    rpy(2) = std::atan2(2 * (q[1] * q[2] + q[0] * q[3]), square(q[0]) + square(q[1]) - square(q[2]) - square(q[3]));
    rpy(1) = std::asin(as);
    rpy(0) = std::atan2(2 * (q[2] * q[3] + q[0] * q[1]), square(q[0]) - square(q[1]) - square(q[2]) + square(q[3]));
    return rpy;
}

template<typename T>
Eigen::Matrix<typename T::Scalar, 4, 1> rpyToQuat(const Eigen::MatrixBase<T> &rpy)
{
    static_assert(T::ColsAtCompileTime == 1 && T::RowsAtCompileTime == 3,
                  "Must have 3x1 vec");
    Eigen::Matrix<typename T::Scalar, 3, 3> R = rpyToRotMat(rpy);
    Eigen::Matrix<typename T::Scalar, 4, 1> q = rotationMatrixToQuaternion(R);
    return q;
}

template<typename T>
Eigen::Matrix<typename T::Scalar, 3, 1> rotationMatrixToRPY(const Eigen::MatrixBase<T> &R)
{
    static_assert(T::ColsAtCompileTime == 3 && T::RowsAtCompileTime == 3,
                  "Must have 3x3 matrix");
    Eigen::Matrix<typename T::Scalar, 4, 1> q = rotationMatrixToQuaternion(R);
    Eigen::Matrix<typename T::Scalar, 3, 1> rpy = quatToRPY(q);
    return rpy;
}

/*!
 * Take the product of two quaternions
 */
template<typename T>
Eigen::Matrix<typename T::Scalar, 4, 1> quatProduct(const Eigen::MatrixBase<T> &q1,
                                                    const Eigen::MatrixBase<T> &q2)
{
    typename T::Scalar r1 = q1[0];
    typename T::Scalar r2 = q2[0];
    Eigen::Matrix<typename T::Scalar, 3, 1> v1(q1[1], q1[2], q1[3]);
    Eigen::Matrix<typename T::Scalar, 3, 1> v2(q2[1], q2[2], q2[3]);

    typename T::Scalar r = r1 * r2 - v1.dot(v2);
    Eigen::Matrix<typename T::Scalar, 3, 1> v = r1 * v2 + r2 * v1 + v1.cross(v2);
    Eigen::Matrix<typename T::Scalar, 4, 1> q(r, v[0], v[1], v[2]);
    return q;
}

template<typename T>
T wrap_to_pi(T angle)
{
    static_assert(std::is_floating_point<T>::value,
                  "must use floating point value");
    T pi = T(M_PI);
    while (angle > pi)
    {
        angle -= 2 * pi;
    }
    while (angle < -pi)
    {
        angle += 2 * pi;
    }
    return angle;
}

} // namespace ori

