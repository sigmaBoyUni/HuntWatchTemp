#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class F16C

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "F16C", BNM::Image("Unity.Burst.dll"));
		}
		
		/* @brief Orig Type: System.UInt16[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T BaseTable() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("BaseTable");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.UInt16[] */
		static void set_BaseTable(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("BaseTable");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.SByte[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T ShiftTable() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ShiftTable");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.SByte[] */
		static void set_ShiftTable(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("ShiftTable");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T get_IsF16CSupported() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsF16CSupported", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T HalfToFloat(BNM::Types::ushort h) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HalfToFloat", 1);
			return __bnm__method__(h);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T cvtph_ps(BNM::IL2CPP::Il2CppObject* a) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("cvtph_ps", 1);
			return __bnm__method__(a);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v256 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T mm256_cvtph_ps(BNM::IL2CPP::Il2CppObject* a) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mm256_cvtph_ps", 1);
			return __bnm__method__(a);
		}
		/* @brief Orig Type: System.UInt16 */
		template <typename T = BNM::Types::ushort> static T FloatToHalf(BNM::Types::uint f, int rounding) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FloatToHalf", 2);
			return __bnm__method__(f, rounding);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T cvtps_ph(BNM::IL2CPP::Il2CppObject* a, int rounding) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("cvtps_ph", 2);
			return __bnm__method__(a, rounding);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T mm256_cvtps_ph(BNM::IL2CPP::Il2CppObject* a, int rounding) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mm256_cvtps_ph", 2);
			return __bnm__method__(a, rounding);
		}
		
	};
}
