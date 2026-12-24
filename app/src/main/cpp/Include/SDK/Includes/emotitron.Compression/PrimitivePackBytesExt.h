#pragma once
#include <BNMIncludes.hpp>

namespace emotitron {
	namespace Compression {
		class PrimitivePackBytesExt

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("emotitron.Compression", "PrimitivePackBytesExt", BNM::Image("Assembly-CSharp.dll"));
			}
			
			
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T WritePackedBytes(BNM::Types::ulong buffer, BNM::Types::ulong $value, BNM::IL2CPP::Il2CppObject* bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WritePackedBytes", 4);
				return __bnm__method__(buffer, $value, bitposition, bits);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T WritePackedBytes_1(BNM::Types::uint buffer, BNM::Types::uint $value, BNM::IL2CPP::Il2CppObject* bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WritePackedBytes", 4);
				return __bnm__method__(buffer, $value, bitposition, bits);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T InjectPackedBytes(BNM::Types::ulong $value, BNM::IL2CPP::Il2CppObject* buffer, BNM::IL2CPP::Il2CppObject* bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectPackedBytes", 4);
				return __bnm__method__($value, buffer, bitposition, bits);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T InjectPackedBytes_1(BNM::Types::uint $value, BNM::IL2CPP::Il2CppObject* buffer, BNM::IL2CPP::Il2CppObject* bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectPackedBytes", 4);
				return __bnm__method__($value, buffer, bitposition, bits);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ReadPackedBytes(BNM::Types::ulong buffer, BNM::IL2CPP::Il2CppObject* bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadPackedBytes", 3);
				return __bnm__method__(buffer, bitposition, bits);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T ReadPackedBytes_1(BNM::Types::uint buffer, BNM::IL2CPP::Il2CppObject* bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadPackedBytes", 3);
				return __bnm__method__(buffer, bitposition, bits);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T WriteSignedPackedBytes(BNM::Types::ulong buffer, int $value, BNM::IL2CPP::Il2CppObject* bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteSignedPackedBytes", 4);
				return __bnm__method__(buffer, $value, bitposition, bits);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T ReadSignedPackedBytes(BNM::Types::ulong buffer, BNM::IL2CPP::Il2CppObject* bitposition, int bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadSignedPackedBytes", 3);
				return __bnm__method__(buffer, bitposition, bits);
			}
			
		};
	}
}
