#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Yoga {
		class BaselineFunction : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.Yoga", "BaselineFunction", BNM::Image("UnityEngine.UIElementsNativeModule.dll"));
			}
			
			
			/* @brief Orig Type: System.Single */
			template <typename T = float> T Invoke(BNM::IL2CPP::Il2CppObject* node, float width, float height) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](node, width, height);
			}
			
		};
	}
}
