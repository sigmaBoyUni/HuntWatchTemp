#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Diagnostics {
		namespace Tracing {
			class EventSource : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Diagnostics.Tracing", "EventSource", BNM::Image("mscorlib.dll"));
				}
				
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T $Name$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Name$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				void set_$Name$(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("$Name$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Finalize() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Finalize", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_Name(BNM::Structures::Mono::String* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Name", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T IsEnabled() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsEnabled", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T IsEnabled_1(int level, int64_t keywords) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsEnabled", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](level, keywords);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Dispose() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Dispose_1(bool disposing) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](disposing);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T WriteEvent(int eventId, int arg1) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteEvent", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](eventId, arg1);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T WriteEvent_1(int eventId, int arg1, int arg2) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteEvent", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](eventId, arg1, arg2);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T WriteEvent_2(int eventId, int arg1, int arg2, int arg3) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteEvent", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](eventId, arg1, arg2, arg3);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T WriteEvent_3(int eventId, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* args) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteEvent", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](eventId, args);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T WriteEvent_4(int eventId, BNM::Structures::Mono::String* arg1, BNM::Structures::Mono::String* arg2, BNM::Structures::Mono::String* arg3) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteEvent", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](eventId, arg1, arg2, arg3);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T WriteEventCore(int eventId, int eventDataCount, void* /*POINTER*/ data) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteEventCore", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](eventId, eventDataCount, data);
				}
				
			};
		}
	}
}
