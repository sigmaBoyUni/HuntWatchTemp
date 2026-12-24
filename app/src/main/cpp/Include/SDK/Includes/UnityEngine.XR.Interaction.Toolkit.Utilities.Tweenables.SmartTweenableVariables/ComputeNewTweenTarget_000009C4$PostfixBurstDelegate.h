#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				namespace Utilities {
					namespace Tweenables {
						namespace SmartTweenableVariables {
							class ComputeNewTweenTarget_000009C4$PostfixBurstDelegate : public BNM::IL2CPP::Il2CppObject
							{
								public:
								static BNM::Class StaticClass() {
									return BNM::Class("UnityEngine.XR.Interaction.Toolkit.Utilities.Tweenables.SmartTweenableVariables", "ComputeNewTweenTarget_000009C4$PostfixBurstDelegate", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
								}
								
								
								/* @brief Orig Type: System.Void */
								template <typename T = void> T Invoke(float deltaTime, float angleOffsetDeg, float maxAngleAllowed, float lowerSpeed, float upperSpeed, BNM::IL2CPP::Il2CppObject** newTweenTarget) {
									static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 6);
									return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](deltaTime, angleOffsetDeg, maxAngleAllowed, lowerSpeed, upperSpeed, newTweenTarget);
								}
								/* @brief Orig Type: System.IAsyncResult */
								template <typename T = BNM::IL2CPP::Il2CppObject*> T BeginInvoke(float deltaTime, float angleOffsetDeg, float maxAngleAllowed, float lowerSpeed, float upperSpeed, BNM::IL2CPP::Il2CppObject** newTweenTarget, BNM::IL2CPP::Il2CppObject* _, BNM::IL2CPP::Il2CppObject* _1) {
									static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginInvoke", 8);
									return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](deltaTime, angleOffsetDeg, maxAngleAllowed, lowerSpeed, upperSpeed, newTweenTarget, _, _1);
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
	}
}
