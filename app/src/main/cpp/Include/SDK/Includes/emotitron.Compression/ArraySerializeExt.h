#pragma once
#include <BNMIncludes.hpp>

namespace emotitron {
	namespace Compression {
		class ArraySerializeExt

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("emotitron.Compression", "ArraySerializeExt", BNM::Image("Assembly-CSharp.dll"));
			}
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T bufferOverrunMsg() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("bufferOverrunMsg");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_bufferOverrunMsg(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("bufferOverrunMsg");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Zero(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int startByte, int endByte) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Zero", 3);
				return __bnm__method__(buffer, startByte, endByte);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Zero_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int startByte) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Zero", 2);
				return __bnm__method__(buffer, startByte);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Zero_2(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Zero", 1);
				return __bnm__method__(buffer);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Zero_3(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int startByte, int endByte) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Zero", 3);
				return __bnm__method__(buffer, startByte, endByte);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Zero_4(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int startByte) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Zero", 2);
				return __bnm__method__(buffer, startByte);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Zero_5(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Zero", 1);
				return __bnm__method__(buffer);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Zero_6(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int startByte, int endByte) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Zero", 3);
				return __bnm__method__(buffer, startByte, endByte);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Zero_7(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int startByte) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Zero", 2);
				return __bnm__method__(buffer, startByte);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Zero_8(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Zero", 1);
				return __bnm__method__(buffer);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Zero_9(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int startByte, int endByte) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Zero", 3);
				return __bnm__method__(buffer, startByte, endByte);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Zero_10(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int startByte) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Zero", 2);
				return __bnm__method__(buffer, startByte);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Zero_11(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Zero", 1);
				return __bnm__method__(buffer);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T WriteSigned(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int $value, BNM::IL2CPP::Il2CppObject* bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteSigned", 4);
				return __bnm__method__(buffer, $value, bitposition, bits);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T WriteSigned_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int $value, BNM::IL2CPP::Il2CppObject* bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteSigned", 4);
				return __bnm__method__(buffer, $value, bitposition, bits);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T WriteSigned_2(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int $value, BNM::IL2CPP::Il2CppObject* bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteSigned", 4);
				return __bnm__method__(buffer, $value, bitposition, bits);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T WriteSigned_3(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int64_t $value, BNM::IL2CPP::Il2CppObject* bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteSigned", 4);
				return __bnm__method__(buffer, $value, bitposition, bits);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T WriteSigned_4(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int64_t $value, BNM::IL2CPP::Il2CppObject* bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteSigned", 4);
				return __bnm__method__(buffer, $value, bitposition, bits);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T WriteSigned_5(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int64_t $value, BNM::IL2CPP::Il2CppObject* bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteSigned", 4);
				return __bnm__method__(buffer, $value, bitposition, bits);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T ReadSigned(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, BNM::IL2CPP::Il2CppObject* bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadSigned", 3);
				return __bnm__method__(buffer, bitposition, bits);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T ReadSigned_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, BNM::IL2CPP::Il2CppObject* bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadSigned", 3);
				return __bnm__method__(buffer, bitposition, bits);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T ReadSigned_2(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, BNM::IL2CPP::Il2CppObject* bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadSigned", 3);
				return __bnm__method__(buffer, bitposition, bits);
			}
			/* @brief Orig Type: System.Int64 */
			template <typename T = int64_t> static T ReadSigned64(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, BNM::IL2CPP::Il2CppObject* bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadSigned64", 3);
				return __bnm__method__(buffer, bitposition, bits);
			}
			/* @brief Orig Type: System.Int64 */
			template <typename T = int64_t> static T ReadSigned64_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, BNM::IL2CPP::Il2CppObject* bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadSigned64", 3);
				return __bnm__method__(buffer, bitposition, bits);
			}
			/* @brief Orig Type: System.Int64 */
			template <typename T = int64_t> static T ReadSigned64_2(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, BNM::IL2CPP::Il2CppObject* bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadSigned64", 3);
				return __bnm__method__(buffer, bitposition, bits);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T WriteFloat(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, float $value, BNM::IL2CPP::Il2CppObject* bitposition) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteFloat", 3);
				return __bnm__method__(buffer, $value, bitposition);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T ReadFloat(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, BNM::IL2CPP::Il2CppObject* bitposition) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadFloat", 2);
				return __bnm__method__(buffer, bitposition);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Append(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, BNM::Types::ulong $value, BNM::IL2CPP::Il2CppObject* bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Append", 4);
				return __bnm__method__(buffer, $value, bitposition, bits);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Append_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, BNM::Types::ulong $value, BNM::IL2CPP::Il2CppObject* bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Append", 4);
				return __bnm__method__(buffer, $value, bitposition, bits);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Append_2(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, BNM::Types::uint $value, BNM::IL2CPP::Il2CppObject* bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Append", 4);
				return __bnm__method__(buffer, $value, bitposition, bits);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Append_3(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, BNM::Types::ulong $value, BNM::IL2CPP::Il2CppObject* bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Append", 4);
				return __bnm__method__(buffer, $value, bitposition, bits);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Write(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, BNM::Types::ulong $value, BNM::IL2CPP::Il2CppObject* bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Write", 4);
				return __bnm__method__(buffer, $value, bitposition, bits);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Write_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, BNM::Types::ulong $value, BNM::IL2CPP::Il2CppObject* bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Write", 4);
				return __bnm__method__(buffer, $value, bitposition, bits);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Write_2(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, BNM::Types::ulong $value, BNM::IL2CPP::Il2CppObject* bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Write", 4);
				return __bnm__method__(buffer, $value, bitposition, bits);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T WriteBool(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, bool b, BNM::IL2CPP::Il2CppObject* bitposition) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteBool", 3);
				return __bnm__method__(buffer, b, bitposition);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T WriteBool_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, bool b, BNM::IL2CPP::Il2CppObject* bitposition) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteBool", 3);
				return __bnm__method__(buffer, b, bitposition);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T WriteBool_2(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, bool b, BNM::IL2CPP::Il2CppObject* bitposition) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteBool", 3);
				return __bnm__method__(buffer, b, bitposition);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T Read(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, BNM::IL2CPP::Il2CppObject* bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Read", 3);
				return __bnm__method__(buffer, bitposition, bits);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T Read_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, BNM::IL2CPP::Il2CppObject* bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Read", 3);
				return __bnm__method__(buffer, bitposition, bits);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T Read_2(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, BNM::IL2CPP::Il2CppObject* bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Read", 3);
				return __bnm__method__(buffer, bitposition, bits);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ReadUInt64(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, BNM::IL2CPP::Il2CppObject* bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadUInt64", 3);
				return __bnm__method__(buffer, bitposition, bits);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ReadUInt64_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, BNM::IL2CPP::Il2CppObject* bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadUInt64", 3);
				return __bnm__method__(buffer, bitposition, bits);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ReadUInt64_2(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, BNM::IL2CPP::Il2CppObject* bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadUInt64", 3);
				return __bnm__method__(buffer, bitposition, bits);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T ReadUInt32(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, BNM::IL2CPP::Il2CppObject* bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadUInt32", 3);
				return __bnm__method__(buffer, bitposition, bits);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T ReadUInt32_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, BNM::IL2CPP::Il2CppObject* bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadUInt32", 3);
				return __bnm__method__(buffer, bitposition, bits);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T ReadUInt32_2(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, BNM::IL2CPP::Il2CppObject* bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadUInt32", 3);
				return __bnm__method__(buffer, bitposition, bits);
			}
			/* @brief Orig Type: System.UInt16 */
			template <typename T = BNM::Types::ushort> static T ReadUInt16(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, BNM::IL2CPP::Il2CppObject* bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadUInt16", 3);
				return __bnm__method__(buffer, bitposition, bits);
			}
			/* @brief Orig Type: System.UInt16 */
			template <typename T = BNM::Types::ushort> static T ReadUInt16_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, BNM::IL2CPP::Il2CppObject* bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadUInt16", 3);
				return __bnm__method__(buffer, bitposition, bits);
			}
			/* @brief Orig Type: System.UInt16 */
			template <typename T = BNM::Types::ushort> static T ReadUInt16_2(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, BNM::IL2CPP::Il2CppObject* bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadUInt16", 3);
				return __bnm__method__(buffer, bitposition, bits);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T ReadByte(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, BNM::IL2CPP::Il2CppObject* bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadByte", 3);
				return __bnm__method__(buffer, bitposition, bits);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T ReadByte_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, BNM::IL2CPP::Il2CppObject* bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadByte", 3);
				return __bnm__method__(buffer, bitposition, bits);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T ReadByte_2(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, BNM::IL2CPP::Il2CppObject* bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadByte", 3);
				return __bnm__method__(buffer, bitposition, bits);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T ReadBool(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, BNM::IL2CPP::Il2CppObject* bitposition) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadBool", 2);
				return __bnm__method__(buffer, bitposition);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T ReadBool_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, BNM::IL2CPP::Il2CppObject* bitposition) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadBool", 2);
				return __bnm__method__(buffer, bitposition);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T ReadBool_2(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, BNM::IL2CPP::Il2CppObject* bitposition) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadBool", 2);
				return __bnm__method__(buffer, bitposition);
			}
			/* @brief Orig Type: System.Char */
			template <typename T = char> static T ReadChar(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, BNM::IL2CPP::Il2CppObject* bitposition) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadChar", 2);
				return __bnm__method__(buffer, bitposition);
			}
			/* @brief Orig Type: System.Char */
			template <typename T = char> static T ReadChar_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, BNM::IL2CPP::Il2CppObject* bitposition) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadChar", 2);
				return __bnm__method__(buffer, bitposition);
			}
			/* @brief Orig Type: System.Char */
			template <typename T = char> static T ReadChar_2(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, BNM::IL2CPP::Il2CppObject* bitposition) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadChar", 2);
				return __bnm__method__(buffer, bitposition);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ReadOutSafe(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* source, int srcStartPos, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* target, BNM::IL2CPP::Il2CppObject* bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadOutSafe", 5);
				return __bnm__method__(source, srcStartPos, target, bitposition, bits);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ReadOutSafe_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* source, int srcStartPos, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* target, BNM::IL2CPP::Il2CppObject* bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadOutSafe", 5);
				return __bnm__method__(source, srcStartPos, target, bitposition, bits);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ReadOutSafe_2(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* source, int srcStartPos, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* target, BNM::IL2CPP::Il2CppObject* bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadOutSafe", 5);
				return __bnm__method__(source, srcStartPos, target, bitposition, bits);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ReadOutSafe_3(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* source, int srcStartPos, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* target, BNM::IL2CPP::Il2CppObject* bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadOutSafe", 5);
				return __bnm__method__(source, srcStartPos, target, bitposition, bits);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T IndexAsUInt64(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int index) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IndexAsUInt64", 2);
				return __bnm__method__(buffer, index);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T IndexAsUInt64_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int index) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IndexAsUInt64", 2);
				return __bnm__method__(buffer, index);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T IndexAsUInt32(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int index) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IndexAsUInt32", 2);
				return __bnm__method__(buffer, index);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T IndexAsUInt32_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int index) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IndexAsUInt32", 2);
				return __bnm__method__(buffer, index);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T IndexAsUInt8(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int index) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IndexAsUInt8", 2);
				return __bnm__method__(buffer, index);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T IndexAsUInt8_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, int index) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IndexAsUInt8", 2);
				return __bnm__method__(buffer, index);
			}
			
		};
	}
}
