#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		class HttpContinueDelegate : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Net", "HttpContinueDelegate", BNM::Image("System.dll"));
			}
			
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Invoke(int StatusCode, BNM::IL2CPP::Il2CppObject* httpHeaders) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](StatusCode, httpHeaders);
			}
			/* @brief Orig Type: System.IAsyncResult */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T BeginInvoke(int StatusCode, BNM::IL2CPP::Il2CppObject* httpHeaders, BNM::IL2CPP::Il2CppObject* callback, BNM::IL2CPP::Il2CppObject* $object) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginInvoke", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](StatusCode, httpHeaders, callback, $object);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T EndInvoke(BNM::IL2CPP::Il2CppObject* result) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndInvoke", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](result);
			}
			
		};
	}
}
