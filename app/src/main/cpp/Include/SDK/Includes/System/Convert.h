#pragma once
#include <BNMIncludes.hpp>

namespace System {
	class Convert

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("System", "Convert", BNM::Image("mscorlib.dll"));
		}
		
		/* @brief Orig Type: System.SByte[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T s_decodingMap() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_decodingMap");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.SByte[] */
		static void set_s_decodingMap(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("s_decodingMap");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Type[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T ConvertTypes() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ConvertTypes");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Type[] */
		static void set_ConvertTypes(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("ConvertTypes");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Type */
		template <typename T = BNM::MonoType*> static T EnumType() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("EnumType");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Type */
		static void set_EnumType(BNM::MonoType* value) {
			static BNM::Field<BNM::MonoType*> __bnm__field__ = StaticClass().GetField("EnumType");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Char[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T base64Table() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("base64Table");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Char[] */
		static void set_base64Table(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("base64Table");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Object */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T DBNull() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DBNull");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Object */
		static void set_DBNull(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("DBNull");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T TryDecodeFromUtf16(void* /*GENERICTYPE*/ utf16, void* /*GENERICTYPE*/ bytes, BNM::IL2CPP::Il2CppObject** consumed, BNM::IL2CPP::Il2CppObject** written) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryDecodeFromUtf16", 4);
			return __bnm__method__(utf16, bytes, consumed, written);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T Decode(BNM::IL2CPP::Il2CppObject* encodedChars, BNM::IL2CPP::Il2CppObject* decodingMap) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Decode", 2);
			return __bnm__method__(encodedChars, decodingMap);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T WriteThreeLowOrderBytes(BNM::IL2CPP::Il2CppObject* destination, int $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteThreeLowOrderBytes", 2);
			return __bnm__method__(destination, $value);
		}
		/* @brief Orig Type: System.TypeCode */
		template <typename T = int> static T GetTypeCode(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTypeCode", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Object */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T ChangeType(BNM::IL2CPP::Il2CppObject* $value, int typeCode, BNM::IL2CPP::Il2CppObject* provider) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ChangeType", 3);
			return __bnm__method__($value, typeCode, provider);
		}
		/* @brief Orig Type: System.Object */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T DefaultToType(BNM::IL2CPP::Il2CppObject* $value, BNM::MonoType* targetType, BNM::IL2CPP::Il2CppObject* provider) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DefaultToType", 3);
			return __bnm__method__($value, targetType, provider);
		}
		/* @brief Orig Type: System.Object */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T ChangeType_1(BNM::IL2CPP::Il2CppObject* $value, BNM::MonoType* conversionType) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ChangeType", 2);
			return __bnm__method__($value, conversionType);
		}
		/* @brief Orig Type: System.Object */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T ChangeType_2(BNM::IL2CPP::Il2CppObject* $value, BNM::MonoType* conversionType, BNM::IL2CPP::Il2CppObject* provider) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ChangeType", 3);
			return __bnm__method__($value, conversionType, provider);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ThrowCharOverflowException() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ThrowCharOverflowException", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ThrowByteOverflowException() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ThrowByteOverflowException", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ThrowSByteOverflowException() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ThrowSByteOverflowException", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ThrowInt16OverflowException() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ThrowInt16OverflowException", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ThrowUInt16OverflowException() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ThrowUInt16OverflowException", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ThrowInt32OverflowException() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ThrowInt32OverflowException", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ThrowUInt32OverflowException() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ThrowUInt32OverflowException", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ThrowInt64OverflowException() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ThrowInt64OverflowException", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ThrowUInt64OverflowException() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ThrowUInt64OverflowException", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ToBoolean(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToBoolean", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ToBoolean_1(BNM::IL2CPP::Il2CppObject* $value, BNM::IL2CPP::Il2CppObject* provider) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToBoolean", 2);
			return __bnm__method__($value, provider);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ToBoolean_2(BNM::Types::sbyte $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToBoolean", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ToBoolean_3(BNM::Types::byte $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToBoolean", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ToBoolean_4(short $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToBoolean", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ToBoolean_5(BNM::Types::ushort $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToBoolean", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ToBoolean_6(int $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToBoolean", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ToBoolean_7(BNM::Types::uint $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToBoolean", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ToBoolean_8(int64_t $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToBoolean", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ToBoolean_9(BNM::Types::ulong $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToBoolean", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ToBoolean_10(BNM::Structures::Mono::String* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToBoolean", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ToBoolean_11(BNM::Structures::Mono::String* $value, BNM::IL2CPP::Il2CppObject* provider) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToBoolean", 2);
			return __bnm__method__($value, provider);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ToBoolean_12(float $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToBoolean", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ToBoolean_13(double $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToBoolean", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ToBoolean_14(BNM::Types::decimal $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToBoolean", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Char */
		template <typename T = char> static T ToChar(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToChar", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Char */
		template <typename T = char> static T ToChar_1(BNM::IL2CPP::Il2CppObject* $value, BNM::IL2CPP::Il2CppObject* provider) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToChar", 2);
			return __bnm__method__($value, provider);
		}
		/* @brief Orig Type: System.Char */
		template <typename T = char> static T ToChar_2(BNM::Types::sbyte $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToChar", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Char */
		template <typename T = char> static T ToChar_3(BNM::Types::byte $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToChar", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Char */
		template <typename T = char> static T ToChar_4(short $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToChar", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Char */
		template <typename T = char> static T ToChar_5(BNM::Types::ushort $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToChar", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Char */
		template <typename T = char> static T ToChar_6(int $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToChar", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Char */
		template <typename T = char> static T ToChar_7(BNM::Types::uint $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToChar", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Char */
		template <typename T = char> static T ToChar_8(int64_t $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToChar", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Char */
		template <typename T = char> static T ToChar_9(BNM::Types::ulong $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToChar", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Char */
		template <typename T = char> static T ToChar_10(BNM::Structures::Mono::String* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToChar", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Char */
		template <typename T = char> static T ToChar_11(BNM::Structures::Mono::String* $value, BNM::IL2CPP::Il2CppObject* provider) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToChar", 2);
			return __bnm__method__($value, provider);
		}
		/* @brief Orig Type: System.SByte */
		template <typename T = BNM::Types::sbyte> static T ToSByte(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToSByte", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.SByte */
		template <typename T = BNM::Types::sbyte> static T ToSByte_1(BNM::IL2CPP::Il2CppObject* $value, BNM::IL2CPP::Il2CppObject* provider) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToSByte", 2);
			return __bnm__method__($value, provider);
		}
		/* @brief Orig Type: System.SByte */
		template <typename T = BNM::Types::sbyte> static T ToSByte_2(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToSByte", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.SByte */
		template <typename T = BNM::Types::sbyte> static T ToSByte_3(char $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToSByte", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.SByte */
		template <typename T = BNM::Types::sbyte> static T ToSByte_4(BNM::Types::byte $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToSByte", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.SByte */
		template <typename T = BNM::Types::sbyte> static T ToSByte_5(short $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToSByte", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.SByte */
		template <typename T = BNM::Types::sbyte> static T ToSByte_6(BNM::Types::ushort $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToSByte", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.SByte */
		template <typename T = BNM::Types::sbyte> static T ToSByte_7(int $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToSByte", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.SByte */
		template <typename T = BNM::Types::sbyte> static T ToSByte_8(BNM::Types::uint $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToSByte", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.SByte */
		template <typename T = BNM::Types::sbyte> static T ToSByte_9(int64_t $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToSByte", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.SByte */
		template <typename T = BNM::Types::sbyte> static T ToSByte_10(BNM::Types::ulong $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToSByte", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.SByte */
		template <typename T = BNM::Types::sbyte> static T ToSByte_11(float $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToSByte", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.SByte */
		template <typename T = BNM::Types::sbyte> static T ToSByte_12(double $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToSByte", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.SByte */
		template <typename T = BNM::Types::sbyte> static T ToSByte_13(BNM::Types::decimal $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToSByte", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.SByte */
		template <typename T = BNM::Types::sbyte> static T ToSByte_14(BNM::Structures::Mono::String* $value, BNM::IL2CPP::Il2CppObject* provider) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToSByte", 2);
			return __bnm__method__($value, provider);
		}
		/* @brief Orig Type: System.Byte */
		template <typename T = BNM::Types::byte> static T ToByte(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToByte", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Byte */
		template <typename T = BNM::Types::byte> static T ToByte_1(BNM::IL2CPP::Il2CppObject* $value, BNM::IL2CPP::Il2CppObject* provider) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToByte", 2);
			return __bnm__method__($value, provider);
		}
		/* @brief Orig Type: System.Byte */
		template <typename T = BNM::Types::byte> static T ToByte_2(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToByte", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Byte */
		template <typename T = BNM::Types::byte> static T ToByte_3(char $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToByte", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Byte */
		template <typename T = BNM::Types::byte> static T ToByte_4(BNM::Types::sbyte $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToByte", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Byte */
		template <typename T = BNM::Types::byte> static T ToByte_5(short $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToByte", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Byte */
		template <typename T = BNM::Types::byte> static T ToByte_6(BNM::Types::ushort $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToByte", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Byte */
		template <typename T = BNM::Types::byte> static T ToByte_7(int $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToByte", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Byte */
		template <typename T = BNM::Types::byte> static T ToByte_8(BNM::Types::uint $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToByte", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Byte */
		template <typename T = BNM::Types::byte> static T ToByte_9(int64_t $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToByte", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Byte */
		template <typename T = BNM::Types::byte> static T ToByte_10(BNM::Types::ulong $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToByte", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Byte */
		template <typename T = BNM::Types::byte> static T ToByte_11(float $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToByte", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Byte */
		template <typename T = BNM::Types::byte> static T ToByte_12(double $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToByte", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Byte */
		template <typename T = BNM::Types::byte> static T ToByte_13(BNM::Types::decimal $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToByte", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Byte */
		template <typename T = BNM::Types::byte> static T ToByte_14(BNM::Structures::Mono::String* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToByte", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Byte */
		template <typename T = BNM::Types::byte> static T ToByte_15(BNM::Structures::Mono::String* $value, BNM::IL2CPP::Il2CppObject* provider) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToByte", 2);
			return __bnm__method__($value, provider);
		}
		/* @brief Orig Type: System.Int16 */
		template <typename T = short> static T ToInt16(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToInt16", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Int16 */
		template <typename T = short> static T ToInt16_1(BNM::IL2CPP::Il2CppObject* $value, BNM::IL2CPP::Il2CppObject* provider) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToInt16", 2);
			return __bnm__method__($value, provider);
		}
		/* @brief Orig Type: System.Int16 */
		template <typename T = short> static T ToInt16_2(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToInt16", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Int16 */
		template <typename T = short> static T ToInt16_3(char $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToInt16", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Int16 */
		template <typename T = short> static T ToInt16_4(BNM::Types::sbyte $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToInt16", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Int16 */
		template <typename T = short> static T ToInt16_5(BNM::Types::byte $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToInt16", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Int16 */
		template <typename T = short> static T ToInt16_6(BNM::Types::ushort $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToInt16", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Int16 */
		template <typename T = short> static T ToInt16_7(int $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToInt16", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Int16 */
		template <typename T = short> static T ToInt16_8(BNM::Types::uint $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToInt16", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Int16 */
		template <typename T = short> static T ToInt16_9(int64_t $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToInt16", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Int16 */
		template <typename T = short> static T ToInt16_10(BNM::Types::ulong $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToInt16", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Int16 */
		template <typename T = short> static T ToInt16_11(float $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToInt16", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Int16 */
		template <typename T = short> static T ToInt16_12(double $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToInt16", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Int16 */
		template <typename T = short> static T ToInt16_13(BNM::Types::decimal $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToInt16", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Int16 */
		template <typename T = short> static T ToInt16_14(BNM::Structures::Mono::String* $value, BNM::IL2CPP::Il2CppObject* provider) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToInt16", 2);
			return __bnm__method__($value, provider);
		}
		/* @brief Orig Type: System.UInt16 */
		template <typename T = BNM::Types::ushort> static T ToUInt16(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToUInt16", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.UInt16 */
		template <typename T = BNM::Types::ushort> static T ToUInt16_1(BNM::IL2CPP::Il2CppObject* $value, BNM::IL2CPP::Il2CppObject* provider) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToUInt16", 2);
			return __bnm__method__($value, provider);
		}
		/* @brief Orig Type: System.UInt16 */
		template <typename T = BNM::Types::ushort> static T ToUInt16_2(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToUInt16", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.UInt16 */
		template <typename T = BNM::Types::ushort> static T ToUInt16_3(char $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToUInt16", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.UInt16 */
		template <typename T = BNM::Types::ushort> static T ToUInt16_4(BNM::Types::sbyte $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToUInt16", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.UInt16 */
		template <typename T = BNM::Types::ushort> static T ToUInt16_5(BNM::Types::byte $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToUInt16", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.UInt16 */
		template <typename T = BNM::Types::ushort> static T ToUInt16_6(short $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToUInt16", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.UInt16 */
		template <typename T = BNM::Types::ushort> static T ToUInt16_7(int $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToUInt16", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.UInt16 */
		template <typename T = BNM::Types::ushort> static T ToUInt16_8(BNM::Types::uint $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToUInt16", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.UInt16 */
		template <typename T = BNM::Types::ushort> static T ToUInt16_9(int64_t $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToUInt16", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.UInt16 */
		template <typename T = BNM::Types::ushort> static T ToUInt16_10(BNM::Types::ulong $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToUInt16", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.UInt16 */
		template <typename T = BNM::Types::ushort> static T ToUInt16_11(float $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToUInt16", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.UInt16 */
		template <typename T = BNM::Types::ushort> static T ToUInt16_12(double $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToUInt16", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.UInt16 */
		template <typename T = BNM::Types::ushort> static T ToUInt16_13(BNM::Types::decimal $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToUInt16", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.UInt16 */
		template <typename T = BNM::Types::ushort> static T ToUInt16_14(BNM::Structures::Mono::String* $value, BNM::IL2CPP::Il2CppObject* provider) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToUInt16", 2);
			return __bnm__method__($value, provider);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ToInt32(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToInt32", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ToInt32_1(BNM::IL2CPP::Il2CppObject* $value, BNM::IL2CPP::Il2CppObject* provider) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToInt32", 2);
			return __bnm__method__($value, provider);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ToInt32_2(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToInt32", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ToInt32_3(char $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToInt32", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ToInt32_4(BNM::Types::sbyte $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToInt32", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ToInt32_5(BNM::Types::byte $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToInt32", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ToInt32_6(short $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToInt32", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ToInt32_7(BNM::Types::ushort $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToInt32", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ToInt32_8(BNM::Types::uint $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToInt32", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ToInt32_9(int64_t $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToInt32", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ToInt32_10(BNM::Types::ulong $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToInt32", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ToInt32_11(float $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToInt32", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ToInt32_12(double $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToInt32", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ToInt32_13(BNM::Types::decimal $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToInt32", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ToInt32_14(BNM::Structures::Mono::String* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToInt32", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ToInt32_15(BNM::Structures::Mono::String* $value, BNM::IL2CPP::Il2CppObject* provider) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToInt32", 2);
			return __bnm__method__($value, provider);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T ToUInt32(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToUInt32", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T ToUInt32_1(BNM::IL2CPP::Il2CppObject* $value, BNM::IL2CPP::Il2CppObject* provider) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToUInt32", 2);
			return __bnm__method__($value, provider);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T ToUInt32_2(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToUInt32", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T ToUInt32_3(char $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToUInt32", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T ToUInt32_4(BNM::Types::sbyte $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToUInt32", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T ToUInt32_5(BNM::Types::byte $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToUInt32", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T ToUInt32_6(short $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToUInt32", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T ToUInt32_7(BNM::Types::ushort $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToUInt32", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T ToUInt32_8(int $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToUInt32", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T ToUInt32_9(int64_t $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToUInt32", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T ToUInt32_10(BNM::Types::ulong $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToUInt32", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T ToUInt32_11(float $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToUInt32", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T ToUInt32_12(double $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToUInt32", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T ToUInt32_13(BNM::Types::decimal $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToUInt32", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T ToUInt32_14(BNM::Structures::Mono::String* $value, BNM::IL2CPP::Il2CppObject* provider) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToUInt32", 2);
			return __bnm__method__($value, provider);
		}
		/* @brief Orig Type: System.Int64 */
		template <typename T = int64_t> static T ToInt64(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToInt64", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Int64 */
		template <typename T = int64_t> static T ToInt64_1(BNM::IL2CPP::Il2CppObject* $value, BNM::IL2CPP::Il2CppObject* provider) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToInt64", 2);
			return __bnm__method__($value, provider);
		}
		/* @brief Orig Type: System.Int64 */
		template <typename T = int64_t> static T ToInt64_2(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToInt64", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Int64 */
		template <typename T = int64_t> static T ToInt64_3(char $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToInt64", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Int64 */
		template <typename T = int64_t> static T ToInt64_4(BNM::Types::sbyte $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToInt64", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Int64 */
		template <typename T = int64_t> static T ToInt64_5(BNM::Types::byte $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToInt64", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Int64 */
		template <typename T = int64_t> static T ToInt64_6(short $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToInt64", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Int64 */
		template <typename T = int64_t> static T ToInt64_7(BNM::Types::ushort $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToInt64", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Int64 */
		template <typename T = int64_t> static T ToInt64_8(int $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToInt64", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Int64 */
		template <typename T = int64_t> static T ToInt64_9(BNM::Types::uint $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToInt64", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Int64 */
		template <typename T = int64_t> static T ToInt64_10(BNM::Types::ulong $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToInt64", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Int64 */
		template <typename T = int64_t> static T ToInt64_11(float $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToInt64", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Int64 */
		template <typename T = int64_t> static T ToInt64_12(double $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToInt64", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Int64 */
		template <typename T = int64_t> static T ToInt64_13(BNM::Types::decimal $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToInt64", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Int64 */
		template <typename T = int64_t> static T ToInt64_14(BNM::Structures::Mono::String* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToInt64", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Int64 */
		template <typename T = int64_t> static T ToInt64_15(BNM::Structures::Mono::String* $value, BNM::IL2CPP::Il2CppObject* provider) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToInt64", 2);
			return __bnm__method__($value, provider);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T ToUInt64(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToUInt64", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T ToUInt64_1(BNM::IL2CPP::Il2CppObject* $value, BNM::IL2CPP::Il2CppObject* provider) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToUInt64", 2);
			return __bnm__method__($value, provider);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T ToUInt64_2(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToUInt64", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T ToUInt64_3(char $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToUInt64", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T ToUInt64_4(BNM::Types::sbyte $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToUInt64", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T ToUInt64_5(BNM::Types::byte $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToUInt64", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T ToUInt64_6(short $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToUInt64", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T ToUInt64_7(BNM::Types::ushort $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToUInt64", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T ToUInt64_8(int $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToUInt64", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T ToUInt64_9(BNM::Types::uint $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToUInt64", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T ToUInt64_10(int64_t $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToUInt64", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T ToUInt64_11(float $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToUInt64", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T ToUInt64_12(double $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToUInt64", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T ToUInt64_13(BNM::Types::decimal $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToUInt64", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T ToUInt64_14(BNM::Structures::Mono::String* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToUInt64", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T ToUInt64_15(BNM::Structures::Mono::String* $value, BNM::IL2CPP::Il2CppObject* provider) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToUInt64", 2);
			return __bnm__method__($value, provider);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T ToSingle(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToSingle", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T ToSingle_1(BNM::IL2CPP::Il2CppObject* $value, BNM::IL2CPP::Il2CppObject* provider) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToSingle", 2);
			return __bnm__method__($value, provider);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T ToSingle_2(BNM::Types::sbyte $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToSingle", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T ToSingle_3(BNM::Types::byte $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToSingle", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T ToSingle_4(short $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToSingle", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T ToSingle_5(BNM::Types::ushort $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToSingle", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T ToSingle_6(int $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToSingle", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T ToSingle_7(BNM::Types::uint $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToSingle", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T ToSingle_8(int64_t $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToSingle", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T ToSingle_9(BNM::Types::ulong $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToSingle", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T ToSingle_10(float $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToSingle", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T ToSingle_11(double $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToSingle", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T ToSingle_12(BNM::Types::decimal $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToSingle", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T ToSingle_13(BNM::Structures::Mono::String* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToSingle", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T ToSingle_14(BNM::Structures::Mono::String* $value, BNM::IL2CPP::Il2CppObject* provider) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToSingle", 2);
			return __bnm__method__($value, provider);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T ToSingle_15(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToSingle", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Double */
		template <typename T = double> static T ToDouble(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToDouble", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Double */
		template <typename T = double> static T ToDouble_1(BNM::IL2CPP::Il2CppObject* $value, BNM::IL2CPP::Il2CppObject* provider) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToDouble", 2);
			return __bnm__method__($value, provider);
		}
		/* @brief Orig Type: System.Double */
		template <typename T = double> static T ToDouble_2(BNM::Types::sbyte $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToDouble", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Double */
		template <typename T = double> static T ToDouble_3(BNM::Types::byte $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToDouble", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Double */
		template <typename T = double> static T ToDouble_4(short $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToDouble", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Double */
		template <typename T = double> static T ToDouble_5(BNM::Types::ushort $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToDouble", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Double */
		template <typename T = double> static T ToDouble_6(int $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToDouble", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Double */
		template <typename T = double> static T ToDouble_7(BNM::Types::uint $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToDouble", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Double */
		template <typename T = double> static T ToDouble_8(int64_t $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToDouble", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Double */
		template <typename T = double> static T ToDouble_9(BNM::Types::ulong $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToDouble", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Double */
		template <typename T = double> static T ToDouble_10(float $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToDouble", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Double */
		template <typename T = double> static T ToDouble_11(BNM::Types::decimal $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToDouble", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Double */
		template <typename T = double> static T ToDouble_12(BNM::Structures::Mono::String* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToDouble", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Double */
		template <typename T = double> static T ToDouble_13(BNM::Structures::Mono::String* $value, BNM::IL2CPP::Il2CppObject* provider) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToDouble", 2);
			return __bnm__method__($value, provider);
		}
		/* @brief Orig Type: System.Double */
		template <typename T = double> static T ToDouble_14(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToDouble", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Decimal */
		template <typename T = BNM::Types::decimal> static T ToDecimal(BNM::IL2CPP::Il2CppObject* $value, BNM::IL2CPP::Il2CppObject* provider) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToDecimal", 2);
			return __bnm__method__($value, provider);
		}
		/* @brief Orig Type: System.Decimal */
		template <typename T = BNM::Types::decimal> static T ToDecimal_1(BNM::Types::sbyte $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToDecimal", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Decimal */
		template <typename T = BNM::Types::decimal> static T ToDecimal_2(BNM::Types::byte $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToDecimal", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Decimal */
		template <typename T = BNM::Types::decimal> static T ToDecimal_3(short $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToDecimal", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Decimal */
		template <typename T = BNM::Types::decimal> static T ToDecimal_4(BNM::Types::ushort $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToDecimal", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Decimal */
		template <typename T = BNM::Types::decimal> static T ToDecimal_5(int $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToDecimal", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Decimal */
		template <typename T = BNM::Types::decimal> static T ToDecimal_6(BNM::Types::uint $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToDecimal", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Decimal */
		template <typename T = BNM::Types::decimal> static T ToDecimal_7(int64_t $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToDecimal", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Decimal */
		template <typename T = BNM::Types::decimal> static T ToDecimal_8(BNM::Types::ulong $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToDecimal", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Decimal */
		template <typename T = BNM::Types::decimal> static T ToDecimal_9(float $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToDecimal", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Decimal */
		template <typename T = BNM::Types::decimal> static T ToDecimal_10(double $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToDecimal", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Decimal */
		template <typename T = BNM::Types::decimal> static T ToDecimal_11(BNM::Structures::Mono::String* $value, BNM::IL2CPP::Il2CppObject* provider) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToDecimal", 2);
			return __bnm__method__($value, provider);
		}
		/* @brief Orig Type: System.Decimal */
		template <typename T = BNM::Types::decimal> static T ToDecimal_12(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToDecimal", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.DateTime */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T ToDateTime(BNM::Structures::Mono::String* $value, BNM::IL2CPP::Il2CppObject* provider) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToDateTime", 2);
			return __bnm__method__($value, provider);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T ToString(BNM::IL2CPP::Il2CppObject* $value, BNM::IL2CPP::Il2CppObject* provider) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToString", 2);
			return __bnm__method__($value, provider);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T ToString_1(char $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToString", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T ToString_2(char $value, BNM::IL2CPP::Il2CppObject* provider) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToString", 2);
			return __bnm__method__($value, provider);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T ToString_3(int $value, BNM::IL2CPP::Il2CppObject* provider) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToString", 2);
			return __bnm__method__($value, provider);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T ToString_4(int64_t $value, BNM::IL2CPP::Il2CppObject* provider) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToString", 2);
			return __bnm__method__($value, provider);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T ToString_5(BNM::Types::ulong $value, BNM::IL2CPP::Il2CppObject* provider) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToString", 2);
			return __bnm__method__($value, provider);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T ToString_6(double $value, BNM::IL2CPP::Il2CppObject* provider) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToString", 2);
			return __bnm__method__($value, provider);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T ToString_7(BNM::Types::decimal $value, BNM::IL2CPP::Il2CppObject* provider) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToString", 2);
			return __bnm__method__($value, provider);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T ToString_8(BNM::IL2CPP::Il2CppObject* $value, BNM::IL2CPP::Il2CppObject* provider) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToString", 2);
			return __bnm__method__($value, provider);
		}
		/* @brief Orig Type: System.Byte */
		template <typename T = BNM::Types::byte> static T ToByte_16(BNM::Structures::Mono::String* $value, int fromBase) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToByte", 2);
			return __bnm__method__($value, fromBase);
		}
		/* @brief Orig Type: System.SByte */
		template <typename T = BNM::Types::sbyte> static T ToSByte_15(BNM::Structures::Mono::String* $value, int fromBase) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToSByte", 2);
			return __bnm__method__($value, fromBase);
		}
		/* @brief Orig Type: System.Int16 */
		template <typename T = short> static T ToInt16_15(BNM::Structures::Mono::String* $value, int fromBase) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToInt16", 2);
			return __bnm__method__($value, fromBase);
		}
		/* @brief Orig Type: System.UInt16 */
		template <typename T = BNM::Types::ushort> static T ToUInt16_15(BNM::Structures::Mono::String* $value, int fromBase) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToUInt16", 2);
			return __bnm__method__($value, fromBase);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ToInt32_16(BNM::Structures::Mono::String* $value, int fromBase) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToInt32", 2);
			return __bnm__method__($value, fromBase);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T ToUInt32_15(BNM::Structures::Mono::String* $value, int fromBase) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToUInt32", 2);
			return __bnm__method__($value, fromBase);
		}
		/* @brief Orig Type: System.Int64 */
		template <typename T = int64_t> static T ToInt64_16(BNM::Structures::Mono::String* $value, int fromBase) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToInt64", 2);
			return __bnm__method__($value, fromBase);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T ToUInt64_16(BNM::Structures::Mono::String* $value, int fromBase) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToUInt64", 2);
			return __bnm__method__($value, fromBase);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T ToString_9(int $value, int toBase) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToString", 2);
			return __bnm__method__($value, toBase);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T ToBase64String(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* inArray) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToBase64String", 1);
			return __bnm__method__(inArray);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T ToBase64String_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* inArray, int offset, int length) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToBase64String", 3);
			return __bnm__method__(inArray, offset, length);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T ToBase64String_2(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* inArray, int offset, int length, int options) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToBase64String", 4);
			return __bnm__method__(inArray, offset, length, options);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T ToBase64String_3(void* /*GENERICTYPE*/ bytes, int options) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToBase64String", 2);
			return __bnm__method__(bytes, options);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ToBase64CharArray(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* inArray, int offsetIn, int length, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* outArray, int offsetOut) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToBase64CharArray", 5);
			return __bnm__method__(inArray, offsetIn, length, outArray, offsetOut);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ToBase64CharArray_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* inArray, int offsetIn, int length, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* outArray, int offsetOut, int options) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToBase64CharArray", 6);
			return __bnm__method__(inArray, offsetIn, length, outArray, offsetOut, options);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ConvertToBase64Array(void* /*POINTER*/ outChars, void* /*POINTER*/ inData, int offset, int length, bool insertLineBreaks) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConvertToBase64Array", 5);
			return __bnm__method__(outChars, inData, offset, length, insertLineBreaks);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ToBase64_CalculateAndValidateOutputLength(int inputLength, bool insertLineBreaks) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToBase64_CalculateAndValidateOutputLength", 2);
			return __bnm__method__(inputLength, insertLineBreaks);
		}
		/* @brief Orig Type: System.Byte[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T FromBase64String(BNM::Structures::Mono::String* s) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FromBase64String", 1);
			return __bnm__method__(s);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T TryFromBase64Chars(void* /*GENERICTYPE*/ chars, void* /*GENERICTYPE*/ bytes, BNM::IL2CPP::Il2CppObject** bytesWritten) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryFromBase64Chars", 3);
			return __bnm__method__(chars, bytes, bytesWritten);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T CopyToTempBufferWithoutWhiteSpace(void* /*GENERICTYPE*/ chars, void* /*GENERICTYPE*/ tempBuffer, BNM::IL2CPP::Il2CppObject** consumed, BNM::IL2CPP::Il2CppObject** charsWritten) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CopyToTempBufferWithoutWhiteSpace", 4);
			return __bnm__method__(chars, tempBuffer, consumed, charsWritten);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T IsSpace(char c) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsSpace", 1);
			return __bnm__method__(c);
		}
		/* @brief Orig Type: System.Byte[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T FromBase64CharArray(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* inArray, int offset, int length) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FromBase64CharArray", 3);
			return __bnm__method__(inArray, offset, length);
		}
		/* @brief Orig Type: System.Byte[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T FromBase64CharPtr(void* /*POINTER*/ inputPtr, int inputLength) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FromBase64CharPtr", 2);
			return __bnm__method__(inputPtr, inputLength);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T FromBase64_ComputeResultLength(void* /*POINTER*/ inputPtr, int inputLength) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FromBase64_ComputeResultLength", 2);
			return __bnm__method__(inputPtr, inputLength);
		}
		
	};
}
