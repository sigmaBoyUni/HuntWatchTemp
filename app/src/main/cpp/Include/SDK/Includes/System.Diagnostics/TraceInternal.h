#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Diagnostics {
		class TraceInternal

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Diagnostics", "TraceInternal", BNM::Image("System.dll"));
			}
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T appName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("appName");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_appName(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("appName");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Diagnostics.TraceListenerCollection */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T listeners() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("listeners");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Diagnostics.TraceListenerCollection */
			static void set_listeners(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("listeners");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T autoFlush() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("autoFlush");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			static void set_autoFlush(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("autoFlush");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T useGlobalLock() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("useGlobalLock");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			static void set_useGlobalLock(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("useGlobalLock");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T indentLevel() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("indentLevel");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_indentLevel(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("indentLevel");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T indentSize() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("indentSize");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_indentSize(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("indentSize");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T critSec() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("critSec");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Object */
			static void set_critSec(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("critSec");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Diagnostics.TraceListenerCollection */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_Listeners() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Listeners", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T get_AutoFlush() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AutoFlush", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T get_UseGlobalLock() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_UseGlobalLock", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T get_IndentLevel() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IndentLevel", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T get_IndentSize() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IndentSize", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T InitializeSettings() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitializeSettings", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T WriteLine(BNM::Structures::Mono::String* message) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteLine", 1);
				return __bnm__method__(message);
			}
			
		};
	}
}
