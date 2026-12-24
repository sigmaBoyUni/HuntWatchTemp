#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace Throw {
			class VelocityCalculatorUtilMethods : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.Throw", "VelocityCalculatorUtilMethods", BNM::Image("Oculus.Interaction.dll"));
				}
				
				
				/* @brief Orig Type: UnityEngine.Vector3 */
				template <typename T = BNM::Structures::Unity::Vector3> static T ToLinearVelocity(BNM::Structures::Unity::Vector3 startPosition, BNM::Structures::Unity::Vector3 destinationPosition, float deltaTime) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToLinearVelocity", 3);
					return __bnm__method__(startPosition, destinationPosition, deltaTime);
				}
				/* @brief Orig Type: UnityEngine.Vector3 */
				template <typename T = BNM::Structures::Unity::Vector3> static T ToAngularVelocity(BNM::Structures::Unity::Quaternion startQuaternion, BNM::Structures::Unity::Quaternion destinationQuaternion, float deltaTime) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToAngularVelocity", 3);
					return __bnm__method__(startQuaternion, destinationQuaternion, deltaTime);
				}
				/* @brief Orig Type: UnityEngine.Quaternion */
				template <typename T = BNM::Structures::Unity::Quaternion> static T AngularVelocityToQuat(BNM::Structures::Unity::Vector3 angularVelocity) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AngularVelocityToQuat", 1);
					return __bnm__method__(angularVelocity);
				}
				/* @brief Orig Type: System.ValueTuple`2<System.Single,UnityEngine.Vector3> */
				template <typename T = void* /*GENERICTYPE*/> static T QuatToAngleAxis(BNM::Structures::Unity::Quaternion inputQuat) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("QuatToAngleAxis", 1);
					return __bnm__method__(inputQuat);
				}
				/* @brief Orig Type: UnityEngine.Vector3 */
				template <typename T = BNM::Structures::Unity::Vector3> static T QuatToAngularVeloc(BNM::Structures::Unity::Quaternion inputQuat) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("QuatToAngularVeloc", 1);
					return __bnm__method__(inputQuat);
				}
				/* @brief Orig Type: UnityEngine.Vector3 */
				template <typename T = BNM::Structures::Unity::Vector3> static T DeltaRotationToAngularVelocity(BNM::Structures::Unity::Quaternion deltaRotation, float deltaTime) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeltaRotationToAngularVelocity", 2);
					return __bnm__method__(deltaRotation, deltaTime);
				}
				/* @brief Orig Type: System.ValueTuple`2<UnityEngine.Vector3,UnityEngine.Vector3> */
				template <typename T = void* /*GENERICTYPE*/> static T GetVelocityAndAngularVelocity(BNM::IL2CPP::Il2CppObject* startSample, BNM::IL2CPP::Il2CppObject* endSample, float duration) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetVelocityAndAngularVelocity", 3);
					return __bnm__method__(startSample, endSample, duration);
				}
				
			};
		}
	}
}
