#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Diagnostics {
		class TraceListener : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Diagnostics", "TraceListener", BNM::Image("System.dll"));
			}
			
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T indentLevel() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("indentLevel");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_indentLevel(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("indentLevel");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T indentSize() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("indentSize");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_indentSize(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("indentSize");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T needIndent() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("needIndent");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_needIndent(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("needIndent");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T listenerName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("listenerName");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_listenerName(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("listenerName");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_IsThreadSafe() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsThreadSafe", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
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
			template <typename T = void> T Flush() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Flush", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_IndentLevel(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_IndentLevel", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_IndentSize(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_IndentSize", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_NeedIndent() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_NeedIndent", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_NeedIndent(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_NeedIndent", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Write(BNM::Structures::Mono::String* message) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Write", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](message);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T WriteIndent() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteIndent", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T WriteLine(BNM::Structures::Mono::String* message) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteLine", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](message);
			}
			
		};
	}
}
