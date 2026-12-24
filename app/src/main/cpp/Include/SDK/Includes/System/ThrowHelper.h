#pragma once
#include <BNMIncludes.hpp>

namespace System {
	class ThrowHelper

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("System", "ThrowHelper", BNM::Image("mscorlib.dll"));
		}
		
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ThrowArgumentNullException(int argument) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ThrowArgumentNullException", 1);
			return __bnm__method__(argument);
		}
		/* @brief Orig Type: System.Exception */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T CreateArgumentNullException(int argument) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateArgumentNullException", 1);
			return __bnm__method__(argument);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ThrowArrayTypeMismatchException() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ThrowArrayTypeMismatchException", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Exception */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T CreateArrayTypeMismatchException() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateArrayTypeMismatchException", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ThrowArgumentException_DestinationTooShort() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ThrowArgumentException_DestinationTooShort", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Exception */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T CreateArgumentException_DestinationTooShort() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateArgumentException_DestinationTooShort", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ThrowIndexOutOfRangeException() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ThrowIndexOutOfRangeException", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Exception */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T CreateIndexOutOfRangeException() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateIndexOutOfRangeException", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ThrowArgumentOutOfRangeException() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ThrowArgumentOutOfRangeException", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Exception */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T CreateArgumentOutOfRangeException() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateArgumentOutOfRangeException", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ThrowArgumentOutOfRangeException_1(int argument) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ThrowArgumentOutOfRangeException", 1);
			return __bnm__method__(argument);
		}
		/* @brief Orig Type: System.Exception */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T CreateArgumentOutOfRangeException_1(int argument) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateArgumentOutOfRangeException", 1);
			return __bnm__method__(argument);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ThrowNotSupportedException() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ThrowNotSupportedException", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Exception */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T CreateThrowNotSupportedException() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateThrowNotSupportedException", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ThrowWrongKeyTypeArgumentException(BNM::IL2CPP::Il2CppObject* key, BNM::MonoType* targetType) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ThrowWrongKeyTypeArgumentException", 2);
			return __bnm__method__(key, targetType);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ThrowWrongValueTypeArgumentException(BNM::IL2CPP::Il2CppObject* $value, BNM::MonoType* targetType) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ThrowWrongValueTypeArgumentException", 2);
			return __bnm__method__($value, targetType);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ThrowArgumentException(int resource) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ThrowArgumentException", 1);
			return __bnm__method__(resource);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ThrowArgumentException_1(int resource, int argument) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ThrowArgumentException", 2);
			return __bnm__method__(resource, argument);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ThrowArgumentOutOfRangeException_2(int argument, int resource) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ThrowArgumentOutOfRangeException", 2);
			return __bnm__method__(argument, resource);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ThrowInvalidOperationException(int resource) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ThrowInvalidOperationException", 1);
			return __bnm__method__(resource);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ThrowSerializationException(int resource) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ThrowSerializationException", 1);
			return __bnm__method__(resource);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ThrowNotSupportedException_1(int resource) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ThrowNotSupportedException", 1);
			return __bnm__method__(resource);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ThrowInvalidOperationException_InvalidOperation_EnumFailedVersion() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ThrowInvalidOperationException_InvalidOperation_EnumFailedVersion", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ThrowInvalidOperationException_InvalidOperation_EnumOpCantHappen() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ThrowInvalidOperationException_InvalidOperation_EnumOpCantHappen", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ThrowInvalidOperationException_InvalidOperation_EnumNotStarted() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ThrowInvalidOperationException_InvalidOperation_EnumNotStarted", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ThrowInvalidOperationException_InvalidOperation_EnumEnded() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ThrowInvalidOperationException_InvalidOperation_EnumEnded", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ThrowInvalidOperationException_InvalidOperation_NoValue() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ThrowInvalidOperationException_InvalidOperation_NoValue", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.ArgumentOutOfRangeException */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetArgumentOutOfRangeException(int argument, BNM::Structures::Mono::String* resource) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetArgumentOutOfRangeException", 2);
			return __bnm__method__(argument, resource);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ThrowArgumentOutOfRange_IndexException() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ThrowArgumentOutOfRange_IndexException", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ThrowIndexArgumentOutOfRange_NeedNonNegNumException() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ThrowIndexArgumentOutOfRange_NeedNonNegNumException", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ThrowArgumentException_Argument_InvalidArrayType() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ThrowArgumentException_Argument_InvalidArrayType", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.ArgumentException */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetAddingDuplicateWithKeyArgumentException(BNM::IL2CPP::Il2CppObject* key) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAddingDuplicateWithKeyArgumentException", 1);
			return __bnm__method__(key);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ThrowAddingDuplicateWithKeyArgumentException(BNM::IL2CPP::Il2CppObject* key) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ThrowAddingDuplicateWithKeyArgumentException", 1);
			return __bnm__method__(key);
		}
		/* @brief Orig Type: System.Collections.Generic.KeyNotFoundException */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetKeyNotFoundException(BNM::IL2CPP::Il2CppObject* key) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetKeyNotFoundException", 1);
			return __bnm__method__(key);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ThrowKeyNotFoundException(BNM::IL2CPP::Il2CppObject* key) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ThrowKeyNotFoundException", 1);
			return __bnm__method__(key);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ThrowInvalidTypeWithPointersNotSupported(BNM::MonoType* targetType) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ThrowInvalidTypeWithPointersNotSupported", 1);
			return __bnm__method__(targetType);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ThrowInvalidOperationException_ConcurrentOperationsNotSupported() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ThrowInvalidOperationException_ConcurrentOperationsNotSupported", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.InvalidOperationException */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetInvalidOperationException(BNM::Structures::Mono::String* str) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetInvalidOperationException", 1);
			return __bnm__method__(str);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ThrowArraySegmentCtorValidationFailedExceptions(BNM::IL2CPP::Il2CppObject* array, int offset, int count) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ThrowArraySegmentCtorValidationFailedExceptions", 3);
			return __bnm__method__(array, offset, count);
		}
		/* @brief Orig Type: System.Exception */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetArraySegmentCtorValidationFailedException(BNM::IL2CPP::Il2CppObject* array, int offset, int count) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetArraySegmentCtorValidationFailedException", 3);
			return __bnm__method__(array, offset, count);
		}
		/* @brief Orig Type: System.ArgumentException */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetArgumentException(int resource) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetArgumentException", 1);
			return __bnm__method__(resource);
		}
		/* @brief Orig Type: System.ArgumentNullException */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetArgumentNullException(int argument) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetArgumentNullException", 1);
			return __bnm__method__(argument);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T IfNullAndNullsAreIllegalThenThrow(BNM::IL2CPP::Il2CppObject* $value, int argName) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IfNullAndNullsAreIllegalThenThrow", 2);
			return __bnm__method__($value, argName);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T GetArgumentName(int argument) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetArgumentName", 1);
			return __bnm__method__(argument);
		}
		/* @brief Orig Type: System.ArgumentOutOfRangeException */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetArgumentOutOfRangeException_1(int argument, int resource) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetArgumentOutOfRangeException", 2);
			return __bnm__method__(argument, resource);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ThrowStartIndexArgumentOutOfRange_ArgumentOutOfRange_Index() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ThrowStartIndexArgumentOutOfRange_ArgumentOutOfRange_Index", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ThrowCountArgumentOutOfRange_ArgumentOutOfRange_Count() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ThrowCountArgumentOutOfRange_ArgumentOutOfRange_Count", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T GetResourceName(int resource) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetResourceName", 1);
			return __bnm__method__(resource);
		}
		
	};
}
