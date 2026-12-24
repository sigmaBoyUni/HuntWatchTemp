#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				class IXRActivateInteractor
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("UnityEngine.XR.Interaction.Toolkit", "IXRActivateInteractor", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
					}
					
					
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_shouldActivate() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_shouldActivate", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_shouldDeactivate() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_shouldDeactivate", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T GetActivateTargets(void* /*GENERICTYPE*/ targets) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetActivateTargets", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](targets);
					}
					
				};
			}
		}
	}
}
