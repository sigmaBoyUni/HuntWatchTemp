#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		class BaseLoggingObject : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Net", "BaseLoggingObject", BNM::Image("System.dll"));
			}
			
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T EnterFunc(BNM::Structures::Mono::String* funcname) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EnterFunc", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](funcname);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T LeaveFunc(BNM::Structures::Mono::String* funcname) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LeaveFunc", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](funcname);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T DumpArrayToConsole() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DumpArrayToConsole", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T PrintLine(BNM::Structures::Mono::String* msg) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PrintLine", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](msg);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T DumpArray(bool shouldClose) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DumpArray", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](shouldClose);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T DumpArrayToFile(bool shouldClose) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DumpArrayToFile", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](shouldClose);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Flush() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Flush", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Flush_1(bool close) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Flush", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](close);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T LoggingMonitorTick() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LoggingMonitorTick", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Dump(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dump", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Dump_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int length) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dump", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer, length);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Dump_2(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int offset, int length) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dump", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer, offset, length);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Dump_3(BNM::Types::nuint pBuffer, int offset, int length) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dump", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pBuffer, offset, length);
			}
			
		};
	}
}
