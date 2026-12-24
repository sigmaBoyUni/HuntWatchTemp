#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				class IXRCustomReticleProvider
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("UnityEngine.XR.Interaction.Toolkit", "IXRCustomReticleProvider", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
					}
					
					
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T AttachCustomReticle(BNM::IL2CPP::Il2CppObject* reticleInstance) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AttachCustomReticle", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](reticleInstance);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T RemoveCustomReticle() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveCustomReticle", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					
				};
			}
		}
	}
}
