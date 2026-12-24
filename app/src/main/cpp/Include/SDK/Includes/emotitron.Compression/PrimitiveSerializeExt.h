#pragma once
#include <BNMIncludes.hpp>

namespace emotitron {
	namespace Compression {
		class PrimitiveSerializeExt

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("emotitron.Compression", "PrimitiveSerializeExt", BNM::Image("Assembly-CSharp.dll"));
			}
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T overrunerror() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("overrunerror");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_overrunerror(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("overrunerror");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Inject(BNM::IL2CPP::Il2CppObject* $value, BNM::IL2CPP::Il2CppObject* buffer, BNM::IL2CPP::Il2CppObject* bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Inject", 4);
				return __bnm__method__($value, buffer, bitposition, bits);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Inject_1(BNM::IL2CPP::Il2CppObject* $value, BNM::IL2CPP::Il2CppObject* buffer, BNM::IL2CPP::Il2CppObject* bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Inject", 4);
				return __bnm__method__($value, buffer, bitposition, bits);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Inject_2(BNM::IL2CPP::Il2CppObject* $value, BNM::IL2CPP::Il2CppObject* buffer, BNM::IL2CPP::Il2CppObject* bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Inject", 4);
				return __bnm__method__($value, buffer, bitposition, bits);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Inject_3(BNM::IL2CPP::Il2CppObject* $value, BNM::IL2CPP::Il2CppObject* buffer, BNM::IL2CPP::Il2CppObject* bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Inject", 4);
				return __bnm__method__($value, buffer, bitposition, bits);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T WriteSigned(BNM::Types::ulong buffer, int $value, BNM::IL2CPP::Il2CppObject* bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteSigned", 4);
				return __bnm__method__(buffer, $value, bitposition, bits);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T InjectSigned(int64_t $value, BNM::IL2CPP::Il2CppObject* buffer, BNM::IL2CPP::Il2CppObject* bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectSigned", 4);
				return __bnm__method__($value, buffer, bitposition, bits);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T InjectSigned_1(int $value, BNM::IL2CPP::Il2CppObject* buffer, BNM::IL2CPP::Il2CppObject* bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectSigned", 4);
				return __bnm__method__($value, buffer, bitposition, bits);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T InjectSigned_2(short $value, BNM::IL2CPP::Il2CppObject* buffer, BNM::IL2CPP::Il2CppObject* bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectSigned", 4);
				return __bnm__method__($value, buffer, bitposition, bits);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T InjectSigned_3(BNM::Types::sbyte $value, BNM::IL2CPP::Il2CppObject* buffer, BNM::IL2CPP::Il2CppObject* bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectSigned", 4);
				return __bnm__method__($value, buffer, bitposition, bits);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T ReadSigned(BNM::Types::ulong buffer, BNM::IL2CPP::Il2CppObject* bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadSigned", 3);
				return __bnm__method__(buffer, bitposition, bits);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T WriteSigned_1(BNM::Types::uint buffer, int $value, BNM::IL2CPP::Il2CppObject* bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteSigned", 4);
				return __bnm__method__(buffer, $value, bitposition, bits);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T InjectSigned_4(int64_t $value, BNM::IL2CPP::Il2CppObject* buffer, BNM::IL2CPP::Il2CppObject* bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectSigned", 4);
				return __bnm__method__($value, buffer, bitposition, bits);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T InjectSigned_5(int $value, BNM::IL2CPP::Il2CppObject* buffer, BNM::IL2CPP::Il2CppObject* bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectSigned", 4);
				return __bnm__method__($value, buffer, bitposition, bits);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T InjectSigned_6(short $value, BNM::IL2CPP::Il2CppObject* buffer, BNM::IL2CPP::Il2CppObject* bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectSigned", 4);
				return __bnm__method__($value, buffer, bitposition, bits);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T InjectSigned_7(BNM::Types::sbyte $value, BNM::IL2CPP::Il2CppObject* buffer, BNM::IL2CPP::Il2CppObject* bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectSigned", 4);
				return __bnm__method__($value, buffer, bitposition, bits);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T ReadSigned_1(BNM::Types::uint buffer, BNM::IL2CPP::Il2CppObject* bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadSigned", 3);
				return __bnm__method__(buffer, bitposition, bits);
			}
			/* @brief Orig Type: System.UInt16 */
			template <typename T = BNM::Types::ushort> static T WriteSigned_2(BNM::Types::ushort buffer, int $value, BNM::IL2CPP::Il2CppObject* bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteSigned", 4);
				return __bnm__method__(buffer, $value, bitposition, bits);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T InjectSigned_8(int64_t $value, BNM::IL2CPP::Il2CppObject* buffer, BNM::IL2CPP::Il2CppObject* bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectSigned", 4);
				return __bnm__method__($value, buffer, bitposition, bits);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T InjectSigned_9(int $value, BNM::IL2CPP::Il2CppObject* buffer, BNM::IL2CPP::Il2CppObject* bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectSigned", 4);
				return __bnm__method__($value, buffer, bitposition, bits);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T InjectSigned_10(short $value, BNM::IL2CPP::Il2CppObject* buffer, BNM::IL2CPP::Il2CppObject* bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectSigned", 4);
				return __bnm__method__($value, buffer, bitposition, bits);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T InjectSigned_11(BNM::Types::sbyte $value, BNM::IL2CPP::Il2CppObject* buffer, BNM::IL2CPP::Il2CppObject* bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectSigned", 4);
				return __bnm__method__($value, buffer, bitposition, bits);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T ReadSigned_2(BNM::Types::ushort buffer, BNM::IL2CPP::Il2CppObject* bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadSigned", 3);
				return __bnm__method__(buffer, bitposition, bits);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T WriteSigned_3(BNM::Types::byte buffer, int $value, BNM::IL2CPP::Il2CppObject* bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteSigned", 4);
				return __bnm__method__(buffer, $value, bitposition, bits);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T InjectSigned_12(int64_t $value, BNM::IL2CPP::Il2CppObject* buffer, BNM::IL2CPP::Il2CppObject* bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectSigned", 4);
				return __bnm__method__($value, buffer, bitposition, bits);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T InjectSigned_13(int $value, BNM::IL2CPP::Il2CppObject* buffer, BNM::IL2CPP::Il2CppObject* bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectSigned", 4);
				return __bnm__method__($value, buffer, bitposition, bits);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T InjectSigned_14(short $value, BNM::IL2CPP::Il2CppObject* buffer, BNM::IL2CPP::Il2CppObject* bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectSigned", 4);
				return __bnm__method__($value, buffer, bitposition, bits);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T InjectSigned_15(BNM::Types::sbyte $value, BNM::IL2CPP::Il2CppObject* buffer, BNM::IL2CPP::Il2CppObject* bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectSigned", 4);
				return __bnm__method__($value, buffer, bitposition, bits);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T ReadSigned_3(BNM::Types::byte buffer, BNM::IL2CPP::Il2CppObject* bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadSigned", 3);
				return __bnm__method__(buffer, bitposition, bits);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T WritetBool(BNM::Types::ulong buffer, bool $value, BNM::IL2CPP::Il2CppObject* bitposition) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WritetBool", 3);
				return __bnm__method__(buffer, $value, bitposition);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T WritetBool_1(BNM::Types::uint buffer, bool $value, BNM::IL2CPP::Il2CppObject* bitposition) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WritetBool", 3);
				return __bnm__method__(buffer, $value, bitposition);
			}
			/* @brief Orig Type: System.UInt16 */
			template <typename T = BNM::Types::ushort> static T WritetBool_2(BNM::Types::ushort buffer, bool $value, BNM::IL2CPP::Il2CppObject* bitposition) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WritetBool", 3);
				return __bnm__method__(buffer, $value, bitposition);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T WritetBool_3(BNM::Types::byte buffer, bool $value, BNM::IL2CPP::Il2CppObject* bitposition) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WritetBool", 3);
				return __bnm__method__(buffer, $value, bitposition);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Inject_4(bool $value, BNM::IL2CPP::Il2CppObject* buffer, BNM::IL2CPP::Il2CppObject* bitposition) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Inject", 3);
				return __bnm__method__($value, buffer, bitposition);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Inject_5(bool $value, BNM::IL2CPP::Il2CppObject* buffer, BNM::IL2CPP::Il2CppObject* bitposition) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Inject", 3);
				return __bnm__method__($value, buffer, bitposition);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Inject_6(bool $value, BNM::IL2CPP::Il2CppObject* buffer, BNM::IL2CPP::Il2CppObject* bitposition) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Inject", 3);
				return __bnm__method__($value, buffer, bitposition);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Inject_7(bool $value, BNM::IL2CPP::Il2CppObject* buffer, BNM::IL2CPP::Il2CppObject* bitposition) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Inject", 3);
				return __bnm__method__($value, buffer, bitposition);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T ReadBool(BNM::Types::ulong buffer, BNM::IL2CPP::Il2CppObject* bitposition) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadBool", 2);
				return __bnm__method__(buffer, bitposition);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T ReadtBool(BNM::Types::uint buffer, BNM::IL2CPP::Il2CppObject* bitposition) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadtBool", 2);
				return __bnm__method__(buffer, bitposition);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T ReadBool_1(BNM::Types::ushort buffer, BNM::IL2CPP::Il2CppObject* bitposition) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadBool", 2);
				return __bnm__method__(buffer, bitposition);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T ReadBool_2(BNM::Types::byte buffer, BNM::IL2CPP::Il2CppObject* bitposition) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadBool", 2);
				return __bnm__method__(buffer, bitposition);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T Write(BNM::Types::ulong buffer, BNM::Types::ulong $value, BNM::IL2CPP::Il2CppObject* bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Write", 4);
				return __bnm__method__(buffer, $value, bitposition, bits);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T Write_1(BNM::Types::uint buffer, BNM::Types::ulong $value, BNM::IL2CPP::Il2CppObject* bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Write", 4);
				return __bnm__method__(buffer, $value, bitposition, bits);
			}
			/* @brief Orig Type: System.UInt16 */
			template <typename T = BNM::Types::ushort> static T Write_2(BNM::Types::ushort buffer, BNM::Types::ulong $value, BNM::IL2CPP::Il2CppObject* bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Write", 4);
				return __bnm__method__(buffer, $value, bitposition, bits);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T Write_3(BNM::Types::byte buffer, BNM::Types::ulong $value, BNM::IL2CPP::Il2CppObject* bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Write", 4);
				return __bnm__method__(buffer, $value, bitposition, bits);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Inject_8(BNM::Types::ulong $value, BNM::IL2CPP::Il2CppObject* buffer, BNM::IL2CPP::Il2CppObject* bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Inject", 4);
				return __bnm__method__($value, buffer, bitposition, bits);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Inject_9(BNM::Types::ulong $value, BNM::IL2CPP::Il2CppObject* buffer, int bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Inject", 4);
				return __bnm__method__($value, buffer, bitposition, bits);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Inject_10(BNM::Types::uint $value, BNM::IL2CPP::Il2CppObject* buffer, BNM::IL2CPP::Il2CppObject* bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Inject", 4);
				return __bnm__method__($value, buffer, bitposition, bits);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Inject_11(BNM::Types::uint $value, BNM::IL2CPP::Il2CppObject* buffer, int bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Inject", 4);
				return __bnm__method__($value, buffer, bitposition, bits);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Inject_12(BNM::Types::ushort $value, BNM::IL2CPP::Il2CppObject* buffer, BNM::IL2CPP::Il2CppObject* bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Inject", 4);
				return __bnm__method__($value, buffer, bitposition, bits);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Inject_13(BNM::Types::ushort $value, BNM::IL2CPP::Il2CppObject* buffer, int bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Inject", 4);
				return __bnm__method__($value, buffer, bitposition, bits);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Inject_14(BNM::Types::byte $value, BNM::IL2CPP::Il2CppObject* buffer, BNM::IL2CPP::Il2CppObject* bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Inject", 4);
				return __bnm__method__($value, buffer, bitposition, bits);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Inject_15(BNM::Types::byte $value, BNM::IL2CPP::Il2CppObject* buffer, int bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Inject", 4);
				return __bnm__method__($value, buffer, bitposition, bits);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T InjectUnsigned(int64_t $value, BNM::IL2CPP::Il2CppObject* buffer, BNM::IL2CPP::Il2CppObject* bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectUnsigned", 4);
				return __bnm__method__($value, buffer, bitposition, bits);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T InjectUnsigned_1(int $value, BNM::IL2CPP::Il2CppObject* buffer, BNM::IL2CPP::Il2CppObject* bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectUnsigned", 4);
				return __bnm__method__($value, buffer, bitposition, bits);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T InjectUnsigned_2(short $value, BNM::IL2CPP::Il2CppObject* buffer, BNM::IL2CPP::Il2CppObject* bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectUnsigned", 4);
				return __bnm__method__($value, buffer, bitposition, bits);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T InjectUnsigned_3(BNM::Types::sbyte $value, BNM::IL2CPP::Il2CppObject* buffer, BNM::IL2CPP::Il2CppObject* bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectUnsigned", 4);
				return __bnm__method__($value, buffer, bitposition, bits);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Inject_16(BNM::Types::ulong $value, BNM::IL2CPP::Il2CppObject* buffer, BNM::IL2CPP::Il2CppObject* bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Inject", 4);
				return __bnm__method__($value, buffer, bitposition, bits);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Inject_17(BNM::Types::ulong $value, BNM::IL2CPP::Il2CppObject* buffer, int bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Inject", 4);
				return __bnm__method__($value, buffer, bitposition, bits);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Inject_18(BNM::Types::uint $value, BNM::IL2CPP::Il2CppObject* buffer, BNM::IL2CPP::Il2CppObject* bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Inject", 4);
				return __bnm__method__($value, buffer, bitposition, bits);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Inject_19(BNM::Types::uint $value, BNM::IL2CPP::Il2CppObject* buffer, int bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Inject", 4);
				return __bnm__method__($value, buffer, bitposition, bits);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Inject_20(BNM::Types::ushort $value, BNM::IL2CPP::Il2CppObject* buffer, BNM::IL2CPP::Il2CppObject* bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Inject", 4);
				return __bnm__method__($value, buffer, bitposition, bits);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Inject_21(BNM::Types::ushort $value, BNM::IL2CPP::Il2CppObject* buffer, int bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Inject", 4);
				return __bnm__method__($value, buffer, bitposition, bits);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Inject_22(BNM::Types::byte $value, BNM::IL2CPP::Il2CppObject* buffer, BNM::IL2CPP::Il2CppObject* bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Inject", 4);
				return __bnm__method__($value, buffer, bitposition, bits);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Inject_23(BNM::Types::byte $value, BNM::IL2CPP::Il2CppObject* buffer, int bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Inject", 4);
				return __bnm__method__($value, buffer, bitposition, bits);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T InjectUnsigned_4(int64_t $value, BNM::IL2CPP::Il2CppObject* buffer, BNM::IL2CPP::Il2CppObject* bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectUnsigned", 4);
				return __bnm__method__($value, buffer, bitposition, bits);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T InjectUnsigned_5(int $value, BNM::IL2CPP::Il2CppObject* buffer, BNM::IL2CPP::Il2CppObject* bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectUnsigned", 4);
				return __bnm__method__($value, buffer, bitposition, bits);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T InjectUnsigned_6(short $value, BNM::IL2CPP::Il2CppObject* buffer, BNM::IL2CPP::Il2CppObject* bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectUnsigned", 4);
				return __bnm__method__($value, buffer, bitposition, bits);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T InjectUnsigned_7(BNM::Types::sbyte $value, BNM::IL2CPP::Il2CppObject* buffer, BNM::IL2CPP::Il2CppObject* bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectUnsigned", 4);
				return __bnm__method__($value, buffer, bitposition, bits);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Inject_24(BNM::Types::ulong $value, BNM::IL2CPP::Il2CppObject* buffer, BNM::IL2CPP::Il2CppObject* bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Inject", 4);
				return __bnm__method__($value, buffer, bitposition, bits);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Inject_25(BNM::Types::ulong $value, BNM::IL2CPP::Il2CppObject* buffer, int bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Inject", 4);
				return __bnm__method__($value, buffer, bitposition, bits);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Inject_26(BNM::Types::uint $value, BNM::IL2CPP::Il2CppObject* buffer, BNM::IL2CPP::Il2CppObject* bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Inject", 4);
				return __bnm__method__($value, buffer, bitposition, bits);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Inject_27(BNM::Types::uint $value, BNM::IL2CPP::Il2CppObject* buffer, int bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Inject", 4);
				return __bnm__method__($value, buffer, bitposition, bits);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Inject_28(BNM::Types::ushort $value, BNM::IL2CPP::Il2CppObject* buffer, BNM::IL2CPP::Il2CppObject* bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Inject", 4);
				return __bnm__method__($value, buffer, bitposition, bits);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Inject_29(BNM::Types::ushort $value, BNM::IL2CPP::Il2CppObject* buffer, int bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Inject", 4);
				return __bnm__method__($value, buffer, bitposition, bits);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Inject_30(BNM::Types::byte $value, BNM::IL2CPP::Il2CppObject* buffer, BNM::IL2CPP::Il2CppObject* bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Inject", 4);
				return __bnm__method__($value, buffer, bitposition, bits);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Inject_31(BNM::Types::byte $value, BNM::IL2CPP::Il2CppObject* buffer, int bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Inject", 4);
				return __bnm__method__($value, buffer, bitposition, bits);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Inject_32(BNM::Types::ulong $value, BNM::IL2CPP::Il2CppObject* buffer, BNM::IL2CPP::Il2CppObject* bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Inject", 4);
				return __bnm__method__($value, buffer, bitposition, bits);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Inject_33(BNM::Types::ulong $value, BNM::IL2CPP::Il2CppObject* buffer, int bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Inject", 4);
				return __bnm__method__($value, buffer, bitposition, bits);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Inject_34(BNM::Types::uint $value, BNM::IL2CPP::Il2CppObject* buffer, BNM::IL2CPP::Il2CppObject* bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Inject", 4);
				return __bnm__method__($value, buffer, bitposition, bits);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Inject_35(BNM::Types::uint $value, BNM::IL2CPP::Il2CppObject* buffer, int bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Inject", 4);
				return __bnm__method__($value, buffer, bitposition, bits);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Inject_36(BNM::Types::ushort $value, BNM::IL2CPP::Il2CppObject* buffer, BNM::IL2CPP::Il2CppObject* bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Inject", 4);
				return __bnm__method__($value, buffer, bitposition, bits);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Inject_37(BNM::Types::ushort $value, BNM::IL2CPP::Il2CppObject* buffer, int bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Inject", 4);
				return __bnm__method__($value, buffer, bitposition, bits);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Inject_38(BNM::Types::byte $value, BNM::IL2CPP::Il2CppObject* buffer, BNM::IL2CPP::Il2CppObject* bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Inject", 4);
				return __bnm__method__($value, buffer, bitposition, bits);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Inject_39(BNM::Types::byte $value, BNM::IL2CPP::Il2CppObject* buffer, int bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Inject", 4);
				return __bnm__method__($value, buffer, bitposition, bits);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T Extract(BNM::Types::ulong $value, int bits, BNM::IL2CPP::Il2CppObject* bitposition) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Extract", 3);
				return __bnm__method__($value, bits, bitposition);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T Read(BNM::Types::ulong $value, BNM::IL2CPP::Il2CppObject* bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Read", 3);
				return __bnm__method__($value, bitposition, bits);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T Extract_1(BNM::Types::ulong $value, BNM::IL2CPP::Il2CppObject* bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Extract", 3);
				return __bnm__method__($value, bitposition, bits);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T Extract_2(BNM::Types::ulong $value, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Extract", 2);
				return __bnm__method__($value, bits);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T Read_1(BNM::Types::uint $value, BNM::IL2CPP::Il2CppObject* bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Read", 3);
				return __bnm__method__($value, bitposition, bits);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T Extract_3(BNM::Types::uint $value, BNM::IL2CPP::Il2CppObject* bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Extract", 3);
				return __bnm__method__($value, bitposition, bits);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T Extract_4(BNM::Types::uint $value, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Extract", 2);
				return __bnm__method__($value, bits);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T Read_2(BNM::Types::ushort $value, BNM::IL2CPP::Il2CppObject* bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Read", 3);
				return __bnm__method__($value, bitposition, bits);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T Extract_5(BNM::Types::ushort $value, BNM::IL2CPP::Il2CppObject* bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Extract", 3);
				return __bnm__method__($value, bitposition, bits);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T Read_3(BNM::Types::byte $value, BNM::IL2CPP::Il2CppObject* bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Read", 3);
				return __bnm__method__($value, bitposition, bits);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T Extract_6(BNM::Types::byte $value, BNM::IL2CPP::Il2CppObject* bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Extract", 3);
				return __bnm__method__($value, bitposition, bits);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T Extract_7(BNM::Types::byte $value, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Extract", 2);
				return __bnm__method__($value, bits);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Inject_40(float f, BNM::IL2CPP::Il2CppObject* buffer, BNM::IL2CPP::Il2CppObject* bitposition) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Inject", 3);
				return __bnm__method__(f, buffer, bitposition);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T ReadFloat(BNM::Types::ulong buffer, BNM::IL2CPP::Il2CppObject* bitposition) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadFloat", 2);
				return __bnm__method__(buffer, bitposition);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T ExtractFloat(BNM::Types::ulong buffer, BNM::IL2CPP::Il2CppObject* bitposition) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ExtractFloat", 2);
				return __bnm__method__(buffer, bitposition);
			}
			/* @brief Orig Type: System.UInt16 */
			template <typename T = BNM::Types::ushort> static T InjectAsHalfFloat(float f, BNM::IL2CPP::Il2CppObject* buffer, BNM::IL2CPP::Il2CppObject* bitposition) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectAsHalfFloat", 3);
				return __bnm__method__(f, buffer, bitposition);
			}
			/* @brief Orig Type: System.UInt16 */
			template <typename T = BNM::Types::ushort> static T InjectAsHalfFloat_1(float f, BNM::IL2CPP::Il2CppObject* buffer, BNM::IL2CPP::Il2CppObject* bitposition) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectAsHalfFloat", 3);
				return __bnm__method__(f, buffer, bitposition);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T ReadHalfFloat(BNM::Types::ulong buffer, BNM::IL2CPP::Il2CppObject* bitposition) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadHalfFloat", 2);
				return __bnm__method__(buffer, bitposition);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T ExtractHalfFloat(BNM::Types::ulong buffer, BNM::IL2CPP::Il2CppObject* bitposition) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ExtractHalfFloat", 2);
				return __bnm__method__(buffer, bitposition);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T ReadHalfFloat_1(BNM::Types::uint buffer, BNM::IL2CPP::Il2CppObject* bitposition) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadHalfFloat", 2);
				return __bnm__method__(buffer, bitposition);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T ExtractHalfFloat_1(BNM::Types::uint buffer, BNM::IL2CPP::Il2CppObject* bitposition) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ExtractHalfFloat", 2);
				return __bnm__method__(buffer, bitposition);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Inject_41(BNM::Types::ulong $value, BNM::IL2CPP::Il2CppObject* buffer, int bits, BNM::IL2CPP::Il2CppObject* bitposition) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Inject", 4);
				return __bnm__method__($value, buffer, bits, bitposition);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Inject_42(BNM::Types::ulong $value, BNM::IL2CPP::Il2CppObject* buffer, int bits, BNM::IL2CPP::Il2CppObject* bitposition) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Inject", 4);
				return __bnm__method__($value, buffer, bits, bitposition);
			}
			
		};
	}
}
