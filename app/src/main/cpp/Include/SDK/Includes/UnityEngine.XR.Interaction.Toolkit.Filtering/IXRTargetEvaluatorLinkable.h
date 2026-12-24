#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				namespace Filtering {
					class IXRTargetEvaluatorLinkable
					{
						public:
						static BNM::Class StaticClass() {
							return BNM::Class("UnityEngine.XR.Interaction.Toolkit.Filtering", "IXRTargetEvaluatorLinkable", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
						}
						
						
						/* @brief Orig Type: System.Void */
						template <typename T = void> T OnLink(BNM::IL2CPP::Il2CppObject* interactor) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnLink", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T OnUnlink(BNM::IL2CPP::Il2CppObject* interactor) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnUnlink", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor);
						}
						
					};
				}
			}
		}
	}
}
