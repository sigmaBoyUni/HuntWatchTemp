#pragma once
#include <BNMIncludes.hpp>

namespace System {
	class Marvin

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("System", "Marvin", BNM::Image("mscorlib.dll"));
		}
		
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T $DefaultSeed$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$DefaultSeed$");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.UInt64 */
		static void set_$DefaultSeed$(BNM::Types::ulong value) {
			static BNM::Field<BNM::Types::ulong> __bnm__field__ = StaticClass().GetField("$DefaultSeed$");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ComputeHash32(void* /*GENERICTYPE*/ data, BNM::Types::ulong seed) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ComputeHash32", 2);
			return __bnm__method__(data, seed);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ComputeHash32_1(BNM::IL2CPP::Il2CppObject* data, int count, BNM::Types::ulong seed) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ComputeHash32", 3);
			return __bnm__method__(data, count, seed);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Block(BNM::IL2CPP::Il2CppObject* rp0, BNM::IL2CPP::Il2CppObject* rp1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Block", 2);
			return __bnm__method__(rp0, rp1);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T _rotl(BNM::Types::uint $value, int shift) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("_rotl", 2);
			return __bnm__method__($value, shift);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T get_DefaultSeed() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_DefaultSeed", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T GenerateSeed() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GenerateSeed", 0);
			return __bnm__method__();
		}
		
	};
}
