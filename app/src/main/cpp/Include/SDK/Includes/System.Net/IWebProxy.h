#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		class IWebProxy
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Net", "IWebProxy", BNM::Image("System.dll"));
			}
			
			
			/* @brief Orig Type: System.Uri */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetProxy(BNM::IL2CPP::Il2CppObject* destination) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetProxy", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](destination);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T IsBypassed(BNM::IL2CPP::Il2CppObject* host) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsBypassed", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](host);
			}
			/* @brief Orig Type: System.Net.ICredentials */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Credentials() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Credentials", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Credentials(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Credentials", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			
		};
	}
}
