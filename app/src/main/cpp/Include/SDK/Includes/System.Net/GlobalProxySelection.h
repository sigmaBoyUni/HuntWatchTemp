#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		class GlobalProxySelection : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Net", "GlobalProxySelection", BNM::Image("System.dll"));
			}
			
			
			/* @brief Orig Type: System.Net.IWebProxy */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_Select() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Select", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T set_Select(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Select", 1);
				return __bnm__method__($value);
			}
			/* @brief Orig Type: System.Net.IWebProxy */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetEmptyWebProxy() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEmptyWebProxy", 0);
				return __bnm__method__();
			}
			
		};
	}
}
