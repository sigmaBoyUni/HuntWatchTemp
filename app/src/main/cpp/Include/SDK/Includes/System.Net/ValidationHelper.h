#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		class ValidationHelper

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Net", "ValidationHelper", BNM::Image("System.dll"));
			}
			
			/* @brief Orig Type: System.String[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T EmptyArray() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("EmptyArray");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String[] */
			static void set_EmptyArray(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("EmptyArray");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Char[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T InvalidMethodChars() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("InvalidMethodChars");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Char[] */
			static void set_InvalidMethodChars(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("InvalidMethodChars");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Char[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T InvalidParamChars() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("InvalidParamChars");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Char[] */
			static void set_InvalidParamChars(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("InvalidParamChars");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.String[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T MakeEmptyArrayNull(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* stringArray) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MakeEmptyArrayNull", 1);
				return __bnm__method__(stringArray);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T MakeStringNull(BNM::Structures::Mono::String* stringValue) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MakeStringNull", 1);
				return __bnm__method__(stringValue);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T ExceptionMessage(BNM::IL2CPP::Il2CppObject* exception) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ExceptionMessage", 1);
				return __bnm__method__(exception);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T ToString(BNM::IL2CPP::Il2CppObject* objectValue) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToString", 1);
				return __bnm__method__(objectValue);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T HashString(BNM::IL2CPP::Il2CppObject* objectValue) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HashString", 1);
				return __bnm__method__(objectValue);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T IsInvalidHttpString(BNM::Structures::Mono::String* stringValue) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsInvalidHttpString", 1);
				return __bnm__method__(stringValue);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T IsBlankString(BNM::Structures::Mono::String* stringValue) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsBlankString", 1);
				return __bnm__method__(stringValue);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T ValidateTcpPort(int port) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ValidateTcpPort", 1);
				return __bnm__method__(port);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T ValidateRange(int actual, int fromAllowed, int toAllowed) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ValidateRange", 3);
				return __bnm__method__(actual, fromAllowed, toAllowed);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ValidateSegment(void* /*GENERICTYPE*/ segment) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ValidateSegment", 1);
				return __bnm__method__(segment);
			}
			
		};
	}
}
