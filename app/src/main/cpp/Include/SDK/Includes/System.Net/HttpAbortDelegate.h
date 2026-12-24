#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		class HttpAbortDelegate : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Net", "HttpAbortDelegate", BNM::Image("System.dll"));
			}
			
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T Invoke(BNM::IL2CPP::Il2CppObject* request, BNM::IL2CPP::Il2CppObject* webException) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](request, webException);
			}
			/* @brief Orig Type: System.IAsyncResult */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T BeginInvoke(BNM::IL2CPP::Il2CppObject* request, BNM::IL2CPP::Il2CppObject* webException, BNM::IL2CPP::Il2CppObject* callback, BNM::IL2CPP::Il2CppObject* $object) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginInvoke", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](request, webException, callback, $object);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T EndInvoke(BNM::IL2CPP::Il2CppObject* result) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndInvoke", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](result);
			}
			
		};
	}
}
