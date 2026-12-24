#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				namespace Utilities {
					namespace Tweenables {
						class TweenableVariableSynchronousBase$1 : public BNM::IL2CPP::Il2CppObject
						{
							public:
							static BNM::Class StaticClass() {
								return BNM::Class("UnityEngine.XR.Interaction.Toolkit.Utilities.Tweenables", "TweenableVariableSynchronousBase`1", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
							}
							
							
							/* @brief Orig Type: System.Void */
							template <typename T = void> T ExecuteTween(void* startValue, void* targetValue, float tweenAmount, bool useCurve) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ExecuteTween", 4);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](startValue, targetValue, tweenAmount, useCurve);
							}
							/* @brief Orig Type: T */
							template <typename T = void*> T Lerp(void* from, void* to, float t) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Lerp", 3);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](from, to, t);
							}
							/* @brief Orig Type: System.Boolean */
							template <typename T = bool> T IsNearlyEqual(void* startValue, void* targetValue) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsNearlyEqual", 2);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](startValue, targetValue);
							}
							
						};
					}
				}
			}
		}
	}
}
