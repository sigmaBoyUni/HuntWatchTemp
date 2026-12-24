#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				class IXRReticleDirectionProvider
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("UnityEngine.XR.Interaction.Toolkit", "IXRReticleDirectionProvider", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
					}
					
					
					/* @brief Orig Type: System.Void */
					template <typename T = void> T GetReticleDirection(BNM::IL2CPP::Il2CppObject* interactor, BNM::Structures::Unity::Vector3 hitNormal, BNM::IL2CPP::Il2CppObject** reticleUp, BNM::IL2CPP::Il2CppObject** optionalReticleForward) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetReticleDirection", 4);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor, hitNormal, reticleUp, optionalReticleForward);
					}
					
				};
			}
		}
	}
}
