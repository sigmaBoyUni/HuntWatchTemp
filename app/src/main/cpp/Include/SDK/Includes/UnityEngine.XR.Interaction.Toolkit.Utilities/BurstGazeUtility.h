#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				namespace Utilities {
					class BurstGazeUtility

					{
						public:
						static BNM::Class StaticClass() {
							return BNM::Class("UnityEngine.XR.Interaction.Toolkit.Utilities", "BurstGazeUtility", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
						}
						
						
						/* @brief Orig Type: System.Boolean */
						template <typename T = bool> static T IsOutsideGaze(BNM::IL2CPP::Il2CppObject* gazePosition, BNM::IL2CPP::Il2CppObject* gazeDirection, BNM::IL2CPP::Il2CppObject* targetPosition, float angleThreshold) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsOutsideGaze", 4);
							return __bnm__method__(gazePosition, gazeDirection, targetPosition, angleThreshold);
						}
						/* @brief Orig Type: System.Boolean */
						template <typename T = bool> static T IsAlignedToGazeForward(BNM::IL2CPP::Il2CppObject* gazeDirection, BNM::IL2CPP::Il2CppObject* targetDirection, float angleThreshold) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsAlignedToGazeForward", 3);
							return __bnm__method__(gazeDirection, targetDirection, angleThreshold);
						}
						/* @brief Orig Type: System.Boolean */
						template <typename T = bool> static T IsOutsideDistanceRange(BNM::IL2CPP::Il2CppObject* gazePosition, BNM::IL2CPP::Il2CppObject* targetPosition, float distanceThreshold) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsOutsideDistanceRange", 3);
							return __bnm__method__(gazePosition, targetPosition, distanceThreshold);
						}
						
					};
				}
			}
		}
	}
}
