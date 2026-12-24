#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				namespace Transformers {
					class AdjustPositionForPermittedAxesBurst_00000BF8$PostfixBurstDelegate : public BNM::IL2CPP::Il2CppObject
					{
						public:
						static BNM::Class StaticClass() {
							return BNM::Class("UnityEngine.XR.Interaction.Toolkit.Transformers", "AdjustPositionForPermittedAxesBurst_00000BF8$PostfixBurstDelegate", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
						}
						
						
						/* @brief Orig Type: System.Void */
						template <typename T = void> T Invoke(BNM::IL2CPP::Il2CppObject* targetPosition, BNM::IL2CPP::Il2CppObject* originalObjectPose, int axisDisplacementMode, bool hasX, bool hasY, bool hasZ, BNM::IL2CPP::Il2CppObject** adjustedTargetPosition) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 7);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](targetPosition, originalObjectPose, axisDisplacementMode, hasX, hasY, hasZ, adjustedTargetPosition);
						}
						/* @brief Orig Type: System.IAsyncResult */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T BeginInvoke(BNM::IL2CPP::Il2CppObject* targetPosition, BNM::IL2CPP::Il2CppObject* originalObjectPose, int axisDisplacementMode, bool hasX, bool hasY, bool hasZ, BNM::IL2CPP::Il2CppObject** adjustedTargetPosition, BNM::IL2CPP::Il2CppObject* _, BNM::IL2CPP::Il2CppObject* _1) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginInvoke", 9);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](targetPosition, originalObjectPose, axisDisplacementMode, hasX, hasY, hasZ, adjustedTargetPosition, _, _1);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T EndInvoke(BNM::IL2CPP::Il2CppObject* _) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndInvoke", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](_);
						}
						
					};
				}
			}
		}
	}
}
