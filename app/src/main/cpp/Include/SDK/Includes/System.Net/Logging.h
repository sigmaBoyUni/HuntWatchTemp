#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		class Logging

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Net", "Logging", BNM::Image("System.dll"));
			}
			
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T get_On() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_On", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Net.TraceSource */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_Web() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Web", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Net.TraceSource */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_HttpListener() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_HttpListener", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Net.TraceSource */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_Sockets() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Sockets", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Enter(BNM::IL2CPP::Il2CppObject* traceSource, BNM::IL2CPP::Il2CppObject* obj, BNM::Structures::Mono::String* method, BNM::IL2CPP::Il2CppObject* paramObject) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Enter", 4);
				return __bnm__method__(traceSource, obj, method, paramObject);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Enter_1(BNM::IL2CPP::Il2CppObject* traceSource, BNM::Structures::Mono::String* msg) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Enter", 2);
				return __bnm__method__(traceSource, msg);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Enter_2(BNM::IL2CPP::Il2CppObject* traceSource, BNM::Structures::Mono::String* msg, BNM::Structures::Mono::String* parameters) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Enter", 3);
				return __bnm__method__(traceSource, msg, parameters);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Exception(BNM::IL2CPP::Il2CppObject* traceSource, BNM::IL2CPP::Il2CppObject* obj, BNM::Structures::Mono::String* method, BNM::IL2CPP::Il2CppObject* e) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Exception", 4);
				return __bnm__method__(traceSource, obj, method, e);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Exit(BNM::IL2CPP::Il2CppObject* traceSource, BNM::IL2CPP::Il2CppObject* obj, BNM::Structures::Mono::String* method, BNM::IL2CPP::Il2CppObject* retObject) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Exit", 4);
				return __bnm__method__(traceSource, obj, method, retObject);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Exit_1(BNM::IL2CPP::Il2CppObject* traceSource, BNM::Structures::Mono::String* msg) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Exit", 2);
				return __bnm__method__(traceSource, msg);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Exit_2(BNM::IL2CPP::Il2CppObject* traceSource, BNM::Structures::Mono::String* msg, BNM::Structures::Mono::String* parameters) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Exit", 3);
				return __bnm__method__(traceSource, msg, parameters);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T PrintInfo(BNM::IL2CPP::Il2CppObject* traceSource, BNM::IL2CPP::Il2CppObject* obj, BNM::Structures::Mono::String* method, BNM::Structures::Mono::String* msg) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PrintInfo", 4);
				return __bnm__method__(traceSource, obj, method, msg);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T PrintInfo_1(BNM::IL2CPP::Il2CppObject* traceSource, BNM::IL2CPP::Il2CppObject* obj, BNM::Structures::Mono::String* msg) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PrintInfo", 3);
				return __bnm__method__(traceSource, obj, msg);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T PrintInfo_2(BNM::IL2CPP::Il2CppObject* traceSource, BNM::Structures::Mono::String* msg) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PrintInfo", 2);
				return __bnm__method__(traceSource, msg);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T PrintWarning(BNM::IL2CPP::Il2CppObject* traceSource, BNM::IL2CPP::Il2CppObject* obj, BNM::Structures::Mono::String* method, BNM::Structures::Mono::String* msg) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PrintWarning", 4);
				return __bnm__method__(traceSource, obj, method, msg);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T PrintWarning_1(BNM::IL2CPP::Il2CppObject* traceSource, BNM::Structures::Mono::String* msg) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PrintWarning", 2);
				return __bnm__method__(traceSource, msg);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T PrintError(BNM::IL2CPP::Il2CppObject* traceSource, BNM::Structures::Mono::String* msg) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PrintError", 2);
				return __bnm__method__(traceSource, msg);
			}
			
		};
	}
}
