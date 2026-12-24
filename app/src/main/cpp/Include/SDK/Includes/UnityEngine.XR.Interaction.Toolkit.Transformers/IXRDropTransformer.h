#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				namespace Transformers {
					class IXRDropTransformer
					{
						public:
						static BNM::Class StaticClass() {
							return BNM::Class("UnityEngine.XR.Interaction.Toolkit.Transformers", "IXRDropTransformer", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
						}
						
						
						/* @brief Orig Type: System.Boolean */
						template <typename T = bool> T get_canProcessOnDrop() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_canProcessOnDrop", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T OnDrop(BNM::IL2CPP::Il2CppObject* grabInteractable, BNM::IL2CPP::Il2CppObject* args) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDrop", 2);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](grabInteractable, args);
						}
						
					};
				}
			}
		}
	}
}
