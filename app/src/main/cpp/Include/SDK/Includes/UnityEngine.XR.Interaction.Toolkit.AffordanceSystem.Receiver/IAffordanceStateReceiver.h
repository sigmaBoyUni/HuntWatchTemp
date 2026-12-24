#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				namespace AffordanceSystem {
					namespace Receiver {
						class IAffordanceStateReceiver
						{
							public:
							static BNM::Class StaticClass() {
								return BNM::Class("UnityEngine.XR.Interaction.Toolkit.AffordanceSystem.Receiver", "IAffordanceStateReceiver", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
							}
							
							
							/* @brief Orig Type: Unity.XR.CoreUtils.Bindings.Variables.IReadOnlyBindableVariable`1<UnityEngine.XR.Interaction.Toolkit.AffordanceSystem.State.AffordanceStateData> */
							template <typename T = void* /*GENERICTYPE*/> T get_currentAffordanceStateData() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_currentAffordanceStateData", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T OnAffordanceStateUpdated(BNM::IL2CPP::Il2CppObject* previousState, BNM::IL2CPP::Il2CppObject* newState) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnAffordanceStateUpdated", 2);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](previousState, newState);
							}
							
						};
					}
				}
			}
		}
	}
}
