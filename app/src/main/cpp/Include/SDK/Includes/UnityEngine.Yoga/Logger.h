#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Yoga {
		class Logger : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.Yoga", "Logger", BNM::Image("UnityEngine.UIElementsNativeModule.dll"));
			}
			
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Invoke(BNM::IL2CPP::Il2CppObject* config, BNM::IL2CPP::Il2CppObject* node, int level, BNM::Structures::Mono::String* message) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](config, node, level, message);
			}
			
		};
	}
}
