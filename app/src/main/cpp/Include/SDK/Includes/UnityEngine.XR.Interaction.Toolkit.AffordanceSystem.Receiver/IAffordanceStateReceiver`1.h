#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				namespace AffordanceSystem {
					namespace Receiver {
						class IAffordanceStateReceiver$1
						{
							public:
							static BNM::Class StaticClass() {
								return BNM::Class("UnityEngine.XR.Interaction.Toolkit.AffordanceSystem.Receiver", "IAffordanceStateReceiver`1", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
							}
							
							
							/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.AffordanceSystem.Theme.BaseAffordanceTheme`1<T> */
							template <typename T = void* /*GENERICTYPE*/> T get_affordanceTheme() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_affordanceTheme", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: Unity.XR.CoreUtils.Bindings.Variables.IReadOnlyBindableVariable`1<T> */
							template <typename T = void* /*GENERICTYPE*/> T get_currentAffordanceValue() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_currentAffordanceValue", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							
						};
					}
				}
			}
		}
	}
}
