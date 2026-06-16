#pragma once

#include <Eigen/Core>
#include <array>
#include <cmath>


/**
 * Compute the matrix that maps derivatives of ZYX-Euler angles to global angular velocities
 *
 * @param [in] eulerAngles: ZYX-Euler angles
 * @return 3x3 matrix mapping
 */
template<typename SCALAR_T>
Eigen::Matrix<SCALAR_T, 3, 3> getMappingFromEulerAnglesZyxDerivativeToGlobalAngularVelocity(
        const Eigen::Matrix<SCALAR_T, 3, 1> &eulerAngles) {
    const SCALAR_T sz = sin(eulerAngles(0));
    const SCALAR_T cz = cos(eulerAngles(0));
    const SCALAR_T sy = sin(eulerAngles(1));
    const SCALAR_T cy = cos(eulerAngles(1));
    Eigen::Matrix<SCALAR_T, 3, 3> transformationMatrix;
    // clang-format off
    transformationMatrix << SCALAR_T(0.0), -sz, cy * cz,
            SCALAR_T(0.0), cz, cy * sz,
            SCALAR_T(1.0), SCALAR_T(0.0), -sy;
    // clang-format on
    return transformationMatrix;
}

/**
 * Compute angular velocities expressed in the world frame from derivatives of ZYX-Euler angles
 *
 * @param [in] eulerAngles: ZYX-Euler angles
 * @param [in] derivativesEulerAngles: time-derivative of ZYX-Euler angles
 * @return angular velocity expressed in world frame
 */
template<typename SCALAR_T>
Eigen::Matrix<SCALAR_T, 3, 1> getGlobalAngularVelocityFromEulerAnglesZyxDerivatives(
        const Eigen::Matrix<SCALAR_T, 3, 1> &eulerAngles, const Eigen::Matrix<SCALAR_T, 3, 1> &derivativesEulerAngles) {
    const SCALAR_T sz = sin(eulerAngles(0));
    const SCALAR_T cz = cos(eulerAngles(0));
    const SCALAR_T sy = sin(eulerAngles(1));
    const SCALAR_T cy = cos(eulerAngles(1));
    const SCALAR_T dz = derivativesEulerAngles(0);
    const SCALAR_T dy = derivativesEulerAngles(1);
    const SCALAR_T dx = derivativesEulerAngles(2);
    return {-sz * dy + cy * cz * dx, cz * dy + cy * sz * dx, dz - sy * dx};
}

/**
 * Compute derivatives of ZYX-Euler angles from global angular velocities
 * The inverse of getGlobalAngularVelocityFromEulerAnglesZyxDerivatives
 *
 * This transformation is singular for y = +- pi / 2
 *
 * @param [in] eulerAngles: ZYX-Euler angles
 * @param [in] angularVelocity: angular velocity expressed in world frame
 * @return derivatives of ZYX-Euler angles
 */
template<typename SCALAR_T>
Eigen::Matrix<SCALAR_T, 3, 1>
getEulerAnglesZyxDerivativesFromGlobalAngularVelocity(const Eigen::Matrix<SCALAR_T, 3, 1> &eulerAngles,
                                                      const Eigen::Matrix<SCALAR_T, 3, 1> &angularVelocity) {
    const SCALAR_T sz = sin(eulerAngles(0));
    const SCALAR_T cz = cos(eulerAngles(0));
    const SCALAR_T sy = sin(eulerAngles(1));
    const SCALAR_T cy = cos(eulerAngles(1));
    const SCALAR_T wx = angularVelocity(0);
    const SCALAR_T wy = angularVelocity(1);
    const SCALAR_T wz = angularVelocity(2);
    const SCALAR_T tmp = cz * wx / cy + sz * wy / cy;
    return {sy * tmp + wz, -sz * wx + cz * wy, tmp};
}

/**
 * Compute angular accelerations expressed in the world frame from derivatives of ZYX-Euler angles
 *
 * @param [in] eulerAngles: ZYX-Euler angles
 * @param [in] derivativesEulerAngles: time-derivative of ZYX-Euler angles
 * @param [in] secondDerivativesEulerAngles: second order time-derivative of ZYX-Euler angles
 * @return angular acceleration expressed in world frame
 */
