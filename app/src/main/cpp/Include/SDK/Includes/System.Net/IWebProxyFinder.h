#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		class IWebProxyFinder
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Net", "IWebProxyFinder", BNM::Image("System.dll"));
			}
			
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T GetProxies(BNM::IL2CPP::Il2CppObject* destination, BNM::IL2CPP::Il2CppObject** proxyList) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetProxies", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](destination, proxyList);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Abort() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Abort", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Reset() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Reset", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_IsValid() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsValid", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
