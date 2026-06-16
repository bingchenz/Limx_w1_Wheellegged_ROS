#pragma once

#include <Eigen/Core>
#include <array>
#include <cmath>


/**
 * Compute the quaternion distance measure
 *
 * @param [in] q: measured end effector quaternion.
 * @param [in] qRef: desired end effector quaternion.
 * @return A 3x1 vector representing the quaternion distance.
 * In particular, if Qd and Qe are the desired and the measured end-effector
 * quaternions, the measured and desired frames are aligned if this vector is 0.
 */
template<typename SCALAR_T>
Eigen::Matrix<SCALAR_T, 3, 1>
quaternionDistance(const Eigen::Quaternion<SCALAR_T> &q, const Eigen::Quaternion<SCALAR_T> &qRef) {
    return q.w() * qRef.vec() - qRef.w() * q.vec() + q.vec().cross(qRef.vec());
}

/**
 * Compute the quaternion distance measure jacobian
 *
 * @param [in] q: measured end effector quaternion.
 * @param [in] qRef: desired end effector quaternion.
 * @return A 3x4 matrix representing the quaternion distance jacobian.
 * The columns are the partial derivatives of [q.x, q.y, q,z, qw] (default Eigen order)
 */
template<typename SCALAR_T>
Eigen::Matrix<SCALAR_T, 3, 4>
quaternionDistanceJacobian(const Eigen::Quaternion<SCALAR_T> &q, const Eigen::Quaternion<SCALAR_T> &qRef) {
    Eigen::Matrix<SCALAR_T, 3, 4> jacobian;
    // clang-format off
    jacobian << -qRef.w(), qRef.z(), -qRef.y(), qRef.x(),
            -qRef.z(), -qRef.w(), qRef.x(), qRef.y(),
            qRef.y(), -qRef.x(), -qRef.w(), qRef.z();
    // clang-format on
    return jacobian;
}

/**
 * Compute the quaternion corresponding to euler angles zyx
 *
 * @param [in] eulerAnglesZyx
 * @return The corresponding quaternion
 */
template<typename SCALAR_T>
Eigen::Quaternion<SCALAR_T> getQuaternionFromEulerAnglesZyx(const Eigen::Matrix<SCALAR_T, 3, 1> &eulerAnglesZyx) {
    // clang-format off
    return Eigen::AngleAxis<SCALAR_T>(eulerAnglesZyx(0), Eigen::Matrix<SCALAR_T, 3, 1>::UnitZ()) *
           Eigen::AngleAxis<SCALAR_T>(eulerAnglesZyx(1), Eigen::Matrix<SCALAR_T, 3, 1>::UnitY()) *
           Eigen::AngleAxis<SCALAR_T>(eulerAnglesZyx(2), Eigen::Matrix<SCALAR_T, 3, 1>::UnitX());
    // clang-format on
}

/**
 * Compute the rotation matrix corresponding to euler angles zyx
 *
 * @param [in] eulerAnglesZyx
 * @return The corresponding rotation matrix
 */
template<typename SCALAR_T>
Eigen::Matrix<SCALAR_T, 3, 3> getRotationMatrixFromZyxEulerAngles(const Eigen::Matrix<SCALAR_T, 3, 1> &eulerAngles) {
    const SCALAR_T z = eulerAngles(0);
    const SCALAR_T y = eulerAngles(1);
    const SCALAR_T x = eulerAngles(2);

    const SCALAR_T c1 = cos(z);
    const SCALAR_T c2 = cos(y);
    const SCALAR_T c3 = cos(x);
    const SCALAR_T s1 = sin(z);
    const SCALAR_T s2 = sin(y);
    const SCALAR_T s3 = sin(x);

    const SCALAR_T s2s3 = s2 * s3;
    const SCALAR_T s2c3 = s2 * c3;

    // clang-format off
    Eigen::Matrix<SCALAR_T, 3, 3> rotationMatrix;
    rotationMatrix << c1 * c2, c1 * s2s3 - s1 * c3, c1 * s2c3 + s1 * s3,
            s1 * c2, s1 * s2s3 + c1 * c3, s1 * s2c3 - c1 * s3,
            -s2, c2 * s3, c2 * c3;
    // clang-format on
    return rotationMatrix;
}

/**
 * @brief Transform a set of Euler Angles (each in [-pi, pi)) into Euler Angles in the range [-pi,pi),[-pi/2,pi/2),[-pi,pi)
 * @param[in,out] Reference to eulerAngles XYZ or ZYX which will be modified in place
 * @note Code taken from https://github.com/ANYbotics/kindr/blob/master/include/kindr/rotations/EulerAnglesXyz.hpp
 * @note Works for Euler Angles XYZ and ZYX alike
 */
