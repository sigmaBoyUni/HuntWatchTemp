#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				namespace Utilities {
					namespace Tweenables {
						namespace SmartTweenableVariables {
							class ComputeNewTweenTarget_000009D0$PostfixBurstDelegate : public BNM::IL2CPP::Il2CppObject
							{
								public:
								static BNM::Class StaticClass() {
									return BNM::Class("UnityEngine.XR.Interaction.Toolkit.Utilities.Tweenables.SmartTweenableVariables", "ComputeNewTweenTarget_000009D0$PostfixBurstDelegate", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
								}
								
								
								/* @brief Orig Type: System.Void */
								template <typename T = void> T Invoke(BNM::IL2CPP::Il2CppObject* currentValue, BNM::IL2CPP::Il2CppObject* targetValue, float sqrMaxDistanceAllowed, float deltaTime, float lowerSpeed, float upperSpeed, BNM::IL2CPP::Il2CppObject** newTweenTarget) {
									static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 7);
									return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](currentValue, targetValue, sqrMaxDistanceAllowed, deltaTime, lowerSpeed, upperSpeed, newTweenTarget);
								}
								/* @brief Orig Type: System.IAsyncResult */
								template <typename T = BNM::IL2CPP::Il2CppObject*> T BeginInvoke(BNM::IL2CPP::Il2CppObject* currentValue, BNM::IL2CPP::Il2CppObject* targetValue, float sqrMaxDistanceAllowed, float deltaTime, float lowerSpeed, float upperSpeed, BNM::IL2CPP::Il2CppObject** newTweenTarget, BNM::IL2CPP::Il2CppObject* _, BNM::IL2CPP::Il2CppObject* _1) {
									static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginInvoke", 9);
									return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](currentValue, targetValue, sqrMaxDistanceAllowed, deltaTime, lowerSpeed, upperSpeed, newTweenTarget, _, _1);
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