template<typename SCALAR_T>
Eigen::Matrix<SCALAR_T, 3, 1> getGlobalAngularAccelerationFromEulerAnglesZyxDerivatives(
        const Eigen::Matrix<SCALAR_T, 3, 1> &eulerAngles, const Eigen::Matrix<SCALAR_T, 3, 1> &derivativesEulerAngles,
        const Eigen::Matrix<SCALAR_T, 3, 1> &secondDerivativesEulerAngles) {
    const SCALAR_T sz = sin(eulerAngles(0));
    const SCALAR_T cz = cos(eulerAngles(0));
    const SCALAR_T sy = sin(eulerAngles(1));
    const SCALAR_T cy = cos(eulerAngles(1));
    const SCALAR_T sx = sin(eulerAngles(2));
    const SCALAR_T cx = cos(eulerAngles(2));
    const SCALAR_T dz = derivativesEulerAngles(0);
    const SCALAR_T dy = derivativesEulerAngles(1);
    const SCALAR_T dx = derivativesEulerAngles(2);
    Eigen::Matrix<SCALAR_T, 3, 3> transformationMatrix = getMappingFromEulerAnglesZyxDerivativeToGlobalAngularVelocity(
            eulerAngles);
    Eigen::Matrix<SCALAR_T, 3, 3> derivativeTransformationMatrix;
    // clang-format off
    derivativeTransformationMatrix << SCALAR_T(0), -cz * dz, (-sy * dy) * cz + cy * (-sz * dz),
            SCALAR_T(0), -sz * dz, (-sy * dy) * sz + cy * (cz * dz),
            SCALAR_T(0), SCALAR_T(0), -cy * dy;
    // clang-format on
    return derivativeTransformationMatrix * derivativesEulerAngles +
           transformationMatrix * secondDerivativesEulerAngles;
}

/**
 * Compute the matrix that maps derivatives of ZYX-Euler angles to local angular velocities
 *
 * @param [in] eulerAngles: ZYX-Euler angles
 * @return 3x3 matrix mapping
 */
template<typename SCALAR_T>
Eigen::Matrix<SCALAR_T, 3, 3> getMappingFromEulerAnglesZyxDerivativeToLocalAngularVelocity(
        const Eigen::Matrix<SCALAR_T, 3, 1> &eulerAngles) {
    const SCALAR_T sy = sin(eulerAngles(1));
    const SCALAR_T cy = cos(eulerAngles(1));
    const SCALAR_T sx = sin(eulerAngles(2));
    const SCALAR_T cx = cos(eulerAngles(2));
    Eigen::Matrix<SCALAR_T, 3, 3> transformationMatrix;
    // clang-format off
    transformationMatrix << -sy, SCALAR_T(0.0), SCALAR_T(1.0),
            cy * sx, cx, SCALAR_T(0.0),
            cx * cy, -sx, SCALAR_T(0.0);
    // clang-format on
    return transformationMatrix;
}

/**
 * Compute angular velocities expressed in the local frame from derivatives of ZYX-Euler angles
 *
 * @param [in] eulerAngles: ZYX-Euler angles
 * @param [in] derivativesEulerAngles: time-derivative of ZYX-Euler angles
 * @return angular velocity expressed in local frame
 */
template<typename SCALAR_T>
Eigen::Matrix<SCALAR_T, 3, 1> getLocalAngularVelocityFromEulerAnglesZyxDerivatives(
        const Eigen::Matrix<SCALAR_T, 3, 1> &eulerAngles, const Eigen::Matrix<SCALAR_T, 3, 1> &derivativesEulerAngles) {
    const SCALAR_T sy = sin(eulerAngles(1));
    const SCALAR_T cy = cos(eulerAngles(1));
    const SCALAR_T sx = sin(eulerAngles(2));
    const SCALAR_T cx = cos(eulerAngles(2));
    const SCALAR_T dz = derivativesEulerAngles(0);
    const SCALAR_T dy = derivativesEulerAngles(1);
    const SCALAR_T dx = derivativesEulerAngles(2);
    return {-sy * dz + dx, cy * sx * dz + cx * dy, cx * cy * dz - sx * dy};
}

/**
 * Compute derivatives of ZYX-Euler angles from local angular velocities
 * The inverse of getLocalAngularVelocityFromEulerAnglesZyxDerivatives
 *
 * This transformation is singular for y = +- pi / 2
 *
 * @param [in] eulerAngles: ZYX-Euler angles
 * @param [in] angularVelocity: angular velocity expressed in local frame
 * @return derivatives of ZYX-Euler angles
 */
template<typename SCALAR_T>
Eigen::Matrix<SCALAR_T, 3, 1>
getEulerAnglesZyxDerivativesFromLocalAngularVelocity(const Eigen::Matrix<SCALAR_T, 3, 1> &eulerAngles,
                                                     const Eigen::Matrix<SCALAR_T, 3, 1> &angularVelocity) {
    const SCALAR_T sy = sin(eulerAngles(1));
    const SCALAR_T cy = cos(eulerAngles(1));
    const SCALAR_T sx = sin(eulerAngles(2));
    const SCALAR_T cx = cos(eulerAngles(2));
    const SCALAR_T wx = angularVelocity(0);
    const SCALAR_T wy = angularVelocity(1);
    const SCALAR_T wz = angularVelocity(2);
    const SCALAR_T tmp = sx * wy / cy + cx * wz / cy;
    return {tmp, cx * wy - sx * wz, wx + sy * tmp};
}

