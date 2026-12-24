#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Assertions {
		class $Assert

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.Assertions", "Assert", BNM::Image("UnityEngine.CoreModule.dll"));
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T raiseExceptions() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("raiseExceptions");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			static void set_raiseExceptions(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("raiseExceptions");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T IsTrue(bool condition) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsTrue", 1);
				return __bnm__method__(condition);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T IsTrue_1(bool condition, BNM::Structures::Mono::String* message) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsTrue", 2);
				return __bnm__method__(condition, message);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T IsFalse(bool condition, BNM::Structures::Mono::String* message) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsFalse", 2);
				return __bnm__method__(condition, message);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T IsNull(void* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsNull", 1);
				return __bnm__method__($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T IsNull_1(void* $value, BNM::Structures::Mono::String* message) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsNull", 2);
				return __bnm__method__($value, message);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T IsNull_2(BNM::UnityEngine::Object* $value, BNM::Structures::Mono::String* message) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsNull", 2);
				return __bnm__method__($value, message);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T IsNotNull(void* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsNotNull", 1);
				return __bnm__method__($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T IsNotNull_1(void* $value, BNM::Structures::Mono::String* message) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsNotNull", 2);
				return __bnm__method__($value, message);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T IsNotNull_2(BNM::UnityEngine::Object* $value, BNM::Structures::Mono::String* message) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsNotNull", 2);
				return __bnm__method__($value, message);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Fail(BNM::Structures::Mono::String* message, BNM::Structures::Mono::String* userMessage) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Fail", 2);
				return __bnm__method__(message, userMessage);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T AreEqual(void* expected, void* actual) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AreEqual", 2);
				return __bnm__method__(expected, actual);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T AreEqual_1(void* expected, void* actual, BNM::Structures::Mono::String* message) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AreEqual", 3);
				return __bnm__method__(expected, actual, message);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T AreEqual_2(void* expected, void* actual, BNM::Structures::Mono::String* message, void* /*GENERICTYPE*/ comparer) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AreEqual", 4);
				return __bnm__method__(expected, actual, message, comparer);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T AreEqual_3(BNM::UnityEngine::Object* expected, BNM::UnityEngine::Object* actual, BNM::Structures::Mono::String* message) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AreEqual", 3);
				return __bnm__method__(expected, actual, message);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T AreNotEqual(void* expected, void* actual) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AreNotEqual", 2);
				return __bnm__method__(expected, actual);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T AreNotEqual_1(void* expected, void* actual, BNM::Structures::Mono::String* message) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AreNotEqual", 3);
				return __bnm__method__(expected, actual, message);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T AreNotEqual_2(void* expected, void* actual, BNM::Structures::Mono::String* message, void* /*GENERICTYPE*/ comparer) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AreNotEqual", 4);
				return __bnm__method__(expected, actual, message, comparer);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T AreNotEqual_3(BNM::UnityEngine::Object* expected, BNM::UnityEngine::Object* actual, BNM::Structures::Mono::String* message) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AreNotEqual", 3);
				return __bnm__method__(expected, actual, message);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T AreEqual_4(int expected, int actual) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AreEqual", 2);
				return __bnm__method__(expected, actual);
			}
			
		};
	}
}