template<typename SCALAR_T>
void makeEulerAnglesUnique(Eigen::Matrix<SCALAR_T, 3, 1> &eulerAngles) {
    SCALAR_T tol(1e-9);  // FIXME(jcarius) magic number
    SCALAR_T pi(M_PI);

    if (eulerAngles.y() < -pi / 2 - tol) {
        if (eulerAngles.x() < 0) {
            eulerAngles.x() = eulerAngles.x() + pi;
        } else {
            eulerAngles.x() = eulerAngles.x() - pi;
        }

        eulerAngles.y() = -(eulerAngles.y() + pi);

        if (eulerAngles.z() < 0) {
            eulerAngles.z() = eulerAngles.z() + pi;
        } else {
            eulerAngles.z() = eulerAngles.z() - pi;
        }
    } else if (-pi / 2 - tol <= eulerAngles.y() && eulerAngles.y() <= -pi / 2 + tol) {
        eulerAngles.x() -= eulerAngles.z();
        eulerAngles.z() = 0;
    } else if (-pi / 2 + tol < eulerAngles.y() && eulerAngles.y() < pi / 2 - tol) {
        // ok
    } else if (pi / 2 - tol <= eulerAngles.y() && eulerAngles.y() <= pi / 2 + tol) {
        // todo: pi/2 should not be in range, other formula?
        eulerAngles.x() += eulerAngles.z();
        eulerAngles.z() = 0;
    } else  // pi/2 + tol < eulerAngles.y()
    {
        if (eulerAngles.x() < 0) {
            eulerAngles.x() = eulerAngles.x() + pi;
        } else {
            eulerAngles.x() = eulerAngles.x() - pi;
        }

        eulerAngles.y() = -(eulerAngles.y() - pi);

        if (eulerAngles.z() < 0) {
            eulerAngles.z() = eulerAngles.z() + pi;
        } else {
            eulerAngles.z() = eulerAngles.z() - pi;
        }
    }
}

/**
 * Compute a quaternion from a matrix
 *
 * @param [in] R: Rotation Matrix.
 * @return A quaternion representing an equivalent rotation to R.
 */
template<typename SCALAR_T>
Eigen::Quaternion<SCALAR_T> matrixToQuaternion(const Eigen::Matrix<SCALAR_T, 3, 3> &R) {
    return Eigen::Quaternion<SCALAR_T>(R);
}

/**
 * Computes a rotation error as a 3D vector in world frame. This 3D vector is the angle * axis representation of the rotation error.
 * This operation is also known as "box-minus": error = lhs [-] rhs
 *
 * Example usage:
 *    rotationErrorInWorld = rotationErrorInWorld(rotationBaseMeasuredToWorld, rotationBaseReferenceToWorld)
 *
 * @tparam SCALAR_T : numerical type
 * @param rotationMatrixLhs : rotation from lhs frame to world
 * @param rotationMatrixRhs : rotation from rhs frame to world
 * @return error = lhs [-] rhs
 */
template<typename SCALAR_T>
Eigen::Matrix<SCALAR_T, 3, 1> rotationErrorInWorld(const Eigen::Matrix<SCALAR_T, 3, 3> &rotationMatrixLhs,
                                                   const Eigen::Matrix<SCALAR_T, 3, 3> &rotationMatrixRhs) {
    /* Note that this error (W_R_lhs * rhs_R_W) does not follow the usual concatination of rotations.
     * It follows from simplifying:
     *    errorInWorld = W_R_lhs * angleAxis(rhs_R_W * W_R_lhs)
     *                 = angleAxis(W_R_lhs * rhs_R_W * W_R_lhs * lhs_R_W)
     *                 = angleAxis(W_R_lhs * rhs_R_W)
     */
    const Eigen::Matrix<SCALAR_T, 3, 3> rotationErrorInWorld = rotationMatrixLhs * rotationMatrixRhs.transpose();
    return rotationMatrixToRotationVector(rotationErrorInWorld);
}

/**
 * The returned rotation error is expressed in the local frame (lhs or rhs).
 * Because the rotation error rotates between the lhs and rhs frame, its representation in both frames is numerically identical.
 *
 * Example usage:
 *    rotationErrorInBase = rotationErrorInLocal(rotationBaseMeasuredToWorld, rotationBaseReferenceToWorld)
 *
 * with the note that rotationErrorInBaseMeasured = rotationErrorInBaseReference
 *
 * See rotationErrorInWorld for further explanation.
 * @tparam SCALAR_T : numerical type
 * @param rotationMatrixLhs : rotation from lhs frame to world
 * @param rotationMatrixRhs : rotation from rhs frame to world
 * @return error = lhs [-] rhs
 */
template<typename SCALAR_T>
Eigen::Matrix<SCALAR_T, 3, 1> rotationErrorInLocal(const Eigen::Matrix<SCALAR_T, 3, 3> &rotationMatrixLhs,
                                                   const Eigen::Matrix<SCALAR_T, 3, 3> &rotationMatrixRhs) {
    const Eigen::Matrix<SCALAR_T, 3, 3> rotationErrorInLocal = rotationMatrixRhs.transpose() * rotationMatrixLhs;
    return rotationMatrixToRotationVector(rotationErrorInLocal);
}


