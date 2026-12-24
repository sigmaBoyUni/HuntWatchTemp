#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class LoadResourceFunction : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "LoadResourceFunction", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			
			/* @brief Orig Type: UnityEngine.Object */
			template <typename T = BNM::UnityEngine::Object*> T Invoke(BNM::Structures::Mono::String* pathName, BNM::MonoType* type, float dpiScaling) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pathName, type, dpiScaling);
			}
			
		};
	}
}
