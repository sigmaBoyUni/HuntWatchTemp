#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				namespace Utilities {
					namespace Tweenables {
						namespace SmartTweenableVariables {
							class IsNewTargetWithinThreshold_000009D1$PostfixBurstDelegate : public BNM::IL2CPP::Il2CppObject
							{
								public:
								static BNM::Class StaticClass() {
									return BNM::Class("UnityEngine.XR.Interaction.Toolkit.Utilities.Tweenables.SmartTweenableVariables", "IsNewTargetWithinThreshold_000009D1$PostfixBurstDelegate", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
								}
								
								
								/* @brief Orig Type: System.Boolean */
								template <typename T = bool> T Invoke(BNM::IL2CPP::Il2CppObject* currentValue, BNM::IL2CPP::Il2CppObject* targetValue, float minDistanceAllowed, float maxDistanceAllowed, float timeSinceLastUpdate, float minToMaxDelaySeconds) {
									static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 6);
									return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](currentValue, targetValue, minDistanceAllowed, maxDistanceAllowed, timeSinceLastUpdate, minToMaxDelaySeconds);
								}
								/* @brief Orig Type: System.IAsyncResult */
								template <typename T = BNM::IL2CPP::Il2CppObject*> T BeginInvoke(BNM::IL2CPP::Il2CppObject* currentValue, BNM::IL2CPP::Il2CppObject* targetValue, float minDistanceAllowed, float maxDistanceAllowed, float timeSinceLastUpdate, float minToMaxDelaySeconds, BNM::IL2CPP::Il2CppObject* _, BNM::IL2CPP::Il2CppObject* _1) {
									static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginInvoke", 8);
									return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](currentValue, targetValue, minDistanceAllowed, maxDistanceAllowed, timeSinceLastUpdate, minToMaxDelaySeconds, _, _1);
								}
								/* @brief Orig Type: System.Boolean */
								template <typename T = bool> T EndInvoke(BNM::IL2CPP::Il2CppObject* _) {
									static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndInvoke", 1);
									return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](_);
								}
								
							};
						}
					}
				}
			}
		}
	}
}
