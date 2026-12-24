#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				namespace UI {
					class IUIInteractor
					{
						public:
						static BNM::Class StaticClass() {
							return BNM::Class("UnityEngine.XR.Interaction.Toolkit.UI", "IUIInteractor", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
						}
						
						
						/* @brief Orig Type: System.Void */
						template <typename T = void> T UpdateUIModel(BNM::IL2CPP::Il2CppObject* model) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateUIModel", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](model);
						}
						/* @brief Orig Type: System.Boolean */
						template <typename T = bool> T TryGetUIModel(BNM::IL2CPP::Il2CppObject** model) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryGetUIModel", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](model);
						}
						
					};
				}
			}
		}
	}
}
