#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace WitAi {
		class VLog

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Meta.WitAi", "VLog", BNM::Image("Meta.WitAi.Lib.dll"));
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T $SuppressLogs$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$SuppressLogs$");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			static void set_$SuppressLogs$(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$SuppressLogs$");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Action`3<System.Text.StringBuilder,System.String,Meta.WitAi.VLogLevel> */
			template <typename T = void* /*GENERICTYPE*/> static T OnPreLog() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OnPreLog");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Action`3<System.Text.StringBuilder,System.String,Meta.WitAi.VLogLevel> */
			static void set_OnPreLog(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("OnPreLog");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T get_SuppressLogs() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SuppressLogs", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T set_SuppressLogs(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_SuppressLogs", 1);
				return __bnm__method__($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T add_OnPreLog(void* /*GENERICTYPE*/ $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_OnPreLog", 1);
				return __bnm__method__($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T remove_OnPreLog(void* /*GENERICTYPE*/ $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_OnPreLog", 1);
				return __bnm__method__($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T I(BNM::IL2CPP::Il2CppObject* log) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("I", 1);
				return __bnm__method__(log);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T I_1(BNM::Structures::Mono::String* logCategory, BNM::IL2CPP::Il2CppObject* log) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("I", 2);
				return __bnm__method__(logCategory, log);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T D(BNM::IL2CPP::Il2CppObject* log) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("D", 1);
				return __bnm__method__(log);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T D_1(BNM::Structures::Mono::String* logCategory, BNM::IL2CPP::Il2CppObject* log) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("D", 2);
				return __bnm__method__(logCategory, log);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T W(BNM::IL2CPP::Il2CppObject* log) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("W", 1);
				return __bnm__method__(log);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T W_1(BNM::Structures::Mono::String* logCategory, BNM::IL2CPP::Il2CppObject* log) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("W", 2);
				return __bnm__method__(logCategory, log);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T E(BNM::IL2CPP::Il2CppObject* log) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("E", 1);
				return __bnm__method__(log);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T E_1(BNM::Structures::Mono::String* logCategory, BNM::IL2CPP::Il2CppObject* log) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("E", 2);
				return __bnm__method__(logCategory, log);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Log(int logType, BNM::Structures::Mono::String* logCategory, BNM::IL2CPP::Il2CppObject* log) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Log", 3);
				return __bnm__method__(logType, logCategory, log);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T GetCallingCategory() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCallingCategory", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T WrapWithCallingLink(BNM::IL2CPP::Il2CppObject* builder, int startIndex) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WrapWithCallingLink", 2);
				return __bnm__method__(builder, startIndex);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T WrapWithLogColor(BNM::IL2CPP::Il2CppObject* builder, int startIndex, int logType) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WrapWithLogColor", 3);
				return __bnm__method__(builder, startIndex, logType);
			}
			
		};
	}
}
