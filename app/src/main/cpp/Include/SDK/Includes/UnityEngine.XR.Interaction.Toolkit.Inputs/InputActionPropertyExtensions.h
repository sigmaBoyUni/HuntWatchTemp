#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				namespace Inputs {
					class InputActionPropertyExtensions

					{
						public:
						static BNM::Class StaticClass() {
							return BNM::Class("UnityEngine.XR.Interaction.Toolkit.Inputs", "InputActionPropertyExtensions", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
						}
						
						
						/* @brief Orig Type: System.Void */
						template <typename T = void> static T EnableDirectAction(BNM::IL2CPP::Il2CppObject* property) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EnableDirectAction", 1);
							return __bnm__method__(property);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> static T DisableDirectAction(BNM::IL2CPP::Il2CppObject* property) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DisableDirectAction", 1);
							return __bnm__method__(property);
						}
						
					};
				}
			}
		}
	}
}
