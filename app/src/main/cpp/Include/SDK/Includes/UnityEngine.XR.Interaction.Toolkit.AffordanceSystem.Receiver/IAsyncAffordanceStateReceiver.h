#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				namespace AffordanceSystem {
					namespace Receiver {
						class IAsyncAffordanceStateReceiver
						{
							public:
							static BNM::Class StaticClass() {
								return BNM::Class("UnityEngine.XR.Interaction.Toolkit.AffordanceSystem.Receiver", "IAsyncAffordanceStateReceiver", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
							}
							
							
							/* @brief Orig Type: Unity.Jobs.JobHandle */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T HandleTween(float tweenTarget) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleTween", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](tweenTarget);
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T UpdateStateFromCompletedJob() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateStateFromCompletedJob", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							
						};
					}
				}
			}
		}
	}
}
