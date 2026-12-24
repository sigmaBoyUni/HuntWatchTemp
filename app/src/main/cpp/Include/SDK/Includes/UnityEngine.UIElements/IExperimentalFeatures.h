#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class IExperimentalFeatures
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "IExperimentalFeatures", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			
			/* @brief Orig Type: UnityEngine.UIElements.Experimental.ITransitionAnimations */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_animation() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_animation", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
