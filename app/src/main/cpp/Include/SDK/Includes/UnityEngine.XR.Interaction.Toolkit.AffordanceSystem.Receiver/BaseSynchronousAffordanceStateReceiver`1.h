#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				namespace AffordanceSystem {
					namespace Receiver {
						class BaseSynchronousAffordanceStateReceiver$1 : public BNM::IL2CPP::Il2CppObject
						{
							public:
							static BNM::Class StaticClass() {
								return BNM::Class("UnityEngine.XR.Interaction.Toolkit.AffordanceSystem.Receiver", "BaseSynchronousAffordanceStateReceiver`1", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
							}
							
							
							/* @brief Orig Type: System.Void */
							template <typename T = void> T HandleTween(float tweenTarget) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleTween", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](tweenTarget);
							}
							/* @brief Orig Type: T */
							template <typename T = void*> T Interpolate(void* startValue, void* targetValue, float interpolationAmount) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Interpolate", 3);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](startValue, targetValue, interpolationAmount);
							}
							
						};
					}
				}
			}
		}
	}
}
