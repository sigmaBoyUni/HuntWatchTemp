#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		namespace Experimental {
			class ITransitionAnimations
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.UIElements.Experimental", "ITransitionAnimations", BNM::Image("UnityEngine.UIElementsModule.dll"));
				}
				
				
				/* @brief Orig Type: UnityEngine.UIElements.Experimental.ValueAnimation`1<UnityEngine.UIElements.Experimental.StyleValues> */
				template <typename T = void* /*GENERICTYPE*/> T Start(BNM::IL2CPP::Il2CppObject* to, int durationMs) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Start", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](to, durationMs);
				}
				
			};
		}
	}
}
