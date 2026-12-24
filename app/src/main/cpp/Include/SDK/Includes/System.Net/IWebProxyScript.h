#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		class IWebProxyScript
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Net", "IWebProxyScript", BNM::Image("System.dll"));
			}
			
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Close() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Close", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T Load(BNM::IL2CPP::Il2CppObject* scriptLocation, BNM::Structures::Mono::String* script, BNM::MonoType* helperType) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Load", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](scriptLocation, script, helperType);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T Run(BNM::Structures::Mono::String* url, BNM::Structures::Mono::String* host) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Run", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](url, host);
			}
			
		};
	}
}
