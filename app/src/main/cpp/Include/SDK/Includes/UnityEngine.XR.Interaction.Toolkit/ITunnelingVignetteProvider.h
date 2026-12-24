#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				class ITunnelingVignetteProvider
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("UnityEngine.XR.Interaction.Toolkit", "ITunnelingVignetteProvider", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
					}
					
					
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.VignetteParameters */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_vignetteParameters() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_vignetteParameters", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					
				};
			}
		}
	}
}
