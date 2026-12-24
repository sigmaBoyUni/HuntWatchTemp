#pragma once
#include <BNMIncludes.hpp>

namespace System {
	class BitConverter

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("System", "BitConverter", BNM::Image("mscorlib.dll"));
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T IsLittleEndian() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("IsLittleEndian");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		static void set_IsLittleEndian(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("IsLittleEndian");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Byte[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T GetBytes(int $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetBytes", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Byte[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T GetBytes_1(int64_t $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetBytes", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Byte[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T GetBytes_2(BNM::Types::ushort $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetBytes", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Byte[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T GetBytes_3(BNM::Types::uint $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetBytes", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T TryWriteBytes(void* /*GENERICTYPE*/ destination, BNM::Types::uint $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryWriteBytes", 2);
			return __bnm__method__(destination, $value);
		}
		/* @brief Orig Type: System.Byte[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T GetBytes_4(BNM::Types::ulong $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetBytes", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Byte[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T GetBytes_5(float $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetBytes", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Int16 */
		template <typename T = short> static T ToInt16(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* $value, int startIndex) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToInt16", 2);
			return __bnm__method__($value, startIndex);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ToInt32(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* $value, int startIndex) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToInt32", 2);
			return __bnm__method__($value, startIndex);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ToInt32_1(void* /*GENERICTYPE*/ $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToInt32", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Int64 */
		template <typename T = int64_t> static T ToInt64(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* $value, int startIndex) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToInt64", 2);
			return __bnm__method__($value, startIndex);
		}
		/* @brief Orig Type: System.UInt16 */
		template <typename T = BNM::Types::ushort> static T ToUInt16(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* $value, int startIndex) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToUInt16", 2);
			return __bnm__method__($value, startIndex);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T ToUInt32(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* $value, int startIndex) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToUInt32", 2);
			return __bnm__method__($value, startIndex);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T ToUInt64(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* $value, int startIndex) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToUInt64", 2);
			return __bnm__method__($value, startIndex);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T ToSingle(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* $value, int startIndex) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToSingle", 2);
			return __bnm__method__($value, startIndex);
		}
		/* @brief Orig Type: System.Double */
		template <typename T = double> static T ToDouble(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* $value, int startIndex) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToDouble", 2);
			return __bnm__method__($value, startIndex);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T ToString(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* $value, int startIndex, int length) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToString", 3);
			return __bnm__method__($value, startIndex, length);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T ToString_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToString", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Int64 */
		template <typename T = int64_t> static T DoubleToInt64Bits(double $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DoubleToInt64Bits", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Double */
		template <typename T = double> static T Int64BitsToDouble(int64_t $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Int64BitsToDouble", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T SingleToInt32Bits(float $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SingleToInt32Bits", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T Int32BitsToSingle(int $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Int32BitsToSingle", 1);
			return __bnm__method__($value);
		}
		
	};
}
