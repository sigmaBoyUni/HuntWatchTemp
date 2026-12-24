#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		class ExceptionHelper

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Net", "ExceptionHelper", BNM::Image("System.dll"));
			}
			
			
			/* @brief Orig Type: System.NotImplementedException */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_MethodNotImplementedException() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_MethodNotImplementedException", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.NotImplementedException */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_PropertyNotImplementedException() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_PropertyNotImplementedException", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Net.WebException */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_TimeoutException() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_TimeoutException", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.NotSupportedException */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_MethodNotSupportedException() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_MethodNotSupportedException", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.NotSupportedException */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_PropertyNotSupportedException() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_PropertyNotSupportedException", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Net.WebException */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_IsolatedException() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsolatedException", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Net.WebException */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_RequestAbortedException() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_RequestAbortedException", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Net.WebException */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_CacheEntryNotFoundException() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CacheEntryNotFoundException", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Net.WebException */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_RequestProhibitedByCachePolicyException() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_RequestProhibitedByCachePolicyException", 0);
				return __bnm__method__();
			}
			
		};
	}
}
