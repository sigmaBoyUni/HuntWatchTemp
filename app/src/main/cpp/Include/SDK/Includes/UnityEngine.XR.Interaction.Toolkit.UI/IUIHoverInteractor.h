#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				namespace UI {
					class IUIHoverInteractor
					{
						public:
						static BNM::Class StaticClass() {
							return BNM::Class("UnityEngine.XR.Interaction.Toolkit.UI", "IUIHoverInteractor", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
						}
						
						
						/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.UI.UIHoverEnterEvent */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T get_uiHoverEntered() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_uiHoverEntered", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.UI.UIHoverExitEvent */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T get_uiHoverExited() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_uiHoverExited", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T OnUIHoverEntered(BNM::IL2CPP::Il2CppObject* args) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnUIHoverEntered", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](args);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T OnUIHoverExited(BNM::IL2CPP::Il2CppObject* args) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnUIHoverExited", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](args);
						}
						
					};
				}
			}
		}
	}
}
