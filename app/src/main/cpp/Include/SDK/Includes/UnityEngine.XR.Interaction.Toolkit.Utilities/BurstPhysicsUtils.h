#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				namespace Utilities {
					class BurstPhysicsUtils

					{
						public:
						static BNM::Class StaticClass() {
							return BNM::Class("UnityEngine.XR.Interaction.Toolkit.Utilities", "BurstPhysicsUtils", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
						}
						
						
						/* @brief Orig Type: System.Void */
						template <typename T = void> static T GetSphereOverlapParameters(BNM::IL2CPP::Il2CppObject* overlapStart, BNM::IL2CPP::Il2CppObject* overlapEnd, BNM::IL2CPP::Il2CppObject** normalizedOverlapVector, BNM::IL2CPP::Il2CppObject** overlapSqrMagnitude, BNM::IL2CPP::Il2CppObject** overlapDistance) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSphereOverlapParameters", 5);
							return __bnm__method__(overlapStart, overlapEnd, normalizedOverlapVector, overlapSqrMagnitude, overlapDistance);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> static T GetConecastParameters(float angleRadius, float offset, float maxOffset, BNM::IL2CPP::Il2CppObject* direction, BNM::IL2CPP::Il2CppObject** originOffset, BNM::IL2CPP::Il2CppObject** radius, BNM::IL2CPP::Il2CppObject** castMax) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetConecastParameters", 7);
							return __bnm__method__(angleRadius, offset, maxOffset, direction, originOffset, radius, castMax);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> static T GetConecastOffset(BNM::IL2CPP::Il2CppObject* origin, BNM::IL2CPP::Il2CppObject* conePoint, BNM::IL2CPP::Il2CppObject* direction, BNM::IL2CPP::Il2CppObject** coneOffset) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetConecastOffset", 4);
							return __bnm__method__(origin, conePoint, direction, coneOffset);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> static T GetSphereOverlapParameters$BurstManaged(BNM::IL2CPP::Il2CppObject* overlapStart, BNM::IL2CPP::Il2CppObject* overlapEnd, BNM::IL2CPP::Il2CppObject** normalizedOverlapVector, BNM::IL2CPP::Il2CppObject** overlapSqrMagnitude, BNM::IL2CPP::Il2CppObject** overlapDistance) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSphereOverlapParameters$BurstManaged", 5);
							return __bnm__method__(overlapStart, overlapEnd, normalizedOverlapVector, overlapSqrMagnitude, overlapDistance);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> static T GetConecastParameters$BurstManaged(float angleRadius, float offset, float maxOffset, BNM::IL2CPP::Il2CppObject* direction, BNM::IL2CPP::Il2CppObject** originOffset, BNM::IL2CPP::Il2CppObject** radius, BNM::IL2CPP::Il2CppObject** castMax) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetConecastParameters$BurstManaged", 7);
							return __bnm__method__(angleRadius, offset, maxOffset, direction, originOffset, radius, castMax);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> static T GetConecastOffset$BurstManaged(BNM::IL2CPP::Il2CppObject* origin, BNM::IL2CPP::Il2CppObject* conePoint, BNM::IL2CPP::Il2CppObject* direction, BNM::IL2CPP::Il2CppObject** coneOffset) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetConecastOffset$BurstManaged", 4);
							return __bnm__method__(origin, conePoint, direction, coneOffset);
						}
						
					};
				}
			}
		}
	}
}
