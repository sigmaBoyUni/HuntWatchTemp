#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class Neon : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "Neon", BNM::Image("Unity.Burst.dll"));
		}
		
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T get_IsNeonSupported() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsNeonSupported", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vadd_s8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vadd_s8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vaddq_s8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vaddq_s8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vadd_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vadd_s16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vaddq_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vaddq_s16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vadd_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vadd_s32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vaddq_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vaddq_s32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vadd_s64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vadd_s64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vaddq_s64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vaddq_s64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vadd_u8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vadd_u8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vaddq_u8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vaddq_u8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vadd_u16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vadd_u16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vaddq_u16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vaddq_u16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vadd_u32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vadd_u32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vaddq_u32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vaddq_u32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vadd_u64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vadd_u64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vaddq_u64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vaddq_u64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vadd_f32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vadd_f32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vaddq_f32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vaddq_f32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vaddl_s8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vaddl_s8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vaddl_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vaddl_s16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vaddl_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vaddl_s32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vaddl_u8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vaddl_u8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vaddl_u16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vaddl_u16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vaddl_u32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vaddl_u32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vaddw_s8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vaddw_s8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vaddw_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vaddw_s16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vaddw_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vaddw_s32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vaddw_u8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vaddw_u8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vaddw_u16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vaddw_u16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vaddw_u32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vaddw_u32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vhadd_s8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vhadd_s8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vhaddq_s8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vhaddq_s8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vhadd_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vhadd_s16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vhaddq_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vhaddq_s16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vhadd_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vhadd_s32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vhaddq_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vhaddq_s32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vhadd_u8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vhadd_u8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vhaddq_u8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vhaddq_u8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vhadd_u16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vhadd_u16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vhaddq_u16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vhaddq_u16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vhadd_u32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vhadd_u32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vhaddq_u32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vhaddq_u32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vrhadd_s8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vrhadd_s8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vrhaddq_s8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vrhaddq_s8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vrhadd_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vrhadd_s16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vrhaddq_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vrhaddq_s16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vrhadd_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vrhadd_s32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vrhaddq_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vrhaddq_s32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vrhadd_u8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vrhadd_u8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vrhaddq_u8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vrhaddq_u8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vrhadd_u16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vrhadd_u16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vrhaddq_u16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vrhaddq_u16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vrhadd_u32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vrhadd_u32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vrhaddq_u32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vrhaddq_u32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqadd_s8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqadd_s8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqaddq_s8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqaddq_s8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqadd_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqadd_s16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqaddq_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqaddq_s16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqadd_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqadd_s32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqaddq_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqaddq_s32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqadd_s64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqadd_s64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqaddq_s64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqaddq_s64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqadd_u8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqadd_u8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqaddq_u8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqaddq_u8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqadd_u16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqadd_u16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqaddq_u16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqaddq_u16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqadd_u32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqadd_u32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqaddq_u32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqaddq_u32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqadd_u64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqadd_u64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqaddq_u64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqaddq_u64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vaddhn_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vaddhn_s16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vaddhn_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vaddhn_s32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vaddhn_s64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vaddhn_s64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vaddhn_u16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vaddhn_u16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vaddhn_u32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vaddhn_u32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vaddhn_u64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vaddhn_u64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vraddhn_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vraddhn_s16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vraddhn_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vraddhn_s32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vraddhn_s64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vraddhn_s64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vraddhn_u16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vraddhn_u16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vraddhn_u32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vraddhn_u32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vraddhn_u64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vraddhn_u64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmul_s8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmul_s8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmulq_s8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmulq_s8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmul_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmul_s16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmulq_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmulq_s16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmul_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmul_s32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmulq_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmulq_s32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmul_u8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmul_u8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmulq_u8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmulq_u8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmul_u16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmul_u16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmulq_u16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmulq_u16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmul_u32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmul_u32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmulq_u32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmulq_u32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmul_f32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmul_f32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmulq_f32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmulq_f32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmla_s8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmla_s8", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmlaq_s8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmlaq_s8", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmla_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmla_s16", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmlaq_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmlaq_s16", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmla_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmla_s32", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmlaq_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmlaq_s32", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmla_u8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmla_u8", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmlaq_u8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmlaq_u8", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmla_u16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmla_u16", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmlaq_u16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmlaq_u16", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmla_u32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmla_u32", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmlaq_u32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmlaq_u32", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmla_f32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmla_f32", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmlaq_f32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmlaq_f32", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmlal_s8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmlal_s8", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmlal_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmlal_s16", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmlal_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmlal_s32", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmlal_u8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmlal_u8", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmlal_u16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmlal_u16", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmlal_u32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmlal_u32", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmls_s8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmls_s8", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmlsq_s8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmlsq_s8", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmls_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmls_s16", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmlsq_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmlsq_s16", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmls_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmls_s32", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmlsq_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmlsq_s32", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmls_u8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmls_u8", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmlsq_u8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmlsq_u8", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmls_u16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmls_u16", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmlsq_u16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmlsq_u16", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmls_u32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmls_u32", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmlsq_u32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmlsq_u32", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmls_f32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmls_f32", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmlsq_f32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmlsq_f32", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmlsl_s8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmlsl_s8", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmlsl_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmlsl_s16", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmlsl_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmlsl_s32", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmlsl_u8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmlsl_u8", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmlsl_u16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmlsl_u16", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmlsl_u32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmlsl_u32", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vfma_f32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vfma_f32", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vfmaq_f32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vfmaq_f32", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vfms_f32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vfms_f32", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vfmsq_f32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vfmsq_f32", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqdmulh_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqdmulh_s16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqdmulhq_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqdmulhq_s16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqdmulh_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqdmulh_s32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqdmulhq_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqdmulhq_s32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqrdmulh_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqrdmulh_s16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqrdmulhq_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqrdmulhq_s16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqrdmulh_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqrdmulh_s32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqrdmulhq_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqrdmulhq_s32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqdmlal_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqdmlal_s16", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqdmlal_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqdmlal_s32", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqdmlsl_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqdmlsl_s16", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqdmlsl_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqdmlsl_s32", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmull_s8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmull_s8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmull_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmull_s16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmull_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmull_s32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmull_u8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmull_u8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmull_u16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmull_u16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmull_u32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmull_u32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqdmull_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqdmull_s16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqdmull_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqdmull_s32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vsub_s8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vsub_s8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vsubq_s8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vsubq_s8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vsub_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vsub_s16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vsubq_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vsubq_s16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vsub_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vsub_s32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vsubq_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vsubq_s32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vsub_s64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vsub_s64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vsubq_s64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vsubq_s64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vsub_u8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vsub_u8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vsubq_u8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vsubq_u8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vsub_u16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vsub_u16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vsubq_u16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vsubq_u16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vsub_u32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vsub_u32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vsubq_u32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vsubq_u32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vsub_u64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vsub_u64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vsubq_u64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vsubq_u64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vsub_f32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vsub_f32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vsubq_f32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vsubq_f32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vsubl_s8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vsubl_s8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vsubl_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vsubl_s16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vsubl_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vsubl_s32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vsubl_u8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vsubl_u8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vsubl_u16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vsubl_u16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vsubl_u32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vsubl_u32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vsubw_s8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vsubw_s8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vsubw_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vsubw_s16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vsubw_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vsubw_s32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vsubw_u8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vsubw_u8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vsubw_u16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vsubw_u16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vsubw_u32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vsubw_u32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vhsub_s8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vhsub_s8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vhsubq_s8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vhsubq_s8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vhsub_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vhsub_s16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vhsubq_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vhsubq_s16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vhsub_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vhsub_s32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vhsubq_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vhsubq_s32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vhsub_u8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vhsub_u8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vhsubq_u8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vhsubq_u8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vhsub_u16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vhsub_u16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vhsubq_u16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vhsubq_u16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vhsub_u32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vhsub_u32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vhsubq_u32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vhsubq_u32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqsub_s8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqsub_s8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqsubq_s8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqsubq_s8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqsub_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqsub_s16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqsubq_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqsubq_s16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqsub_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqsub_s32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqsubq_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqsubq_s32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqsub_s64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqsub_s64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqsubq_s64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqsubq_s64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqsub_u8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqsub_u8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqsubq_u8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqsubq_u8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqsub_u16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqsub_u16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqsubq_u16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqsubq_u16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqsub_u32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqsub_u32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqsubq_u32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqsubq_u32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqsub_u64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqsub_u64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqsubq_u64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqsubq_u64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vsubhn_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vsubhn_s16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vsubhn_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vsubhn_s32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vsubhn_s64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vsubhn_s64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vsubhn_u16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vsubhn_u16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vsubhn_u32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vsubhn_u32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vsubhn_u64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vsubhn_u64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vrsubhn_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vrsubhn_s16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vrsubhn_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vrsubhn_s32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vrsubhn_s64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vrsubhn_s64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vrsubhn_u16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vrsubhn_u16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vrsubhn_u32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vrsubhn_u32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vrsubhn_u64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vrsubhn_u64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vceq_s8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vceq_s8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vceqq_s8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vceqq_s8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vceq_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vceq_s16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vceqq_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vceqq_s16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vceq_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vceq_s32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vceqq_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vceqq_s32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vceq_u8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vceq_u8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vceqq_u8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vceqq_u8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vceq_u16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vceq_u16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vceqq_u16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vceqq_u16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vceq_u32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vceq_u32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vceqq_u32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vceqq_u32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vceq_f32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vceq_f32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vceqq_f32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vceqq_f32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcge_s8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcge_s8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcgeq_s8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcgeq_s8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcge_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcge_s16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcgeq_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcgeq_s16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcge_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcge_s32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcgeq_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcgeq_s32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcge_u8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcge_u8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcgeq_u8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcgeq_u8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcge_u16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcge_u16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcgeq_u16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcgeq_u16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcge_u32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcge_u32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcgeq_u32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcgeq_u32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcge_f32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcge_f32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcgeq_f32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcgeq_f32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcle_s8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcle_s8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcleq_s8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcleq_s8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcle_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcle_s16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcleq_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcleq_s16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcle_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcle_s32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcleq_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcleq_s32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcle_u8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcle_u8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcleq_u8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcleq_u8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcle_u16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcle_u16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcleq_u16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcleq_u16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcle_u32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcle_u32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcleq_u32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcleq_u32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcle_f32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcle_f32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcleq_f32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcleq_f32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcgt_s8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcgt_s8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcgtq_s8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcgtq_s8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcgt_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcgt_s16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcgtq_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcgtq_s16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcgt_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcgt_s32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcgtq_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcgtq_s32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcgt_u8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcgt_u8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcgtq_u8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcgtq_u8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcgt_u16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcgt_u16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcgtq_u16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcgtq_u16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcgt_u32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcgt_u32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcgtq_u32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcgtq_u32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcgt_f32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcgt_f32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcgtq_f32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcgtq_f32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vclt_s8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vclt_s8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcltq_s8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcltq_s8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vclt_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vclt_s16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcltq_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcltq_s16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vclt_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vclt_s32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcltq_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcltq_s32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vclt_u8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vclt_u8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcltq_u8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcltq_u8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vclt_u16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vclt_u16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcltq_u16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcltq_u16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vclt_u32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vclt_u32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcltq_u32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcltq_u32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vclt_f32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vclt_f32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcltq_f32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcltq_f32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcage_f32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcage_f32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcageq_f32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcageq_f32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcale_f32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcale_f32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcaleq_f32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcaleq_f32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcagt_f32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcagt_f32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcagtq_f32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcagtq_f32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcalt_f32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcalt_f32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcaltq_f32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcaltq_f32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vtst_s8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vtst_s8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vtstq_s8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vtstq_s8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vtst_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vtst_s16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vtstq_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vtstq_s16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vtst_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vtst_s32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vtstq_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vtstq_s32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vtst_u8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vtst_u8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vtstq_u8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vtstq_u8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vtst_u16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vtst_u16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vtstq_u16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vtstq_u16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vtst_u32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vtst_u32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vtstq_u32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vtstq_u32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vabd_s8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vabd_s8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vabdq_s8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vabdq_s8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vabd_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vabd_s16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vabdq_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vabdq_s16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vabd_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vabd_s32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vabdq_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vabdq_s32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vabd_u8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vabd_u8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vabdq_u8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vabdq_u8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vabd_u16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vabd_u16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vabdq_u16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vabdq_u16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vabd_u32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vabd_u32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vabdq_u32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vabdq_u32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vabd_f32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vabd_f32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vabdq_f32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vabdq_f32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vabdl_s8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vabdl_s8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vabdl_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vabdl_s16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vabdl_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vabdl_s32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vabdl_u8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vabdl_u8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vabdl_u16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vabdl_u16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vabdl_u32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vabdl_u32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vaba_s8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vaba_s8", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vabaq_s8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vabaq_s8", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vaba_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vaba_s16", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vabaq_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vabaq_s16", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vaba_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vaba_s32", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vabaq_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vabaq_s32", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vaba_u8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vaba_u8", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vabaq_u8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vabaq_u8", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vaba_u16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vaba_u16", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vabaq_u16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vabaq_u16", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vaba_u32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vaba_u32", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vabaq_u32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vabaq_u32", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vabal_s8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vabal_s8", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vabal_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vabal_s16", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vabal_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vabal_s32", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vabal_u8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vabal_u8", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vabal_u16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vabal_u16", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vabal_u32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vabal_u32", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmax_s8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmax_s8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmaxq_s8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmaxq_s8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmax_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmax_s16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmaxq_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmaxq_s16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmax_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmax_s32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmaxq_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmaxq_s32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmax_u8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmax_u8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmaxq_u8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmaxq_u8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmax_u16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmax_u16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmaxq_u16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmaxq_u16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmax_u32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmax_u32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmaxq_u32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmaxq_u32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmax_f32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmax_f32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmaxq_f32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmaxq_f32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmin_s8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmin_s8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vminq_s8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vminq_s8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmin_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmin_s16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vminq_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vminq_s16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmin_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmin_s32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vminq_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vminq_s32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmin_u8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmin_u8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vminq_u8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vminq_u8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmin_u16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmin_u16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vminq_u16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vminq_u16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmin_u32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmin_u32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vminq_u32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vminq_u32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmin_f32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmin_f32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vminq_f32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vminq_f32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vshl_s8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vshl_s8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vshlq_s8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vshlq_s8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vshl_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vshl_s16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vshlq_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vshlq_s16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vshl_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vshl_s32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vshlq_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vshlq_s32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vshl_s64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vshl_s64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vshlq_s64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vshlq_s64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vshl_u8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vshl_u8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vshlq_u8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vshlq_u8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vshl_u16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vshl_u16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vshlq_u16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vshlq_u16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vshl_u32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vshl_u32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vshlq_u32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vshlq_u32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vshl_u64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vshl_u64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vshlq_u64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vshlq_u64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqshl_s8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqshl_s8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqshlq_s8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqshlq_s8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqshl_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqshl_s16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqshlq_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqshlq_s16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqshl_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqshl_s32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqshlq_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqshlq_s32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqshl_s64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqshl_s64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqshlq_s64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqshlq_s64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqshl_u8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqshl_u8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqshlq_u8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqshlq_u8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqshl_u16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqshl_u16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqshlq_u16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqshlq_u16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqshl_u32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqshl_u32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqshlq_u32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqshlq_u32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqshl_u64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqshl_u64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqshlq_u64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqshlq_u64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vrshl_s8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vrshl_s8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vrshlq_s8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vrshlq_s8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vrshl_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vrshl_s16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vrshlq_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vrshlq_s16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vrshl_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vrshl_s32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vrshlq_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vrshlq_s32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vrshl_s64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vrshl_s64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vrshlq_s64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vrshlq_s64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vrshl_u8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vrshl_u8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vrshlq_u8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vrshlq_u8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vrshl_u16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vrshl_u16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vrshlq_u16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vrshlq_u16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vrshl_u32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vrshl_u32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vrshlq_u32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vrshlq_u32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vrshl_u64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vrshl_u64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vrshlq_u64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vrshlq_u64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqrshl_s8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqrshl_s8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqrshlq_s8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqrshlq_s8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqrshl_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqrshl_s16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqrshlq_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqrshlq_s16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqrshl_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqrshl_s32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqrshlq_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqrshlq_s32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqrshl_s64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqrshl_s64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqrshlq_s64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqrshlq_s64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqrshl_u8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqrshl_u8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqrshlq_u8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqrshlq_u8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqrshl_u16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqrshl_u16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqrshlq_u16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqrshlq_u16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqrshl_u32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqrshl_u32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqrshlq_u32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqrshlq_u32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqrshl_u64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqrshl_u64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqrshlq_u64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqrshlq_u64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vshr_n_s8(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vshr_n_s8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vshrq_n_s8(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vshrq_n_s8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vshr_n_s16(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vshr_n_s16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vshrq_n_s16(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vshrq_n_s16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vshr_n_s32(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vshr_n_s32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vshrq_n_s32(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vshrq_n_s32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vshr_n_s64(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vshr_n_s64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vshrq_n_s64(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vshrq_n_s64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vshr_n_u8(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vshr_n_u8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vshrq_n_u8(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vshrq_n_u8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vshr_n_u16(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vshr_n_u16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vshrq_n_u16(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vshrq_n_u16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vshr_n_u32(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vshr_n_u32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vshrq_n_u32(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vshrq_n_u32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vshr_n_u64(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vshr_n_u64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vshrq_n_u64(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vshrq_n_u64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vshl_n_s8(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vshl_n_s8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vshlq_n_s8(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vshlq_n_s8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vshl_n_s16(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vshl_n_s16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vshlq_n_s16(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vshlq_n_s16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vshl_n_s32(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vshl_n_s32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vshlq_n_s32(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vshlq_n_s32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vshl_n_s64(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vshl_n_s64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vshlq_n_s64(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vshlq_n_s64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vshl_n_u8(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vshl_n_u8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vshlq_n_u8(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vshlq_n_u8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vshl_n_u16(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vshl_n_u16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vshlq_n_u16(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vshlq_n_u16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vshl_n_u32(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vshl_n_u32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vshlq_n_u32(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vshlq_n_u32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vshl_n_u64(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vshl_n_u64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vshlq_n_u64(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vshlq_n_u64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vrshr_n_s8(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vrshr_n_s8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vrshrq_n_s8(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vrshrq_n_s8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vrshr_n_s16(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vrshr_n_s16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vrshrq_n_s16(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vrshrq_n_s16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vrshr_n_s32(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vrshr_n_s32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vrshrq_n_s32(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vrshrq_n_s32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vrshr_n_s64(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vrshr_n_s64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vrshrq_n_s64(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vrshrq_n_s64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vrshr_n_u8(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vrshr_n_u8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vrshrq_n_u8(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vrshrq_n_u8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vrshr_n_u16(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vrshr_n_u16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vrshrq_n_u16(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vrshrq_n_u16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vrshr_n_u32(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vrshr_n_u32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vrshrq_n_u32(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vrshrq_n_u32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vrshr_n_u64(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vrshr_n_u64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vrshrq_n_u64(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vrshrq_n_u64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vsra_n_s8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vsra_n_s8", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vsraq_n_s8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vsraq_n_s8", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vsra_n_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vsra_n_s16", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vsraq_n_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vsraq_n_s16", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vsra_n_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vsra_n_s32", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vsraq_n_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vsraq_n_s32", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vsra_n_s64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vsra_n_s64", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vsraq_n_s64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vsraq_n_s64", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vsra_n_u8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vsra_n_u8", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vsraq_n_u8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vsraq_n_u8", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vsra_n_u16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vsra_n_u16", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vsraq_n_u16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vsraq_n_u16", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vsra_n_u32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vsra_n_u32", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vsraq_n_u32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vsraq_n_u32", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vsra_n_u64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vsra_n_u64", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vsraq_n_u64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vsraq_n_u64", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vrsra_n_s8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vrsra_n_s8", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vrsraq_n_s8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vrsraq_n_s8", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vrsra_n_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vrsra_n_s16", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vrsraq_n_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vrsraq_n_s16", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vrsra_n_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vrsra_n_s32", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vrsraq_n_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vrsraq_n_s32", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vrsra_n_s64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vrsra_n_s64", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vrsraq_n_s64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vrsraq_n_s64", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vrsra_n_u8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vrsra_n_u8", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vrsraq_n_u8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vrsraq_n_u8", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vrsra_n_u16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vrsra_n_u16", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vrsraq_n_u16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vrsraq_n_u16", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vrsra_n_u32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vrsra_n_u32", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vrsraq_n_u32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vrsraq_n_u32", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vrsra_n_u64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vrsra_n_u64", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vrsraq_n_u64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vrsraq_n_u64", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqshl_n_s8(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqshl_n_s8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqshlq_n_s8(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqshlq_n_s8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqshl_n_s16(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqshl_n_s16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqshlq_n_s16(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqshlq_n_s16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqshl_n_s32(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqshl_n_s32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqshlq_n_s32(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqshlq_n_s32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqshl_n_s64(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqshl_n_s64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqshlq_n_s64(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqshlq_n_s64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqshl_n_u8(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqshl_n_u8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqshlq_n_u8(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqshlq_n_u8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqshl_n_u16(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqshl_n_u16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqshlq_n_u16(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqshlq_n_u16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqshl_n_u32(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqshl_n_u32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqshlq_n_u32(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqshlq_n_u32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqshl_n_u64(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqshl_n_u64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqshlq_n_u64(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqshlq_n_u64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqshlu_n_s8(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqshlu_n_s8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqshluq_n_s8(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqshluq_n_s8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqshlu_n_s16(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqshlu_n_s16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqshluq_n_s16(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqshluq_n_s16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqshlu_n_s32(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqshlu_n_s32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqshluq_n_s32(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqshluq_n_s32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqshlu_n_s64(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqshlu_n_s64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqshluq_n_s64(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqshluq_n_s64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vshrn_n_s16(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vshrn_n_s16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vshrn_n_s32(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vshrn_n_s32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vshrn_n_s64(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vshrn_n_s64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vshrn_n_u16(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vshrn_n_u16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vshrn_n_u32(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vshrn_n_u32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vshrn_n_u64(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vshrn_n_u64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqshrun_n_s16(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqshrun_n_s16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqshrun_n_s32(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqshrun_n_s32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqshrun_n_s64(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqshrun_n_s64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqrshrun_n_s16(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqrshrun_n_s16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqrshrun_n_s32(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqrshrun_n_s32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqrshrun_n_s64(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqrshrun_n_s64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqshrn_n_s16(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqshrn_n_s16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqshrn_n_s32(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqshrn_n_s32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqshrn_n_s64(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqshrn_n_s64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqshrn_n_u16(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqshrn_n_u16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqshrn_n_u32(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqshrn_n_u32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqshrn_n_u64(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqshrn_n_u64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vrshrn_n_s16(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vrshrn_n_s16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vrshrn_n_s32(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vrshrn_n_s32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vrshrn_n_s64(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vrshrn_n_s64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vrshrn_n_u16(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vrshrn_n_u16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vrshrn_n_u32(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vrshrn_n_u32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vrshrn_n_u64(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vrshrn_n_u64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqrshrn_n_s16(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqrshrn_n_s16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqrshrn_n_s32(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqrshrn_n_s32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqrshrn_n_s64(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqrshrn_n_s64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqrshrn_n_u16(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqrshrn_n_u16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqrshrn_n_u32(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqrshrn_n_u32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqrshrn_n_u64(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqrshrn_n_u64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vshll_n_s8(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vshll_n_s8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vshll_n_s16(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vshll_n_s16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vshll_n_s32(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vshll_n_s32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vshll_n_u8(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vshll_n_u8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vshll_n_u16(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vshll_n_u16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vshll_n_u32(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vshll_n_u32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vsri_n_s8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vsri_n_s8", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vsriq_n_s8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vsriq_n_s8", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vsri_n_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vsri_n_s16", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vsriq_n_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vsriq_n_s16", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vsri_n_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vsri_n_s32", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vsriq_n_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vsriq_n_s32", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vsri_n_s64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vsri_n_s64", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vsriq_n_s64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vsriq_n_s64", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vsri_n_u8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vsri_n_u8", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vsriq_n_u8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vsriq_n_u8", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vsri_n_u16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vsri_n_u16", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vsriq_n_u16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vsriq_n_u16", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vsri_n_u32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vsri_n_u32", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vsriq_n_u32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vsriq_n_u32", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vsri_n_u64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vsri_n_u64", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vsriq_n_u64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vsriq_n_u64", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vsli_n_s8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vsli_n_s8", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vsliq_n_s8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vsliq_n_s8", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vsli_n_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vsli_n_s16", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vsliq_n_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vsliq_n_s16", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vsli_n_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vsli_n_s32", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vsliq_n_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vsliq_n_s32", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vsli_n_s64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vsli_n_s64", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vsliq_n_s64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vsliq_n_s64", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vsli_n_u8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vsli_n_u8", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vsliq_n_u8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vsliq_n_u8", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vsli_n_u16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vsli_n_u16", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vsliq_n_u16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vsliq_n_u16", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vsli_n_u32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vsli_n_u32", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vsliq_n_u32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vsliq_n_u32", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vsli_n_u64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vsli_n_u64", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vsliq_n_u64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vsliq_n_u64", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcvt_s32_f32(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcvt_s32_f32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcvtq_s32_f32(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcvtq_s32_f32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcvt_u32_f32(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcvt_u32_f32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcvtq_u32_f32(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcvtq_u32_f32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcvt_n_s32_f32(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcvt_n_s32_f32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcvtq_n_s32_f32(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcvtq_n_s32_f32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcvt_n_u32_f32(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcvt_n_u32_f32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcvtq_n_u32_f32(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcvtq_n_u32_f32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcvt_f32_s32(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcvt_f32_s32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcvtq_f32_s32(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcvtq_f32_s32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcvt_f32_u32(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcvt_f32_u32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcvtq_f32_u32(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcvtq_f32_u32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcvt_n_f32_s32(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcvt_n_f32_s32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcvtq_n_f32_s32(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcvtq_n_f32_s32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcvt_n_f32_u32(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcvt_n_f32_u32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcvtq_n_f32_u32(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcvtq_n_f32_u32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmovn_s16(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmovn_s16", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmovn_s32(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmovn_s32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmovn_s64(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmovn_s64", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmovn_u16(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmovn_u16", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmovn_u32(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmovn_u32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmovn_u64(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmovn_u64", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmovn_high_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmovn_high_s16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmovn_high_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmovn_high_s32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmovn_high_s64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmovn_high_s64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmovn_high_u16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmovn_high_u16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmovn_high_u32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmovn_high_u32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmovn_high_u64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmovn_high_u64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmovl_s8(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmovl_s8", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmovl_s16(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmovl_s16", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmovl_s32(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmovl_s32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmovl_u8(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmovl_u8", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmovl_u16(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmovl_u16", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmovl_u32(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmovl_u32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqmovn_s16(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqmovn_s16", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqmovn_s32(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqmovn_s32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqmovn_s64(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqmovn_s64", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqmovn_u16(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqmovn_u16", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqmovn_u32(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqmovn_u32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqmovn_u64(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqmovn_u64", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqmovun_s16(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqmovun_s16", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqmovun_s32(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqmovun_s32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqmovun_s64(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqmovun_s64", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmla_lane_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmla_lane_s16", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmlaq_lane_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmlaq_lane_s16", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmla_lane_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmla_lane_s32", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmlaq_lane_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmlaq_lane_s32", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmla_lane_u16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmla_lane_u16", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmlaq_lane_u16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmlaq_lane_u16", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmla_lane_u32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmla_lane_u32", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmlaq_lane_u32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmlaq_lane_u32", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmla_lane_f32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmla_lane_f32", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmlaq_lane_f32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmlaq_lane_f32", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmlal_lane_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmlal_lane_s16", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmlal_lane_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmlal_lane_s32", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmlal_lane_u16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmlal_lane_u16", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmlal_lane_u32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmlal_lane_u32", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqdmlal_lane_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqdmlal_lane_s16", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqdmlal_lane_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqdmlal_lane_s32", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmls_lane_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmls_lane_s16", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmlsq_lane_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmlsq_lane_s16", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmls_lane_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmls_lane_s32", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmlsq_lane_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmlsq_lane_s32", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmls_lane_u16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmls_lane_u16", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmlsq_lane_u16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmlsq_lane_u16", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmls_lane_u32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmls_lane_u32", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmlsq_lane_u32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmlsq_lane_u32", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmls_lane_f32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmls_lane_f32", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmlsq_lane_f32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmlsq_lane_f32", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmlsl_lane_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmlsl_lane_s16", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmlsl_lane_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmlsl_lane_s32", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmlsl_lane_u16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmlsl_lane_u16", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmlsl_lane_u32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmlsl_lane_u32", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqdmlsl_lane_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqdmlsl_lane_s16", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqdmlsl_lane_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqdmlsl_lane_s32", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmul_n_s16(BNM::IL2CPP::Il2CppObject* a0, short a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmul_n_s16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmulq_n_s16(BNM::IL2CPP::Il2CppObject* a0, short a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmulq_n_s16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmul_n_s32(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmul_n_s32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmulq_n_s32(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmulq_n_s32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmul_n_u16(BNM::IL2CPP::Il2CppObject* a0, BNM::Types::ushort a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmul_n_u16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmulq_n_u16(BNM::IL2CPP::Il2CppObject* a0, BNM::Types::ushort a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmulq_n_u16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmul_n_u32(BNM::IL2CPP::Il2CppObject* a0, BNM::Types::uint a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmul_n_u32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmulq_n_u32(BNM::IL2CPP::Il2CppObject* a0, BNM::Types::uint a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmulq_n_u32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmul_n_f32(BNM::IL2CPP::Il2CppObject* a0, float a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmul_n_f32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmulq_n_f32(BNM::IL2CPP::Il2CppObject* a0, float a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmulq_n_f32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmul_lane_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmul_lane_s16", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmulq_lane_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmulq_lane_s16", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmul_lane_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmul_lane_s32", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmulq_lane_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmulq_lane_s32", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmul_lane_u16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmul_lane_u16", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmulq_lane_u16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmulq_lane_u16", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmul_lane_u32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmul_lane_u32", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmulq_lane_u32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmulq_lane_u32", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmul_lane_f32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmul_lane_f32", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmulq_lane_f32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmulq_lane_f32", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmull_n_s16(BNM::IL2CPP::Il2CppObject* a0, short a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmull_n_s16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmull_n_s32(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmull_n_s32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmull_n_u16(BNM::IL2CPP::Il2CppObject* a0, BNM::Types::ushort a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmull_n_u16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmull_n_u32(BNM::IL2CPP::Il2CppObject* a0, BNM::Types::uint a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmull_n_u32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmull_lane_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmull_lane_s16", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmull_lane_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmull_lane_s32", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmull_lane_u16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmull_lane_u16", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmull_lane_u32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmull_lane_u32", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqdmull_n_s16(BNM::IL2CPP::Il2CppObject* a0, short a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqdmull_n_s16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqdmull_n_s32(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqdmull_n_s32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqdmull_lane_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqdmull_lane_s16", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqdmull_lane_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqdmull_lane_s32", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqdmulh_n_s16(BNM::IL2CPP::Il2CppObject* a0, short a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqdmulh_n_s16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqdmulhq_n_s16(BNM::IL2CPP::Il2CppObject* a0, short a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqdmulhq_n_s16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqdmulh_n_s32(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqdmulh_n_s32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqdmulhq_n_s32(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqdmulhq_n_s32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqdmulh_lane_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqdmulh_lane_s16", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqdmulhq_lane_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqdmulhq_lane_s16", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqdmulh_lane_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqdmulh_lane_s32", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqdmulhq_lane_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqdmulhq_lane_s32", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqrdmulh_n_s16(BNM::IL2CPP::Il2CppObject* a0, short a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqrdmulh_n_s16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqrdmulhq_n_s16(BNM::IL2CPP::Il2CppObject* a0, short a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqrdmulhq_n_s16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqrdmulh_n_s32(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqrdmulh_n_s32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqrdmulhq_n_s32(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqrdmulhq_n_s32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqrdmulh_lane_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqrdmulh_lane_s16", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqrdmulhq_lane_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqrdmulhq_lane_s16", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqrdmulh_lane_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqrdmulh_lane_s32", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqrdmulhq_lane_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqrdmulhq_lane_s32", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmla_n_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, short a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmla_n_s16", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmlaq_n_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, short a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmlaq_n_s16", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmla_n_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmla_n_s32", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmlaq_n_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmlaq_n_s32", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmla_n_u16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::Types::ushort a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmla_n_u16", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmlaq_n_u16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::Types::ushort a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmlaq_n_u16", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmla_n_u32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::Types::uint a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmla_n_u32", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmlaq_n_u32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::Types::uint a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmlaq_n_u32", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmla_n_f32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, float a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmla_n_f32", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmlaq_n_f32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, float a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmlaq_n_f32", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmlal_n_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, short a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmlal_n_s16", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmlal_n_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmlal_n_s32", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmlal_n_u16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::Types::ushort a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmlal_n_u16", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmlal_n_u32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::Types::uint a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmlal_n_u32", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqdmlal_n_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, short a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqdmlal_n_s16", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqdmlal_n_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqdmlal_n_s32", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmls_n_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, short a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmls_n_s16", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmlsq_n_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, short a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmlsq_n_s16", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmls_n_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmls_n_s32", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmlsq_n_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmlsq_n_s32", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmls_n_u16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::Types::ushort a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmls_n_u16", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmlsq_n_u16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::Types::ushort a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmlsq_n_u16", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmls_n_u32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::Types::uint a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmls_n_u32", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmlsq_n_u32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::Types::uint a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmlsq_n_u32", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmls_n_f32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, float a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmls_n_f32", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmlsq_n_f32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, float a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmlsq_n_f32", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmlsl_n_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, short a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmlsl_n_s16", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmlsl_n_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmlsl_n_s32", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmlsl_n_u16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::Types::ushort a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmlsl_n_u16", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmlsl_n_u32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::Types::uint a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmlsl_n_u32", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqdmlsl_n_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, short a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqdmlsl_n_s16", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqdmlsl_n_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqdmlsl_n_s32", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vabs_s8(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vabs_s8", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vabsq_s8(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vabsq_s8", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vabs_s16(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vabs_s16", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vabsq_s16(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vabsq_s16", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vabs_s32(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vabs_s32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vabsq_s32(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vabsq_s32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vabs_f32(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vabs_f32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vabsq_f32(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vabsq_f32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqabs_s8(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqabs_s8", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqabsq_s8(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqabsq_s8", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqabs_s16(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqabs_s16", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqabsq_s16(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqabsq_s16", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqabs_s32(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqabs_s32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqabsq_s32(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqabsq_s32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vneg_s8(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vneg_s8", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vnegq_s8(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vnegq_s8", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vneg_s16(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vneg_s16", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vnegq_s16(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vnegq_s16", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vneg_s32(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vneg_s32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vnegq_s32(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vnegq_s32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vneg_f32(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vneg_f32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vnegq_f32(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vnegq_f32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqneg_s8(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqneg_s8", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqnegq_s8(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqnegq_s8", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqneg_s16(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqneg_s16", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqnegq_s16(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqnegq_s16", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqneg_s32(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqneg_s32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqnegq_s32(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqnegq_s32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcls_s8(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcls_s8", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vclsq_s8(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vclsq_s8", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcls_s16(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcls_s16", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vclsq_s16(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vclsq_s16", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcls_s32(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcls_s32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vclsq_s32(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vclsq_s32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vclz_s8(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vclz_s8", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vclzq_s8(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vclzq_s8", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vclz_s16(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vclz_s16", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vclzq_s16(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vclzq_s16", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vclz_s32(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vclz_s32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vclzq_s32(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vclzq_s32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vclz_u8(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vclz_u8", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vclzq_u8(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vclzq_u8", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vclz_u16(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vclz_u16", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vclzq_u16(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vclzq_u16", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vclz_u32(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vclz_u32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vclzq_u32(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vclzq_u32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcnt_s8(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcnt_s8", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcntq_s8(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcntq_s8", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcnt_u8(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcnt_u8", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcntq_u8(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcntq_u8", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vrecpe_u32(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vrecpe_u32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vrecpeq_u32(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vrecpeq_u32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vrecpe_f32(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vrecpe_f32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vrecpeq_f32(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vrecpeq_f32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vrecps_f32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vrecps_f32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vrecpsq_f32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vrecpsq_f32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vrsqrte_u32(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vrsqrte_u32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vrsqrteq_u32(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vrsqrteq_u32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vrsqrte_f32(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vrsqrte_f32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vrsqrteq_f32(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vrsqrteq_f32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vrsqrts_f32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vrsqrts_f32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vrsqrtsq_f32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vrsqrtsq_f32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmvn_s8(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmvn_s8", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmvnq_s8(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmvnq_s8", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmvn_s16(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmvn_s16", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmvnq_s16(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmvnq_s16", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmvn_s32(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmvn_s32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmvnq_s32(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmvnq_s32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmvn_u8(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmvn_u8", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmvnq_u8(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmvnq_u8", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmvn_u16(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmvn_u16", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmvnq_u16(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmvnq_u16", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmvn_u32(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmvn_u32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmvnq_u32(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmvnq_u32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vand_s8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vand_s8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vandq_s8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vandq_s8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vand_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vand_s16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vandq_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vandq_s16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vand_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vand_s32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vandq_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vandq_s32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vand_s64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vand_s64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vandq_s64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vandq_s64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vand_u8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vand_u8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vandq_u8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vandq_u8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vand_u16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vand_u16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vandq_u16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vandq_u16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vand_u32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vand_u32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vandq_u32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vandq_u32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vand_u64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vand_u64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vandq_u64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vandq_u64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vorr_s8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vorr_s8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vorrq_s8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vorrq_s8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vorr_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vorr_s16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vorrq_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vorrq_s16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vorr_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vorr_s32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vorrq_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vorrq_s32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vorr_s64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vorr_s64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vorrq_s64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vorrq_s64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vorr_u8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vorr_u8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vorrq_u8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vorrq_u8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vorr_u16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vorr_u16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vorrq_u16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vorrq_u16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vorr_u32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vorr_u32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vorrq_u32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vorrq_u32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vorr_u64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vorr_u64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vorrq_u64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vorrq_u64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T veor_s8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("veor_s8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T veorq_s8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("veorq_s8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T veor_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("veor_s16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T veorq_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("veorq_s16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T veor_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("veor_s32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T veorq_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("veorq_s32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T veor_s64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("veor_s64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T veorq_s64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("veorq_s64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T veor_u8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("veor_u8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T veorq_u8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("veorq_u8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T veor_u16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("veor_u16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T veorq_u16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("veorq_u16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T veor_u32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("veor_u32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T veorq_u32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("veorq_u32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T veor_u64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("veor_u64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T veorq_u64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("veorq_u64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vbic_s8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vbic_s8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vbicq_s8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vbicq_s8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vbic_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vbic_s16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vbicq_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vbicq_s16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vbic_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vbic_s32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vbicq_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vbicq_s32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vbic_s64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vbic_s64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vbicq_s64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vbicq_s64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vbic_u8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vbic_u8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vbicq_u8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vbicq_u8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vbic_u16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vbic_u16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vbicq_u16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vbicq_u16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vbic_u32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vbic_u32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vbicq_u32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vbicq_u32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vbic_u64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vbic_u64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vbicq_u64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vbicq_u64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vorn_s8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vorn_s8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vornq_s8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vornq_s8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vorn_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vorn_s16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vornq_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vornq_s16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vorn_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vorn_s32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vornq_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vornq_s32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vorn_s64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vorn_s64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vornq_s64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vornq_s64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vorn_u8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vorn_u8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vornq_u8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vornq_u8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vorn_u16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vorn_u16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vornq_u16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vornq_u16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vorn_u32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vorn_u32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vornq_u32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vornq_u32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vorn_u64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vorn_u64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vornq_u64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vornq_u64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vbsl_s8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vbsl_s8", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vbslq_s8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vbslq_s8", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vbsl_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vbsl_s16", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vbslq_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vbslq_s16", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vbsl_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vbsl_s32", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vbslq_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vbslq_s32", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vbsl_s64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vbsl_s64", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vbslq_s64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vbslq_s64", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vbsl_u8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vbsl_u8", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vbslq_u8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vbslq_u8", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vbsl_u16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vbsl_u16", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vbslq_u16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vbslq_u16", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vbsl_u32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vbsl_u32", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vbslq_u32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vbslq_u32", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vbsl_u64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vbsl_u64", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vbslq_u64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vbslq_u64", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vbsl_f32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vbsl_f32", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vbslq_f32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vbslq_f32", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vdup_lane_s8(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vdup_lane_s8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vdupq_lane_s8(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vdupq_lane_s8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vdup_lane_s16(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vdup_lane_s16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vdupq_lane_s16(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vdupq_lane_s16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vdup_lane_s32(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vdup_lane_s32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vdupq_lane_s32(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vdupq_lane_s32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vdup_lane_s64(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vdup_lane_s64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vdupq_lane_s64(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vdupq_lane_s64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vdup_lane_u8(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vdup_lane_u8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vdupq_lane_u8(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vdupq_lane_u8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vdup_lane_u16(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vdup_lane_u16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vdupq_lane_u16(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vdupq_lane_u16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vdup_lane_u32(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vdup_lane_u32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vdupq_lane_u32(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vdupq_lane_u32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vdup_lane_u64(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vdup_lane_u64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vdupq_lane_u64(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vdupq_lane_u64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vdup_lane_f32(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vdup_lane_f32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vdupq_lane_f32(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vdupq_lane_f32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vpadd_s8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vpadd_s8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vpadd_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vpadd_s16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vpadd_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vpadd_s32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vpadd_u8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vpadd_u8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vpadd_u16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vpadd_u16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vpadd_u32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vpadd_u32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vpadd_f32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vpadd_f32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vpaddl_s8(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vpaddl_s8", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vpaddlq_s8(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vpaddlq_s8", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vpaddl_s16(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vpaddl_s16", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vpaddlq_s16(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vpaddlq_s16", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vpaddl_s32(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vpaddl_s32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vpaddlq_s32(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vpaddlq_s32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vpaddl_u8(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vpaddl_u8", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vpaddlq_u8(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vpaddlq_u8", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vpaddl_u16(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vpaddl_u16", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vpaddlq_u16(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vpaddlq_u16", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vpaddl_u32(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vpaddl_u32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vpaddlq_u32(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vpaddlq_u32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vpadal_s8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vpadal_s8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vpadalq_s8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vpadalq_s8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vpadal_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vpadal_s16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vpadalq_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vpadalq_s16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vpadal_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vpadal_s32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vpadalq_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vpadalq_s32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vpadal_u8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vpadal_u8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vpadalq_u8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vpadalq_u8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vpadal_u16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vpadal_u16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vpadalq_u16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vpadalq_u16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vpadal_u32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vpadal_u32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vpadalq_u32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vpadalq_u32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vpmax_s8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vpmax_s8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vpmax_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vpmax_s16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vpmax_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vpmax_s32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vpmax_u8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vpmax_u8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vpmax_u16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vpmax_u16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vpmax_u32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vpmax_u32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vpmax_f32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vpmax_f32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vpmin_s8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vpmin_s8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vpmin_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vpmin_s16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vpmin_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vpmin_s32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vpmin_u8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vpmin_u8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vpmin_u16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vpmin_u16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vpmin_u32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vpmin_u32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vpmin_f32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vpmin_f32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vext_s8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vext_s8", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vextq_s8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vextq_s8", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vext_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vext_s16", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vextq_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vextq_s16", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vext_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vext_s32", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vextq_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vextq_s32", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vext_s64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vext_s64", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vextq_s64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vextq_s64", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vext_u8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vext_u8", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vextq_u8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vextq_u8", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vext_u16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vext_u16", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vextq_u16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vextq_u16", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vext_u32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vext_u32", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vextq_u32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vextq_u32", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vext_u64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vext_u64", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vextq_u64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vextq_u64", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vext_f32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vext_f32", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vextq_f32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vextq_f32", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vrev64_s8(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vrev64_s8", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vrev64q_s8(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vrev64q_s8", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vrev64_s16(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vrev64_s16", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vrev64q_s16(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vrev64q_s16", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vrev64_s32(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vrev64_s32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vrev64q_s32(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vrev64q_s32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vrev64_u8(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vrev64_u8", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vrev64q_u8(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vrev64q_u8", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vrev64_u16(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vrev64_u16", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vrev64q_u16(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vrev64q_u16", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vrev64_u32(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vrev64_u32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vrev64q_u32(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vrev64q_u32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vrev64_f32(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vrev64_f32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vrev64q_f32(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vrev64q_f32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vrev32_s8(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vrev32_s8", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vrev32q_s8(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vrev32q_s8", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vrev32_s16(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vrev32_s16", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vrev32q_s16(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vrev32q_s16", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vrev32_u8(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vrev32_u8", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vrev32q_u8(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vrev32q_u8", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vrev32_u16(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vrev32_u16", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vrev32q_u16(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vrev32q_u16", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vrev16_s8(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vrev16_s8", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vrev16q_s8(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vrev16q_s8", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vrev16_u8(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vrev16_u8", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vrev16q_u8(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vrev16q_u8", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vtbl1_s8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vtbl1_s8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vtbl1_u8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vtbl1_u8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vtbx1_s8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vtbx1_s8", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vtbx1_u8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vtbx1_u8", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: System.Byte */
		template <typename T = BNM::Types::byte> static T vget_lane_u8(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vget_lane_u8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: System.UInt16 */
		template <typename T = BNM::Types::ushort> static T vget_lane_u16(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vget_lane_u16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T vget_lane_u32(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vget_lane_u32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T vget_lane_u64(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vget_lane_u64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: System.SByte */
		template <typename T = BNM::Types::sbyte> static T vget_lane_s8(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vget_lane_s8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: System.Int16 */
		template <typename T = short> static T vget_lane_s16(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vget_lane_s16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T vget_lane_s32(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vget_lane_s32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: System.Int64 */
		template <typename T = int64_t> static T vget_lane_s64(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vget_lane_s64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T vget_lane_f32(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vget_lane_f32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: System.Byte */
		template <typename T = BNM::Types::byte> static T vgetq_lane_u8(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vgetq_lane_u8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: System.UInt16 */
		template <typename T = BNM::Types::ushort> static T vgetq_lane_u16(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vgetq_lane_u16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T vgetq_lane_u32(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vgetq_lane_u32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T vgetq_lane_u64(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vgetq_lane_u64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: System.SByte */
		template <typename T = BNM::Types::sbyte> static T vgetq_lane_s8(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vgetq_lane_s8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: System.Int16 */
		template <typename T = short> static T vgetq_lane_s16(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vgetq_lane_s16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T vgetq_lane_s32(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vgetq_lane_s32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: System.Int64 */
		template <typename T = int64_t> static T vgetq_lane_s64(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vgetq_lane_s64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T vgetq_lane_f32(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vgetq_lane_f32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vset_lane_u8(BNM::Types::byte a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vset_lane_u8", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vset_lane_u16(BNM::Types::ushort a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vset_lane_u16", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vset_lane_u32(BNM::Types::uint a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vset_lane_u32", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vset_lane_u64(BNM::Types::ulong a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vset_lane_u64", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vset_lane_s8(BNM::Types::sbyte a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vset_lane_s8", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vset_lane_s16(short a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vset_lane_s16", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vset_lane_s32(int a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vset_lane_s32", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vset_lane_s64(int64_t a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vset_lane_s64", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vset_lane_f32(float a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vset_lane_f32", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vsetq_lane_u8(BNM::Types::byte a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vsetq_lane_u8", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vsetq_lane_u16(BNM::Types::ushort a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vsetq_lane_u16", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vsetq_lane_u32(BNM::Types::uint a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vsetq_lane_u32", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vsetq_lane_u64(BNM::Types::ulong a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vsetq_lane_u64", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vsetq_lane_s8(BNM::Types::sbyte a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vsetq_lane_s8", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vsetq_lane_s16(short a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vsetq_lane_s16", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vsetq_lane_s32(int a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vsetq_lane_s32", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vsetq_lane_s64(int64_t a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vsetq_lane_s64", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vsetq_lane_f32(float a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vsetq_lane_f32", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vfma_n_f32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, float a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vfma_n_f32", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vfmaq_n_f32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, float a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vfmaq_n_f32", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T get_IsNeonArmv82FeaturesSupported() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsNeonArmv82FeaturesSupported", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vadd_f64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vadd_f64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vaddq_f64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vaddq_f64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: System.Int64 */
		template <typename T = int64_t> static T vaddd_s64(int64_t a0, int64_t a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vaddd_s64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T vaddd_u64(BNM::Types::ulong a0, BNM::Types::ulong a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vaddd_u64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vaddl_high_s8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vaddl_high_s8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vaddl_high_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vaddl_high_s16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vaddl_high_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vaddl_high_s32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vaddl_high_u8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vaddl_high_u8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vaddl_high_u16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vaddl_high_u16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vaddl_high_u32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vaddl_high_u32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vaddw_high_s8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vaddw_high_s8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vaddw_high_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vaddw_high_s16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vaddw_high_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vaddw_high_s32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vaddw_high_u8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vaddw_high_u8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vaddw_high_u16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vaddw_high_u16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vaddw_high_u32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vaddw_high_u32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: System.SByte */
		template <typename T = BNM::Types::sbyte> static T vqaddb_s8(BNM::Types::sbyte a0, BNM::Types::sbyte a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqaddb_s8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: System.Int16 */
		template <typename T = short> static T vqaddh_s16(short a0, short a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqaddh_s16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T vqadds_s32(int a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqadds_s32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: System.Int64 */
		template <typename T = int64_t> static T vqaddd_s64(int64_t a0, int64_t a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqaddd_s64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: System.Byte */
		template <typename T = BNM::Types::byte> static T vqaddb_u8(BNM::Types::byte a0, BNM::Types::byte a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqaddb_u8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: System.UInt16 */
		template <typename T = BNM::Types::ushort> static T vqaddh_u16(BNM::Types::ushort a0, BNM::Types::ushort a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqaddh_u16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T vqadds_u32(BNM::Types::uint a0, BNM::Types::uint a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqadds_u32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T vqaddd_u64(BNM::Types::ulong a0, BNM::Types::ulong a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqaddd_u64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vuqadd_s8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vuqadd_s8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vuqaddq_s8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vuqaddq_s8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vuqadd_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vuqadd_s16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vuqaddq_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vuqaddq_s16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vuqadd_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vuqadd_s32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vuqaddq_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vuqaddq_s32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vuqadd_s64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vuqadd_s64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vuqaddq_s64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vuqaddq_s64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: System.SByte */
		template <typename T = BNM::Types::sbyte> static T vuqaddb_s8(BNM::Types::sbyte a0, BNM::Types::byte a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vuqaddb_s8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: System.Int16 */
		template <typename T = short> static T vuqaddh_s16(short a0, BNM::Types::ushort a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vuqaddh_s16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T vuqadds_s32(int a0, BNM::Types::uint a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vuqadds_s32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: System.Int64 */
		template <typename T = int64_t> static T vuqaddd_s64(int64_t a0, BNM::Types::ulong a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vuqaddd_s64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vsqadd_u8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vsqadd_u8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vsqaddq_u8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vsqaddq_u8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vsqadd_u16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vsqadd_u16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vsqaddq_u16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vsqaddq_u16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vsqadd_u32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vsqadd_u32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vsqaddq_u32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vsqaddq_u32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vsqadd_u64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vsqadd_u64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vsqaddq_u64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vsqaddq_u64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: System.Byte */
		template <typename T = BNM::Types::byte> static T vsqaddb_u8(BNM::Types::byte a0, BNM::Types::sbyte a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vsqaddb_u8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: System.UInt16 */
		template <typename T = BNM::Types::ushort> static T vsqaddh_u16(BNM::Types::ushort a0, short a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vsqaddh_u16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T vsqadds_u32(BNM::Types::uint a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vsqadds_u32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T vsqaddd_u64(BNM::Types::ulong a0, int64_t a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vsqaddd_u64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vaddhn_high_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vaddhn_high_s16", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vaddhn_high_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vaddhn_high_s32", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vaddhn_high_s64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vaddhn_high_s64", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vaddhn_high_u16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vaddhn_high_u16", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vaddhn_high_u32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vaddhn_high_u32", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vaddhn_high_u64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vaddhn_high_u64", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vraddhn_high_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vraddhn_high_s16", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vraddhn_high_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vraddhn_high_s32", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vraddhn_high_s64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vraddhn_high_s64", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vraddhn_high_u16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vraddhn_high_u16", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vraddhn_high_u32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vraddhn_high_u32", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vraddhn_high_u64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vraddhn_high_u64", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmul_f64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmul_f64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmulq_f64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmulq_f64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmulx_f32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmulx_f32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmulxq_f32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmulxq_f32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmulx_f64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmulx_f64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmulxq_f64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmulxq_f64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T vmulxs_f32(float a0, float a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmulxs_f32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: System.Double */
		template <typename T = double> static T vmulxd_f64(double a0, double a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmulxd_f64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmulx_lane_f32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmulx_lane_f32", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmulxq_lane_f32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmulxq_lane_f32", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmulx_lane_f64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmulx_lane_f64", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmulxq_lane_f64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmulxq_lane_f64", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T vmulxs_lane_f32(float a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmulxs_lane_f32", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: System.Double */
		template <typename T = double> static T vmulxd_lane_f64(double a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmulxd_lane_f64", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmulx_laneq_f32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmulx_laneq_f32", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmulxq_laneq_f32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmulxq_laneq_f32", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmulx_laneq_f64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmulx_laneq_f64", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmulxq_laneq_f64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmulxq_laneq_f64", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T vmulxs_laneq_f32(float a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmulxs_laneq_f32", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: System.Double */
		template <typename T = double> static T vmulxd_laneq_f64(double a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmulxd_laneq_f64", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vdiv_f32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vdiv_f32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vdivq_f32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vdivq_f32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vdiv_f64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vdiv_f64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vdivq_f64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vdivq_f64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmla_f64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmla_f64", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmlaq_f64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmlaq_f64", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmlal_high_s8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmlal_high_s8", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmlal_high_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmlal_high_s16", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmlal_high_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmlal_high_s32", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmlal_high_u8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmlal_high_u8", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmlal_high_u16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmlal_high_u16", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmlal_high_u32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmlal_high_u32", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmls_f64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmls_f64", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmlsq_f64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmlsq_f64", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmlsl_high_s8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmlsl_high_s8", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmlsl_high_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmlsl_high_s16", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmlsl_high_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmlsl_high_s32", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmlsl_high_u8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmlsl_high_u8", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmlsl_high_u16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmlsl_high_u16", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmlsl_high_u32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmlsl_high_u32", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vfma_f64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vfma_f64", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vfmaq_f64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vfmaq_f64", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vfma_lane_f32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vfma_lane_f32", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vfmaq_lane_f32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vfmaq_lane_f32", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vfma_lane_f64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vfma_lane_f64", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vfmaq_lane_f64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vfmaq_lane_f64", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T vfmas_lane_f32(float a0, float a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vfmas_lane_f32", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: System.Double */
		template <typename T = double> static T vfmad_lane_f64(double a0, double a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vfmad_lane_f64", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vfma_laneq_f32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vfma_laneq_f32", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vfmaq_laneq_f32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vfmaq_laneq_f32", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vfma_laneq_f64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vfma_laneq_f64", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vfmaq_laneq_f64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vfmaq_laneq_f64", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T vfmas_laneq_f32(float a0, float a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vfmas_laneq_f32", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: System.Double */
		template <typename T = double> static T vfmad_laneq_f64(double a0, double a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vfmad_laneq_f64", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vfms_f64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vfms_f64", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vfmsq_f64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vfmsq_f64", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vfms_lane_f32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vfms_lane_f32", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vfmsq_lane_f32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vfmsq_lane_f32", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vfms_lane_f64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vfms_lane_f64", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vfmsq_lane_f64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vfmsq_lane_f64", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T vfmss_lane_f32(float a0, float a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vfmss_lane_f32", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: System.Double */
		template <typename T = double> static T vfmsd_lane_f64(double a0, double a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vfmsd_lane_f64", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vfms_laneq_f32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vfms_laneq_f32", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vfmsq_laneq_f32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vfmsq_laneq_f32", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vfms_laneq_f64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vfms_laneq_f64", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vfmsq_laneq_f64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vfmsq_laneq_f64", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T vfmss_laneq_f32(float a0, float a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vfmss_laneq_f32", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: System.Double */
		template <typename T = double> static T vfmsd_laneq_f64(double a0, double a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vfmsd_laneq_f64", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: System.Int16 */
		template <typename T = short> static T vqdmulhh_s16(short a0, short a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqdmulhh_s16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T vqdmulhs_s32(int a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqdmulhs_s32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: System.Int16 */
		template <typename T = short> static T vqrdmulhh_s16(short a0, short a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqrdmulhh_s16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T vqrdmulhs_s32(int a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqrdmulhs_s32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T vqdmlalh_s16(int a0, short a1, short a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqdmlalh_s16", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: System.Int64 */
		template <typename T = int64_t> static T vqdmlals_s32(int64_t a0, int a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqdmlals_s32", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqdmlal_high_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqdmlal_high_s16", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqdmlal_high_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqdmlal_high_s32", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T vqdmlslh_s16(int a0, short a1, short a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqdmlslh_s16", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: System.Int64 */
		template <typename T = int64_t> static T vqdmlsls_s32(int64_t a0, int a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqdmlsls_s32", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqdmlsl_high_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqdmlsl_high_s16", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqdmlsl_high_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqdmlsl_high_s32", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmull_high_s8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmull_high_s8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmull_high_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmull_high_s16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmull_high_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmull_high_s32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmull_high_u8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmull_high_u8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmull_high_u16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmull_high_u16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmull_high_u32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmull_high_u32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T vqdmullh_s16(short a0, short a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqdmullh_s16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: System.Int64 */
		template <typename T = int64_t> static T vqdmulls_s32(int a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqdmulls_s32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqdmull_high_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqdmull_high_s16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqdmull_high_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqdmull_high_s32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vsub_f64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vsub_f64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vsubq_f64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vsubq_f64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: System.Int64 */
		template <typename T = int64_t> static T vsubd_s64(int64_t a0, int64_t a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vsubd_s64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T vsubd_u64(BNM::Types::ulong a0, BNM::Types::ulong a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vsubd_u64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vsubl_high_s8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vsubl_high_s8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vsubl_high_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vsubl_high_s16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vsubl_high_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vsubl_high_s32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vsubl_high_u8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vsubl_high_u8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vsubl_high_u16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vsubl_high_u16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vsubl_high_u32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vsubl_high_u32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vsubw_high_s8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vsubw_high_s8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vsubw_high_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vsubw_high_s16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vsubw_high_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vsubw_high_s32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vsubw_high_u8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vsubw_high_u8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vsubw_high_u16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vsubw_high_u16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vsubw_high_u32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vsubw_high_u32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: System.SByte */
		template <typename T = BNM::Types::sbyte> static T vqsubb_s8(BNM::Types::sbyte a0, BNM::Types::sbyte a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqsubb_s8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: System.Int16 */
		template <typename T = short> static T vqsubh_s16(short a0, short a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqsubh_s16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T vqsubs_s32(int a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqsubs_s32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: System.Int64 */
		template <typename T = int64_t> static T vqsubd_s64(int64_t a0, int64_t a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqsubd_s64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: System.Byte */
		template <typename T = BNM::Types::byte> static T vqsubb_u8(BNM::Types::byte a0, BNM::Types::byte a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqsubb_u8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: System.UInt16 */
		template <typename T = BNM::Types::ushort> static T vqsubh_u16(BNM::Types::ushort a0, BNM::Types::ushort a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqsubh_u16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T vqsubs_u32(BNM::Types::uint a0, BNM::Types::uint a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqsubs_u32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T vqsubd_u64(BNM::Types::ulong a0, BNM::Types::ulong a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqsubd_u64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vsubhn_high_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vsubhn_high_s16", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vsubhn_high_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vsubhn_high_s32", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vsubhn_high_s64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vsubhn_high_s64", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vsubhn_high_u16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vsubhn_high_u16", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vsubhn_high_u32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vsubhn_high_u32", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vsubhn_high_u64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vsubhn_high_u64", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vrsubhn_high_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vrsubhn_high_s16", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vrsubhn_high_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vrsubhn_high_s32", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vrsubhn_high_s64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vrsubhn_high_s64", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vrsubhn_high_u16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vrsubhn_high_u16", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vrsubhn_high_u32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vrsubhn_high_u32", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vrsubhn_high_u64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vrsubhn_high_u64", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vceq_s64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vceq_s64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vceqq_s64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vceqq_s64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vceq_u64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vceq_u64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vceqq_u64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vceqq_u64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vceq_f64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vceq_f64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vceqq_f64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vceqq_f64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T vceqd_s64(int64_t a0, int64_t a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vceqd_s64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T vceqd_u64(BNM::Types::ulong a0, BNM::Types::ulong a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vceqd_u64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T vceqs_f32(float a0, float a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vceqs_f32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T vceqd_f64(double a0, double a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vceqd_f64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vceqz_s8(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vceqz_s8", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vceqzq_s8(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vceqzq_s8", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vceqz_s16(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vceqz_s16", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vceqzq_s16(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vceqzq_s16", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vceqz_s32(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vceqz_s32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vceqzq_s32(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vceqzq_s32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vceqz_u8(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vceqz_u8", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vceqzq_u8(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vceqzq_u8", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vceqz_u16(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vceqz_u16", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vceqzq_u16(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vceqzq_u16", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vceqz_u32(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vceqz_u32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vceqzq_u32(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vceqzq_u32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vceqz_f32(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vceqz_f32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vceqzq_f32(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vceqzq_f32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vceqz_s64(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vceqz_s64", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vceqzq_s64(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vceqzq_s64", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vceqz_u64(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vceqz_u64", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vceqzq_u64(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vceqzq_u64", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vceqz_f64(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vceqz_f64", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vceqzq_f64(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vceqzq_f64", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T vceqzd_s64(int64_t a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vceqzd_s64", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T vceqzd_u64(BNM::Types::ulong a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vceqzd_u64", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T vceqzs_f32(float a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vceqzs_f32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T vceqzd_f64(double a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vceqzd_f64", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcge_s64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcge_s64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcgeq_s64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcgeq_s64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcge_u64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcge_u64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcgeq_u64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcgeq_u64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcge_f64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcge_f64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcgeq_f64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcgeq_f64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T vcged_s64(int64_t a0, int64_t a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcged_s64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T vcged_u64(BNM::Types::ulong a0, BNM::Types::ulong a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcged_u64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T vcges_f32(float a0, float a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcges_f32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T vcged_f64(double a0, double a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcged_f64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcgez_s8(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcgez_s8", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcgezq_s8(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcgezq_s8", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcgez_s16(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcgez_s16", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcgezq_s16(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcgezq_s16", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcgez_s32(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcgez_s32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcgezq_s32(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcgezq_s32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcgez_s64(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcgez_s64", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcgezq_s64(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcgezq_s64", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcgez_f32(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcgez_f32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcgezq_f32(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcgezq_f32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcgez_f64(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcgez_f64", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcgezq_f64(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcgezq_f64", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T vcgezd_s64(int64_t a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcgezd_s64", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T vcgezs_f32(float a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcgezs_f32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T vcgezd_f64(double a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcgezd_f64", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcle_s64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcle_s64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcleq_s64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcleq_s64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcle_u64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcle_u64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcleq_u64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcleq_u64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcle_f64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcle_f64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcleq_f64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcleq_f64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T vcled_s64(int64_t a0, int64_t a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcled_s64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T vcled_u64(BNM::Types::ulong a0, BNM::Types::ulong a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcled_u64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T vcles_f32(float a0, float a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcles_f32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T vcled_f64(double a0, double a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcled_f64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vclez_s8(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vclez_s8", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vclezq_s8(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vclezq_s8", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vclez_s16(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vclez_s16", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vclezq_s16(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vclezq_s16", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vclez_s32(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vclez_s32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vclezq_s32(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vclezq_s32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vclez_s64(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vclez_s64", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vclezq_s64(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vclezq_s64", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vclez_f32(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vclez_f32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vclezq_f32(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vclezq_f32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vclez_f64(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vclez_f64", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vclezq_f64(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vclezq_f64", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T vclezd_s64(int64_t a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vclezd_s64", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T vclezs_f32(float a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vclezs_f32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T vclezd_f64(double a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vclezd_f64", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcgt_s64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcgt_s64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcgtq_s64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcgtq_s64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcgt_u64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcgt_u64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcgtq_u64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcgtq_u64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcgt_f64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcgt_f64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcgtq_f64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcgtq_f64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T vcgtd_s64(int64_t a0, int64_t a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcgtd_s64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T vcgtd_u64(BNM::Types::ulong a0, BNM::Types::ulong a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcgtd_u64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T vcgts_f32(float a0, float a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcgts_f32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T vcgtd_f64(double a0, double a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcgtd_f64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcgtz_s8(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcgtz_s8", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcgtzq_s8(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcgtzq_s8", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcgtz_s16(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcgtz_s16", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcgtzq_s16(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcgtzq_s16", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcgtz_s32(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcgtz_s32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcgtzq_s32(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcgtzq_s32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcgtz_s64(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcgtz_s64", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcgtzq_s64(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcgtzq_s64", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcgtz_f32(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcgtz_f32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcgtzq_f32(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcgtzq_f32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcgtz_f64(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcgtz_f64", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcgtzq_f64(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcgtzq_f64", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T vcgtzd_s64(int64_t a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcgtzd_s64", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T vcgtzs_f32(float a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcgtzs_f32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T vcgtzd_f64(double a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcgtzd_f64", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vclt_s64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vclt_s64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcltq_s64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcltq_s64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vclt_u64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vclt_u64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcltq_u64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcltq_u64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vclt_f64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vclt_f64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcltq_f64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcltq_f64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T vcltd_s64(int64_t a0, int64_t a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcltd_s64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T vcltd_u64(BNM::Types::ulong a0, BNM::Types::ulong a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcltd_u64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T vclts_f32(float a0, float a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vclts_f32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T vcltd_f64(double a0, double a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcltd_f64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcltz_s8(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcltz_s8", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcltzq_s8(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcltzq_s8", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcltz_s16(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcltz_s16", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcltzq_s16(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcltzq_s16", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcltz_s32(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcltz_s32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcltzq_s32(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcltzq_s32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcltz_s64(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcltz_s64", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcltzq_s64(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcltzq_s64", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcltz_f32(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcltz_f32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcltzq_f32(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcltzq_f32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcltz_f64(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcltz_f64", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcltzq_f64(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcltzq_f64", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T vcltzd_s64(int64_t a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcltzd_s64", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T vcltzs_f32(float a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcltzs_f32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T vcltzd_f64(double a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcltzd_f64", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcage_f64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcage_f64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcageq_f64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcageq_f64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T vcages_f32(float a0, float a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcages_f32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T vcaged_f64(double a0, double a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcaged_f64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcale_f64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcale_f64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcaleq_f64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcaleq_f64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T vcales_f32(float a0, float a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcales_f32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T vcaled_f64(double a0, double a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcaled_f64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcagt_f64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcagt_f64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcagtq_f64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcagtq_f64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T vcagts_f32(float a0, float a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcagts_f32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T vcagtd_f64(double a0, double a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcagtd_f64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcalt_f64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcalt_f64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcaltq_f64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcaltq_f64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T vcalts_f32(float a0, float a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcalts_f32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T vcaltd_f64(double a0, double a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcaltd_f64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vtst_s64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vtst_s64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vtstq_s64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vtstq_s64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vtst_u64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vtst_u64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vtstq_u64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vtstq_u64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T vtstd_s64(int64_t a0, int64_t a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vtstd_s64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T vtstd_u64(BNM::Types::ulong a0, BNM::Types::ulong a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vtstd_u64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vabd_f64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vabd_f64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vabdq_f64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vabdq_f64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T vabds_f32(float a0, float a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vabds_f32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: System.Double */
		template <typename T = double> static T vabdd_f64(double a0, double a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vabdd_f64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vabdl_high_s8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vabdl_high_s8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vabdl_high_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vabdl_high_s16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vabdl_high_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vabdl_high_s32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vabdl_high_u8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vabdl_high_u8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vabdl_high_u16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vabdl_high_u16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vabdl_high_u32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vabdl_high_u32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vabal_high_s8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vabal_high_s8", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vabal_high_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vabal_high_s16", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vabal_high_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vabal_high_s32", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vabal_high_u8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vabal_high_u8", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vabal_high_u16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vabal_high_u16", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vabal_high_u32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vabal_high_u32", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmax_f64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmax_f64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmaxq_f64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmaxq_f64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmin_f64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmin_f64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vminq_f64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vminq_f64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmaxnm_f32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmaxnm_f32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmaxnmq_f32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmaxnmq_f32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmaxnm_f64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmaxnm_f64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmaxnmq_f64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmaxnmq_f64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vminnm_f32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vminnm_f32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vminnmq_f32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vminnmq_f32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vminnm_f64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vminnm_f64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vminnmq_f64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vminnmq_f64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: System.Int64 */
		template <typename T = int64_t> static T vshld_s64(int64_t a0, int64_t a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vshld_s64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T vshld_u64(BNM::Types::ulong a0, int64_t a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vshld_u64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: System.SByte */
		template <typename T = BNM::Types::sbyte> static T vqshlb_s8(BNM::Types::sbyte a0, BNM::Types::sbyte a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqshlb_s8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: System.Int16 */
		template <typename T = short> static T vqshlh_s16(short a0, short a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqshlh_s16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T vqshls_s32(int a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqshls_s32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: System.Int64 */
		template <typename T = int64_t> static T vqshld_s64(int64_t a0, int64_t a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqshld_s64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: System.Byte */
		template <typename T = BNM::Types::byte> static T vqshlb_u8(BNM::Types::byte a0, BNM::Types::sbyte a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqshlb_u8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: System.UInt16 */
		template <typename T = BNM::Types::ushort> static T vqshlh_u16(BNM::Types::ushort a0, short a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqshlh_u16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T vqshls_u32(BNM::Types::uint a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqshls_u32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T vqshld_u64(BNM::Types::ulong a0, int64_t a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqshld_u64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: System.Int64 */
		template <typename T = int64_t> static T vrshld_s64(int64_t a0, int64_t a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vrshld_s64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T vrshld_u64(BNM::Types::ulong a0, int64_t a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vrshld_u64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: System.SByte */
		template <typename T = BNM::Types::sbyte> static T vqrshlb_s8(BNM::Types::sbyte a0, BNM::Types::sbyte a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqrshlb_s8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: System.Int16 */
		template <typename T = short> static T vqrshlh_s16(short a0, short a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqrshlh_s16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T vqrshls_s32(int a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqrshls_s32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: System.Int64 */
		template <typename T = int64_t> static T vqrshld_s64(int64_t a0, int64_t a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqrshld_s64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: System.Byte */
		template <typename T = BNM::Types::byte> static T vqrshlb_u8(BNM::Types::byte a0, BNM::Types::sbyte a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqrshlb_u8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: System.UInt16 */
		template <typename T = BNM::Types::ushort> static T vqrshlh_u16(BNM::Types::ushort a0, short a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqrshlh_u16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T vqrshls_u32(BNM::Types::uint a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqrshls_u32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T vqrshld_u64(BNM::Types::ulong a0, int64_t a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqrshld_u64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: System.Int64 */
		template <typename T = int64_t> static T vshrd_n_s64(int64_t a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vshrd_n_s64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T vshrd_n_u64(BNM::Types::ulong a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vshrd_n_u64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: System.Int64 */
		template <typename T = int64_t> static T vshld_n_s64(int64_t a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vshld_n_s64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T vshld_n_u64(BNM::Types::ulong a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vshld_n_u64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: System.Int64 */
		template <typename T = int64_t> static T vrshrd_n_s64(int64_t a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vrshrd_n_s64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T vrshrd_n_u64(BNM::Types::ulong a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vrshrd_n_u64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: System.Int64 */
		template <typename T = int64_t> static T vsrad_n_s64(int64_t a0, int64_t a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vsrad_n_s64", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T vsrad_n_u64(BNM::Types::ulong a0, BNM::Types::ulong a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vsrad_n_u64", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: System.Int64 */
		template <typename T = int64_t> static T vrsrad_n_s64(int64_t a0, int64_t a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vrsrad_n_s64", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T vrsrad_n_u64(BNM::Types::ulong a0, BNM::Types::ulong a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vrsrad_n_u64", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: System.SByte */
		template <typename T = BNM::Types::sbyte> static T vqshlb_n_s8(BNM::Types::sbyte a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqshlb_n_s8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: System.Int16 */
		template <typename T = short> static T vqshlh_n_s16(short a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqshlh_n_s16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T vqshls_n_s32(int a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqshls_n_s32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: System.Int64 */
		template <typename T = int64_t> static T vqshld_n_s64(int64_t a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqshld_n_s64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: System.Byte */
		template <typename T = BNM::Types::byte> static T vqshlb_n_u8(BNM::Types::byte a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqshlb_n_u8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: System.UInt16 */
		template <typename T = BNM::Types::ushort> static T vqshlh_n_u16(BNM::Types::ushort a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqshlh_n_u16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T vqshls_n_u32(BNM::Types::uint a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqshls_n_u32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T vqshld_n_u64(BNM::Types::ulong a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqshld_n_u64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: System.Byte */
		template <typename T = BNM::Types::byte> static T vqshlub_n_s8(BNM::Types::sbyte a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqshlub_n_s8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: System.UInt16 */
		template <typename T = BNM::Types::ushort> static T vqshluh_n_s16(short a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqshluh_n_s16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T vqshlus_n_s32(int a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqshlus_n_s32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T vqshlud_n_s64(int64_t a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqshlud_n_s64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vshrn_high_n_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vshrn_high_n_s16", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vshrn_high_n_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vshrn_high_n_s32", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vshrn_high_n_s64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vshrn_high_n_s64", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vshrn_high_n_u16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vshrn_high_n_u16", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vshrn_high_n_u32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vshrn_high_n_u32", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vshrn_high_n_u64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vshrn_high_n_u64", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: System.Byte */
		template <typename T = BNM::Types::byte> static T vqshrunh_n_s16(short a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqshrunh_n_s16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: System.UInt16 */
		template <typename T = BNM::Types::ushort> static T vqshruns_n_s32(int a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqshruns_n_s32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T vqshrund_n_s64(int64_t a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqshrund_n_s64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqshrun_high_n_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqshrun_high_n_s16", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqshrun_high_n_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqshrun_high_n_s32", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqshrun_high_n_s64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqshrun_high_n_s64", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: System.Byte */
		template <typename T = BNM::Types::byte> static T vqrshrunh_n_s16(short a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqrshrunh_n_s16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: System.UInt16 */
		template <typename T = BNM::Types::ushort> static T vqrshruns_n_s32(int a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqrshruns_n_s32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T vqrshrund_n_s64(int64_t a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqrshrund_n_s64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqrshrun_high_n_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqrshrun_high_n_s16", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqrshrun_high_n_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqrshrun_high_n_s32", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqrshrun_high_n_s64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqrshrun_high_n_s64", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: System.SByte */
		template <typename T = BNM::Types::sbyte> static T vqshrnh_n_s16(short a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqshrnh_n_s16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: System.Int16 */
		template <typename T = short> static T vqshrns_n_s32(int a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqshrns_n_s32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T vqshrnd_n_s64(int64_t a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqshrnd_n_s64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: System.Byte */
		template <typename T = BNM::Types::byte> static T vqshrnh_n_u16(BNM::Types::ushort a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqshrnh_n_u16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: System.UInt16 */
		template <typename T = BNM::Types::ushort> static T vqshrns_n_u32(BNM::Types::uint a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqshrns_n_u32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T vqshrnd_n_u64(BNM::Types::ulong a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqshrnd_n_u64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqshrn_high_n_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqshrn_high_n_s16", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqshrn_high_n_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqshrn_high_n_s32", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqshrn_high_n_s64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqshrn_high_n_s64", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqshrn_high_n_u16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqshrn_high_n_u16", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqshrn_high_n_u32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqshrn_high_n_u32", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqshrn_high_n_u64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqshrn_high_n_u64", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vrshrn_high_n_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vrshrn_high_n_s16", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vrshrn_high_n_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vrshrn_high_n_s32", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vrshrn_high_n_s64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vrshrn_high_n_s64", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vrshrn_high_n_u16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vrshrn_high_n_u16", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vrshrn_high_n_u32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vrshrn_high_n_u32", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vrshrn_high_n_u64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vrshrn_high_n_u64", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: System.SByte */
		template <typename T = BNM::Types::sbyte> static T vqrshrnh_n_s16(short a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqrshrnh_n_s16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: System.Int16 */
		template <typename T = short> static T vqrshrns_n_s32(int a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqrshrns_n_s32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T vqrshrnd_n_s64(int64_t a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqrshrnd_n_s64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: System.Byte */
		template <typename T = BNM::Types::byte> static T vqrshrnh_n_u16(BNM::Types::ushort a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqrshrnh_n_u16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: System.UInt16 */
		template <typename T = BNM::Types::ushort> static T vqrshrns_n_u32(BNM::Types::uint a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqrshrns_n_u32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T vqrshrnd_n_u64(BNM::Types::ulong a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqrshrnd_n_u64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqrshrn_high_n_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqrshrn_high_n_s16", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqrshrn_high_n_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqrshrn_high_n_s32", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqrshrn_high_n_s64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqrshrn_high_n_s64", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqrshrn_high_n_u16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqrshrn_high_n_u16", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqrshrn_high_n_u32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqrshrn_high_n_u32", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqrshrn_high_n_u64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqrshrn_high_n_u64", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vshll_high_n_s8(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vshll_high_n_s8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vshll_high_n_s16(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vshll_high_n_s16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vshll_high_n_s32(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vshll_high_n_s32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vshll_high_n_u8(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vshll_high_n_u8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vshll_high_n_u16(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vshll_high_n_u16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vshll_high_n_u32(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vshll_high_n_u32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: System.Int64 */
		template <typename T = int64_t> static T vsrid_n_s64(int64_t a0, int64_t a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vsrid_n_s64", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T vsrid_n_u64(BNM::Types::ulong a0, BNM::Types::ulong a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vsrid_n_u64", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: System.Int64 */
		template <typename T = int64_t> static T vslid_n_s64(int64_t a0, int64_t a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vslid_n_s64", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T vslid_n_u64(BNM::Types::ulong a0, BNM::Types::ulong a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vslid_n_u64", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcvtn_s32_f32(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcvtn_s32_f32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcvtnq_s32_f32(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcvtnq_s32_f32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcvtn_u32_f32(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcvtn_u32_f32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcvtnq_u32_f32(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcvtnq_u32_f32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcvtm_s32_f32(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcvtm_s32_f32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcvtmq_s32_f32(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcvtmq_s32_f32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcvtm_u32_f32(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcvtm_u32_f32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcvtmq_u32_f32(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcvtmq_u32_f32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcvtp_s32_f32(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcvtp_s32_f32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcvtpq_s32_f32(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcvtpq_s32_f32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcvtp_u32_f32(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcvtp_u32_f32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcvtpq_u32_f32(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcvtpq_u32_f32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcvta_s32_f32(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcvta_s32_f32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcvtaq_s32_f32(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcvtaq_s32_f32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcvta_u32_f32(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcvta_u32_f32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcvtaq_u32_f32(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcvtaq_u32_f32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T vcvts_s32_f32(float a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcvts_s32_f32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T vcvts_u32_f32(float a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcvts_u32_f32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T vcvtns_s32_f32(float a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcvtns_s32_f32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T vcvtns_u32_f32(float a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcvtns_u32_f32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T vcvtms_s32_f32(float a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcvtms_s32_f32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T vcvtms_u32_f32(float a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcvtms_u32_f32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T vcvtps_s32_f32(float a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcvtps_s32_f32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T vcvtps_u32_f32(float a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcvtps_u32_f32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T vcvtas_s32_f32(float a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcvtas_s32_f32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T vcvtas_u32_f32(float a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcvtas_u32_f32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcvt_s64_f64(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcvt_s64_f64", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcvtq_s64_f64(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcvtq_s64_f64", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcvt_u64_f64(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcvt_u64_f64", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcvtq_u64_f64(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcvtq_u64_f64", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcvtn_s64_f64(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcvtn_s64_f64", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcvtnq_s64_f64(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcvtnq_s64_f64", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcvtn_u64_f64(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcvtn_u64_f64", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcvtnq_u64_f64(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcvtnq_u64_f64", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcvtm_s64_f64(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcvtm_s64_f64", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcvtmq_s64_f64(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcvtmq_s64_f64", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcvtm_u64_f64(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcvtm_u64_f64", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcvtmq_u64_f64(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcvtmq_u64_f64", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcvtp_s64_f64(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcvtp_s64_f64", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcvtpq_s64_f64(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcvtpq_s64_f64", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcvtp_u64_f64(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcvtp_u64_f64", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcvtpq_u64_f64(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcvtpq_u64_f64", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcvta_s64_f64(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcvta_s64_f64", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcvtaq_s64_f64(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcvtaq_s64_f64", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcvta_u64_f64(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcvta_u64_f64", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcvtaq_u64_f64(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcvtaq_u64_f64", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: System.Int64 */
		template <typename T = int64_t> static T vcvtd_s64_f64(double a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcvtd_s64_f64", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T vcvtd_u64_f64(double a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcvtd_u64_f64", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: System.Int64 */
		template <typename T = int64_t> static T vcvtnd_s64_f64(double a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcvtnd_s64_f64", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T vcvtnd_u64_f64(double a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcvtnd_u64_f64", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: System.Int64 */
		template <typename T = int64_t> static T vcvtmd_s64_f64(double a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcvtmd_s64_f64", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T vcvtmd_u64_f64(double a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcvtmd_u64_f64", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: System.Int64 */
		template <typename T = int64_t> static T vcvtpd_s64_f64(double a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcvtpd_s64_f64", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T vcvtpd_u64_f64(double a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcvtpd_u64_f64", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: System.Int64 */
		template <typename T = int64_t> static T vcvtad_s64_f64(double a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcvtad_s64_f64", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T vcvtad_u64_f64(double a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcvtad_u64_f64", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T vcvts_n_s32_f32(float a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcvts_n_s32_f32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T vcvts_n_u32_f32(float a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcvts_n_u32_f32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcvt_n_s64_f64(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcvt_n_s64_f64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcvtq_n_s64_f64(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcvtq_n_s64_f64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcvt_n_u64_f64(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcvt_n_u64_f64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcvtq_n_u64_f64(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcvtq_n_u64_f64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: System.Int64 */
		template <typename T = int64_t> static T vcvtd_n_s64_f64(double a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcvtd_n_s64_f64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T vcvtd_n_u64_f64(double a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcvtd_n_u64_f64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T vcvts_f32_s32(int a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcvts_f32_s32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T vcvts_f32_u32(BNM::Types::uint a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcvts_f32_u32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcvt_f64_s64(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcvt_f64_s64", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcvtq_f64_s64(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcvtq_f64_s64", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcvt_f64_u64(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcvt_f64_u64", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcvtq_f64_u64(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcvtq_f64_u64", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: System.Double */
		template <typename T = double> static T vcvtd_f64_s64(int64_t a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcvtd_f64_s64", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: System.Double */
		template <typename T = double> static T vcvtd_f64_u64(BNM::Types::ulong a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcvtd_f64_u64", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T vcvts_n_f32_s32(int a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcvts_n_f32_s32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T vcvts_n_f32_u32(BNM::Types::uint a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcvts_n_f32_u32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcvt_n_f64_s64(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcvt_n_f64_s64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcvtq_n_f64_s64(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcvtq_n_f64_s64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcvt_n_f64_u64(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcvt_n_f64_u64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcvtq_n_f64_u64(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcvtq_n_f64_u64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: System.Double */
		template <typename T = double> static T vcvtd_n_f64_s64(int64_t a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcvtd_n_f64_s64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: System.Double */
		template <typename T = double> static T vcvtd_n_f64_u64(BNM::Types::ulong a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcvtd_n_f64_u64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcvt_f32_f64(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcvt_f32_f64", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcvt_high_f32_f64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcvt_high_f32_f64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcvt_f64_f32(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcvt_f64_f32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcvt_high_f64_f32(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcvt_high_f64_f32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcvtx_f32_f64(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcvtx_f32_f64", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T vcvtxd_f32_f64(double a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcvtxd_f32_f64", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcvtx_high_f32_f64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcvtx_high_f32_f64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vrnd_f32(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vrnd_f32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vrndq_f32(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vrndq_f32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vrnd_f64(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vrnd_f64", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vrndq_f64(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vrndq_f64", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vrndn_f32(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vrndn_f32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vrndnq_f32(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vrndnq_f32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vrndn_f64(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vrndn_f64", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vrndnq_f64(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vrndnq_f64", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T vrndns_f32(float a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vrndns_f32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vrndm_f32(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vrndm_f32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vrndmq_f32(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vrndmq_f32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vrndm_f64(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vrndm_f64", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vrndmq_f64(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vrndmq_f64", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vrndp_f32(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vrndp_f32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vrndpq_f32(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vrndpq_f32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vrndp_f64(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vrndp_f64", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vrndpq_f64(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vrndpq_f64", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vrnda_f32(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vrnda_f32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vrndaq_f32(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vrndaq_f32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vrnda_f64(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vrnda_f64", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vrndaq_f64(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vrndaq_f64", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vrndi_f32(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vrndi_f32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vrndiq_f32(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vrndiq_f32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vrndi_f64(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vrndi_f64", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vrndiq_f64(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vrndiq_f64", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vrndx_f32(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vrndx_f32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vrndxq_f32(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vrndxq_f32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vrndx_f64(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vrndx_f64", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vrndxq_f64(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vrndxq_f64", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmovl_high_s8(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmovl_high_s8", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmovl_high_s16(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmovl_high_s16", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmovl_high_s32(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmovl_high_s32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmovl_high_u8(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmovl_high_u8", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmovl_high_u16(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmovl_high_u16", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmovl_high_u32(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmovl_high_u32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: System.SByte */
		template <typename T = BNM::Types::sbyte> static T vqmovnh_s16(short a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqmovnh_s16", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: System.Int16 */
		template <typename T = short> static T vqmovns_s32(int a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqmovns_s32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T vqmovnd_s64(int64_t a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqmovnd_s64", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: System.Byte */
		template <typename T = BNM::Types::byte> static T vqmovnh_u16(BNM::Types::ushort a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqmovnh_u16", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: System.UInt16 */
		template <typename T = BNM::Types::ushort> static T vqmovns_u32(BNM::Types::uint a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqmovns_u32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T vqmovnd_u64(BNM::Types::ulong a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqmovnd_u64", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqmovn_high_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqmovn_high_s16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqmovn_high_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqmovn_high_s32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqmovn_high_s64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqmovn_high_s64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqmovn_high_u16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqmovn_high_u16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqmovn_high_u32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqmovn_high_u32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqmovn_high_u64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqmovn_high_u64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: System.Byte */
		template <typename T = BNM::Types::byte> static T vqmovunh_s16(short a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqmovunh_s16", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: System.UInt16 */
		template <typename T = BNM::Types::ushort> static T vqmovuns_s32(int a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqmovuns_s32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T vqmovund_s64(int64_t a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqmovund_s64", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqmovun_high_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqmovun_high_s16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqmovun_high_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqmovun_high_s32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqmovun_high_s64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqmovun_high_s64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmla_laneq_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmla_laneq_s16", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmlaq_laneq_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmlaq_laneq_s16", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmla_laneq_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmla_laneq_s32", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmlaq_laneq_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmlaq_laneq_s32", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmla_laneq_u16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmla_laneq_u16", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmlaq_laneq_u16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmlaq_laneq_u16", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmla_laneq_u32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmla_laneq_u32", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmlaq_laneq_u32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmlaq_laneq_u32", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmla_laneq_f32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmla_laneq_f32", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmlaq_laneq_f32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmlaq_laneq_f32", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmlal_high_lane_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmlal_high_lane_s16", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmlal_high_lane_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmlal_high_lane_s32", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmlal_high_lane_u16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmlal_high_lane_u16", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmlal_high_lane_u32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmlal_high_lane_u32", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmlal_laneq_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmlal_laneq_s16", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmlal_laneq_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmlal_laneq_s32", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmlal_laneq_u16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmlal_laneq_u16", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmlal_laneq_u32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmlal_laneq_u32", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmlal_high_laneq_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmlal_high_laneq_s16", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmlal_high_laneq_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmlal_high_laneq_s32", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmlal_high_laneq_u16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmlal_high_laneq_u16", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmlal_high_laneq_u32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmlal_high_laneq_u32", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T vqdmlalh_lane_s16(int a0, short a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqdmlalh_lane_s16", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: System.Int64 */
		template <typename T = int64_t> static T vqdmlals_lane_s32(int64_t a0, int a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqdmlals_lane_s32", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqdmlal_high_lane_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqdmlal_high_lane_s16", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqdmlal_high_lane_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqdmlal_high_lane_s32", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqdmlal_laneq_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqdmlal_laneq_s16", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqdmlal_laneq_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqdmlal_laneq_s32", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T vqdmlalh_laneq_s16(int a0, short a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqdmlalh_laneq_s16", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: System.Int64 */
		template <typename T = int64_t> static T vqdmlals_laneq_s32(int64_t a0, int a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqdmlals_laneq_s32", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqdmlal_high_laneq_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqdmlal_high_laneq_s16", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqdmlal_high_laneq_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqdmlal_high_laneq_s32", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmls_laneq_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmls_laneq_s16", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmlsq_laneq_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmlsq_laneq_s16", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmls_laneq_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmls_laneq_s32", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmlsq_laneq_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmlsq_laneq_s32", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmls_laneq_u16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmls_laneq_u16", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmlsq_laneq_u16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmlsq_laneq_u16", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmls_laneq_u32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmls_laneq_u32", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmlsq_laneq_u32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmlsq_laneq_u32", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmls_laneq_f32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmls_laneq_f32", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmlsq_laneq_f32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmlsq_laneq_f32", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmlsl_high_lane_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmlsl_high_lane_s16", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmlsl_high_lane_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmlsl_high_lane_s32", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmlsl_high_lane_u16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmlsl_high_lane_u16", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmlsl_high_lane_u32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmlsl_high_lane_u32", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmlsl_laneq_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmlsl_laneq_s16", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmlsl_laneq_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmlsl_laneq_s32", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmlsl_laneq_u16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmlsl_laneq_u16", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmlsl_laneq_u32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmlsl_laneq_u32", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmlsl_high_laneq_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmlsl_high_laneq_s16", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmlsl_high_laneq_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmlsl_high_laneq_s32", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmlsl_high_laneq_u16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmlsl_high_laneq_u16", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmlsl_high_laneq_u32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmlsl_high_laneq_u32", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T vqdmlslh_lane_s16(int a0, short a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqdmlslh_lane_s16", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: System.Int64 */
		template <typename T = int64_t> static T vqdmlsls_lane_s32(int64_t a0, int a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqdmlsls_lane_s32", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqdmlsl_high_lane_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqdmlsl_high_lane_s16", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqdmlsl_high_lane_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqdmlsl_high_lane_s32", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqdmlsl_laneq_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqdmlsl_laneq_s16", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqdmlsl_laneq_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqdmlsl_laneq_s32", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T vqdmlslh_laneq_s16(int a0, short a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqdmlslh_laneq_s16", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: System.Int64 */
		template <typename T = int64_t> static T vqdmlsls_laneq_s32(int64_t a0, int a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqdmlsls_laneq_s32", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqdmlsl_high_laneq_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqdmlsl_high_laneq_s16", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqdmlsl_high_laneq_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqdmlsl_high_laneq_s32", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmul_n_f64(BNM::IL2CPP::Il2CppObject* a0, double a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmul_n_f64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmulq_n_f64(BNM::IL2CPP::Il2CppObject* a0, double a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmulq_n_f64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmul_lane_f64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmul_lane_f64", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmulq_lane_f64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmulq_lane_f64", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T vmuls_lane_f32(float a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmuls_lane_f32", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: System.Double */
		template <typename T = double> static T vmuld_lane_f64(double a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmuld_lane_f64", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmul_laneq_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmul_laneq_s16", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmulq_laneq_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmulq_laneq_s16", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmul_laneq_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmul_laneq_s32", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmulq_laneq_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmulq_laneq_s32", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmul_laneq_u16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmul_laneq_u16", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmulq_laneq_u16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmulq_laneq_u16", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmul_laneq_u32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmul_laneq_u32", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmulq_laneq_u32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmulq_laneq_u32", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmul_laneq_f32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmul_laneq_f32", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmulq_laneq_f32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmulq_laneq_f32", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmul_laneq_f64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmul_laneq_f64", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmulq_laneq_f64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmulq_laneq_f64", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T vmuls_laneq_f32(float a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmuls_laneq_f32", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: System.Double */
		template <typename T = double> static T vmuld_laneq_f64(double a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmuld_laneq_f64", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmull_high_n_s16(BNM::IL2CPP::Il2CppObject* a0, short a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmull_high_n_s16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmull_high_n_s32(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmull_high_n_s32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmull_high_n_u16(BNM::IL2CPP::Il2CppObject* a0, BNM::Types::ushort a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmull_high_n_u16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmull_high_n_u32(BNM::IL2CPP::Il2CppObject* a0, BNM::Types::uint a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmull_high_n_u32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmull_high_lane_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmull_high_lane_s16", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmull_high_lane_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmull_high_lane_s32", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmull_high_lane_u16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmull_high_lane_u16", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmull_high_lane_u32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmull_high_lane_u32", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmull_laneq_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmull_laneq_s16", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmull_laneq_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmull_laneq_s32", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmull_laneq_u16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmull_laneq_u16", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmull_laneq_u32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmull_laneq_u32", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmull_high_laneq_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmull_high_laneq_s16", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmull_high_laneq_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmull_high_laneq_s32", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmull_high_laneq_u16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmull_high_laneq_u16", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmull_high_laneq_u32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmull_high_laneq_u32", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqdmull_high_n_s16(BNM::IL2CPP::Il2CppObject* a0, short a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqdmull_high_n_s16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqdmull_high_n_s32(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqdmull_high_n_s32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T vqdmullh_lane_s16(short a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqdmullh_lane_s16", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: System.Int64 */
		template <typename T = int64_t> static T vqdmulls_lane_s32(int a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqdmulls_lane_s32", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqdmull_high_lane_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqdmull_high_lane_s16", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqdmull_high_lane_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqdmull_high_lane_s32", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqdmull_laneq_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqdmull_laneq_s16", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqdmull_laneq_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqdmull_laneq_s32", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T vqdmullh_laneq_s16(short a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqdmullh_laneq_s16", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: System.Int64 */
		template <typename T = int64_t> static T vqdmulls_laneq_s32(int a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqdmulls_laneq_s32", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqdmull_high_laneq_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqdmull_high_laneq_s16", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqdmull_high_laneq_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqdmull_high_laneq_s32", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: System.Int16 */
		template <typename T = short> static T vqdmulhh_lane_s16(short a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqdmulhh_lane_s16", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T vqdmulhs_lane_s32(int a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqdmulhs_lane_s32", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqdmulh_laneq_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqdmulh_laneq_s16", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqdmulhq_laneq_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqdmulhq_laneq_s16", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqdmulh_laneq_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqdmulh_laneq_s32", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqdmulhq_laneq_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqdmulhq_laneq_s32", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: System.Int16 */
		template <typename T = short> static T vqdmulhh_laneq_s16(short a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqdmulhh_laneq_s16", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T vqdmulhs_laneq_s32(int a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqdmulhs_laneq_s32", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: System.Int16 */
		template <typename T = short> static T vqrdmulhh_lane_s16(short a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqrdmulhh_lane_s16", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T vqrdmulhs_lane_s32(int a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqrdmulhs_lane_s32", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqrdmulh_laneq_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqrdmulh_laneq_s16", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqrdmulhq_laneq_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqrdmulhq_laneq_s16", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqrdmulh_laneq_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqrdmulh_laneq_s32", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqrdmulhq_laneq_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqrdmulhq_laneq_s32", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: System.Int16 */
		template <typename T = short> static T vqrdmulhh_laneq_s16(short a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqrdmulhh_laneq_s16", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T vqrdmulhs_laneq_s32(int a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqrdmulhs_laneq_s32", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmlal_high_n_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, short a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmlal_high_n_s16", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmlal_high_n_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmlal_high_n_s32", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmlal_high_n_u16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::Types::ushort a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmlal_high_n_u16", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmlal_high_n_u32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::Types::uint a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmlal_high_n_u32", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqdmlal_high_n_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, short a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqdmlal_high_n_s16", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqdmlal_high_n_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqdmlal_high_n_s32", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmlsl_high_n_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, short a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmlsl_high_n_s16", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmlsl_high_n_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmlsl_high_n_s32", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmlsl_high_n_u16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::Types::ushort a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmlsl_high_n_u16", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmlsl_high_n_u32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::Types::uint a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmlsl_high_n_u32", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqdmlsl_high_n_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, short a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqdmlsl_high_n_s16", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqdmlsl_high_n_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqdmlsl_high_n_s32", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vabs_s64(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vabs_s64", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: System.Int64 */
		template <typename T = int64_t> static T vabsd_s64(int64_t a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vabsd_s64", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vabsq_s64(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vabsq_s64", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vabs_f64(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vabs_f64", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vabsq_f64(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vabsq_f64", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqabs_s64(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqabs_s64", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqabsq_s64(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqabsq_s64", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: System.SByte */
		template <typename T = BNM::Types::sbyte> static T vqabsb_s8(BNM::Types::sbyte a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqabsb_s8", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: System.Int16 */
		template <typename T = short> static T vqabsh_s16(short a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqabsh_s16", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T vqabss_s32(int a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqabss_s32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: System.Int64 */
		template <typename T = int64_t> static T vqabsd_s64(int64_t a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqabsd_s64", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vneg_s64(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vneg_s64", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: System.Int64 */
		template <typename T = int64_t> static T vnegd_s64(int64_t a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vnegd_s64", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vnegq_s64(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vnegq_s64", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vneg_f64(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vneg_f64", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vnegq_f64(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vnegq_f64", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqneg_s64(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqneg_s64", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqnegq_s64(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqnegq_s64", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: System.SByte */
		template <typename T = BNM::Types::sbyte> static T vqnegb_s8(BNM::Types::sbyte a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqnegb_s8", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: System.Int16 */
		template <typename T = short> static T vqnegh_s16(short a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqnegh_s16", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T vqnegs_s32(int a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqnegs_s32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: System.Int64 */
		template <typename T = int64_t> static T vqnegd_s64(int64_t a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqnegd_s64", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vrecpe_f64(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vrecpe_f64", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vrecpeq_f64(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vrecpeq_f64", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T vrecpes_f32(float a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vrecpes_f32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: System.Double */
		template <typename T = double> static T vrecped_f64(double a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vrecped_f64", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vrecps_f64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vrecps_f64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vrecpsq_f64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vrecpsq_f64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T vrecpss_f32(float a0, float a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vrecpss_f32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: System.Double */
		template <typename T = double> static T vrecpsd_f64(double a0, double a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vrecpsd_f64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vsqrt_f32(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vsqrt_f32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vsqrtq_f32(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vsqrtq_f32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vsqrt_f64(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vsqrt_f64", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vsqrtq_f64(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vsqrtq_f64", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vrsqrte_f64(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vrsqrte_f64", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vrsqrteq_f64(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vrsqrteq_f64", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T vrsqrtes_f32(float a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vrsqrtes_f32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: System.Double */
		template <typename T = double> static T vrsqrted_f64(double a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vrsqrted_f64", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vrsqrts_f64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vrsqrts_f64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vrsqrtsq_f64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vrsqrtsq_f64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T vrsqrtss_f32(float a0, float a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vrsqrtss_f32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: System.Double */
		template <typename T = double> static T vrsqrtsd_f64(double a0, double a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vrsqrtsd_f64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vbsl_f64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vbsl_f64", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vbslq_f64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vbslq_f64", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcopy_lane_s8(BNM::IL2CPP::Il2CppObject* a0, int a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcopy_lane_s8", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcopyq_lane_s8(BNM::IL2CPP::Il2CppObject* a0, int a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcopyq_lane_s8", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcopy_lane_s16(BNM::IL2CPP::Il2CppObject* a0, int a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcopy_lane_s16", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcopyq_lane_s16(BNM::IL2CPP::Il2CppObject* a0, int a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcopyq_lane_s16", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcopy_lane_s32(BNM::IL2CPP::Il2CppObject* a0, int a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcopy_lane_s32", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcopyq_lane_s32(BNM::IL2CPP::Il2CppObject* a0, int a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcopyq_lane_s32", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcopy_lane_s64(BNM::IL2CPP::Il2CppObject* a0, int a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcopy_lane_s64", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcopyq_lane_s64(BNM::IL2CPP::Il2CppObject* a0, int a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcopyq_lane_s64", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcopy_lane_u8(BNM::IL2CPP::Il2CppObject* a0, int a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcopy_lane_u8", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcopyq_lane_u8(BNM::IL2CPP::Il2CppObject* a0, int a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcopyq_lane_u8", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcopy_lane_u16(BNM::IL2CPP::Il2CppObject* a0, int a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcopy_lane_u16", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcopyq_lane_u16(BNM::IL2CPP::Il2CppObject* a0, int a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcopyq_lane_u16", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcopy_lane_u32(BNM::IL2CPP::Il2CppObject* a0, int a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcopy_lane_u32", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcopyq_lane_u32(BNM::IL2CPP::Il2CppObject* a0, int a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcopyq_lane_u32", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcopy_lane_u64(BNM::IL2CPP::Il2CppObject* a0, int a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcopy_lane_u64", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcopyq_lane_u64(BNM::IL2CPP::Il2CppObject* a0, int a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcopyq_lane_u64", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcopy_lane_f32(BNM::IL2CPP::Il2CppObject* a0, int a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcopy_lane_f32", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcopyq_lane_f32(BNM::IL2CPP::Il2CppObject* a0, int a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcopyq_lane_f32", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcopy_lane_f64(BNM::IL2CPP::Il2CppObject* a0, int a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcopy_lane_f64", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcopyq_lane_f64(BNM::IL2CPP::Il2CppObject* a0, int a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcopyq_lane_f64", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcopy_laneq_s8(BNM::IL2CPP::Il2CppObject* a0, int a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcopy_laneq_s8", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcopyq_laneq_s8(BNM::IL2CPP::Il2CppObject* a0, int a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcopyq_laneq_s8", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcopy_laneq_s16(BNM::IL2CPP::Il2CppObject* a0, int a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcopy_laneq_s16", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcopyq_laneq_s16(BNM::IL2CPP::Il2CppObject* a0, int a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcopyq_laneq_s16", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcopy_laneq_s32(BNM::IL2CPP::Il2CppObject* a0, int a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcopy_laneq_s32", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcopyq_laneq_s32(BNM::IL2CPP::Il2CppObject* a0, int a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcopyq_laneq_s32", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcopy_laneq_s64(BNM::IL2CPP::Il2CppObject* a0, int a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcopy_laneq_s64", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcopyq_laneq_s64(BNM::IL2CPP::Il2CppObject* a0, int a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcopyq_laneq_s64", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcopy_laneq_u8(BNM::IL2CPP::Il2CppObject* a0, int a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcopy_laneq_u8", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcopyq_laneq_u8(BNM::IL2CPP::Il2CppObject* a0, int a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcopyq_laneq_u8", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcopy_laneq_u16(BNM::IL2CPP::Il2CppObject* a0, int a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcopy_laneq_u16", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcopyq_laneq_u16(BNM::IL2CPP::Il2CppObject* a0, int a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcopyq_laneq_u16", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcopy_laneq_u32(BNM::IL2CPP::Il2CppObject* a0, int a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcopy_laneq_u32", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcopyq_laneq_u32(BNM::IL2CPP::Il2CppObject* a0, int a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcopyq_laneq_u32", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcopy_laneq_u64(BNM::IL2CPP::Il2CppObject* a0, int a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcopy_laneq_u64", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcopyq_laneq_u64(BNM::IL2CPP::Il2CppObject* a0, int a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcopyq_laneq_u64", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcopy_laneq_f32(BNM::IL2CPP::Il2CppObject* a0, int a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcopy_laneq_f32", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcopyq_laneq_f32(BNM::IL2CPP::Il2CppObject* a0, int a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcopyq_laneq_f32", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcopy_laneq_f64(BNM::IL2CPP::Il2CppObject* a0, int a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcopy_laneq_f64", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcopyq_laneq_f64(BNM::IL2CPP::Il2CppObject* a0, int a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcopyq_laneq_f64", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vrbit_s8(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vrbit_s8", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vrbitq_s8(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vrbitq_s8", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vrbit_u8(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vrbit_u8", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vrbitq_u8(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vrbitq_u8", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vdup_lane_f64(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vdup_lane_f64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vdupq_lane_f64(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vdupq_lane_f64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vdup_laneq_s8(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vdup_laneq_s8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vdupq_laneq_s8(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vdupq_laneq_s8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vdup_laneq_s16(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vdup_laneq_s16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vdupq_laneq_s16(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vdupq_laneq_s16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vdup_laneq_s32(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vdup_laneq_s32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vdupq_laneq_s32(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vdupq_laneq_s32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vdup_laneq_s64(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vdup_laneq_s64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vdupq_laneq_s64(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vdupq_laneq_s64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vdup_laneq_u8(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vdup_laneq_u8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vdupq_laneq_u8(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vdupq_laneq_u8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vdup_laneq_u16(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vdup_laneq_u16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vdupq_laneq_u16(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vdupq_laneq_u16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vdup_laneq_u32(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vdup_laneq_u32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vdupq_laneq_u32(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vdupq_laneq_u32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vdup_laneq_u64(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vdup_laneq_u64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vdupq_laneq_u64(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vdupq_laneq_u64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vdup_laneq_f32(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vdup_laneq_f32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vdupq_laneq_f32(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vdupq_laneq_f32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vdup_laneq_f64(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vdup_laneq_f64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vdupq_laneq_f64(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vdupq_laneq_f64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: System.SByte */
		template <typename T = BNM::Types::sbyte> static T vdupb_lane_s8(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vdupb_lane_s8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: System.Int16 */
		template <typename T = short> static T vduph_lane_s16(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vduph_lane_s16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T vdups_lane_s32(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vdups_lane_s32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: System.Int64 */
		template <typename T = int64_t> static T vdupd_lane_s64(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vdupd_lane_s64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: System.Byte */
		template <typename T = BNM::Types::byte> static T vdupb_lane_u8(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vdupb_lane_u8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: System.UInt16 */
		template <typename T = BNM::Types::ushort> static T vduph_lane_u16(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vduph_lane_u16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T vdups_lane_u32(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vdups_lane_u32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T vdupd_lane_u64(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vdupd_lane_u64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T vdups_lane_f32(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vdups_lane_f32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: System.Double */
		template <typename T = double> static T vdupd_lane_f64(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vdupd_lane_f64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: System.SByte */
		template <typename T = BNM::Types::sbyte> static T vdupb_laneq_s8(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vdupb_laneq_s8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: System.Int16 */
		template <typename T = short> static T vduph_laneq_s16(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vduph_laneq_s16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T vdups_laneq_s32(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vdups_laneq_s32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: System.Int64 */
		template <typename T = int64_t> static T vdupd_laneq_s64(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vdupd_laneq_s64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: System.Byte */
		template <typename T = BNM::Types::byte> static T vdupb_laneq_u8(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vdupb_laneq_u8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: System.UInt16 */
		template <typename T = BNM::Types::ushort> static T vduph_laneq_u16(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vduph_laneq_u16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T vdups_laneq_u32(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vdups_laneq_u32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T vdupd_laneq_u64(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vdupd_laneq_u64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T vdups_laneq_f32(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vdups_laneq_f32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: System.Double */
		template <typename T = double> static T vdupd_laneq_f64(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vdupd_laneq_f64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vpaddq_s8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vpaddq_s8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vpaddq_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vpaddq_s16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vpaddq_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vpaddq_s32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vpaddq_s64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vpaddq_s64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vpaddq_u8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vpaddq_u8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vpaddq_u16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vpaddq_u16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vpaddq_u32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vpaddq_u32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vpaddq_u64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vpaddq_u64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vpaddq_f32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vpaddq_f32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vpaddq_f64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vpaddq_f64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vpmaxq_s8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vpmaxq_s8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vpmaxq_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vpmaxq_s16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vpmaxq_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vpmaxq_s32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vpmaxq_u8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vpmaxq_u8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vpmaxq_u16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vpmaxq_u16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vpmaxq_u32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vpmaxq_u32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vpmaxq_f32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vpmaxq_f32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vpmaxq_f64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vpmaxq_f64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vpminq_s8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vpminq_s8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vpminq_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vpminq_s16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vpminq_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vpminq_s32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vpminq_u8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vpminq_u8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vpminq_u16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vpminq_u16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vpminq_u32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vpminq_u32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vpminq_f32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vpminq_f32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vpminq_f64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vpminq_f64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vpmaxnm_f32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vpmaxnm_f32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vpmaxnmq_f32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vpmaxnmq_f32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vpmaxnmq_f64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vpmaxnmq_f64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vpminnm_f32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vpminnm_f32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vpminnmq_f32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vpminnmq_f32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vpminnmq_f64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vpminnmq_f64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: System.Int64 */
		template <typename T = int64_t> static T vpaddd_s64(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vpaddd_s64", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T vpaddd_u64(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vpaddd_u64", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T vpadds_f32(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vpadds_f32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: System.Double */
		template <typename T = double> static T vpaddd_f64(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vpaddd_f64", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T vpmaxs_f32(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vpmaxs_f32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: System.Double */
		template <typename T = double> static T vpmaxqd_f64(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vpmaxqd_f64", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T vpmins_f32(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vpmins_f32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: System.Double */
		template <typename T = double> static T vpminqd_f64(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vpminqd_f64", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T vpmaxnms_f32(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vpmaxnms_f32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: System.Double */
		template <typename T = double> static T vpmaxnmqd_f64(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vpmaxnmqd_f64", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T vpminnms_f32(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vpminnms_f32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: System.Double */
		template <typename T = double> static T vpminnmqd_f64(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vpminnmqd_f64", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: System.SByte */
		template <typename T = BNM::Types::sbyte> static T vaddv_s8(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vaddv_s8", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: System.SByte */
		template <typename T = BNM::Types::sbyte> static T vaddvq_s8(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vaddvq_s8", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: System.Int16 */
		template <typename T = short> static T vaddv_s16(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vaddv_s16", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: System.Int16 */
		template <typename T = short> static T vaddvq_s16(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vaddvq_s16", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T vaddv_s32(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vaddv_s32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T vaddvq_s32(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vaddvq_s32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: System.Int64 */
		template <typename T = int64_t> static T vaddvq_s64(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vaddvq_s64", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: System.Byte */
		template <typename T = BNM::Types::byte> static T vaddv_u8(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vaddv_u8", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: System.Byte */
		template <typename T = BNM::Types::byte> static T vaddvq_u8(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vaddvq_u8", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: System.UInt16 */
		template <typename T = BNM::Types::ushort> static T vaddv_u16(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vaddv_u16", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: System.UInt16 */
		template <typename T = BNM::Types::ushort> static T vaddvq_u16(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vaddvq_u16", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T vaddv_u32(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vaddv_u32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T vaddvq_u32(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vaddvq_u32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T vaddvq_u64(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vaddvq_u64", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T vaddv_f32(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vaddv_f32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T vaddvq_f32(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vaddvq_f32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: System.Double */
		template <typename T = double> static T vaddvq_f64(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vaddvq_f64", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: System.Int16 */
		template <typename T = short> static T vaddlv_s8(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vaddlv_s8", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: System.Int16 */
		template <typename T = short> static T vaddlvq_s8(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vaddlvq_s8", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T vaddlv_s16(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vaddlv_s16", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T vaddlvq_s16(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vaddlvq_s16", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: System.Int64 */
		template <typename T = int64_t> static T vaddlv_s32(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vaddlv_s32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: System.Int64 */
		template <typename T = int64_t> static T vaddlvq_s32(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vaddlvq_s32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: System.UInt16 */
		template <typename T = BNM::Types::ushort> static T vaddlv_u8(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vaddlv_u8", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: System.UInt16 */
		template <typename T = BNM::Types::ushort> static T vaddlvq_u8(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vaddlvq_u8", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T vaddlv_u16(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vaddlv_u16", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T vaddlvq_u16(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vaddlvq_u16", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T vaddlv_u32(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vaddlv_u32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T vaddlvq_u32(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vaddlvq_u32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: System.SByte */
		template <typename T = BNM::Types::sbyte> static T vmaxv_s8(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmaxv_s8", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: System.SByte */
		template <typename T = BNM::Types::sbyte> static T vmaxvq_s8(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmaxvq_s8", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: System.Int16 */
		template <typename T = short> static T vmaxv_s16(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmaxv_s16", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: System.Int16 */
		template <typename T = short> static T vmaxvq_s16(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmaxvq_s16", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T vmaxv_s32(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmaxv_s32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T vmaxvq_s32(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmaxvq_s32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: System.Byte */
		template <typename T = BNM::Types::byte> static T vmaxv_u8(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmaxv_u8", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: System.Byte */
		template <typename T = BNM::Types::byte> static T vmaxvq_u8(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmaxvq_u8", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: System.UInt16 */
		template <typename T = BNM::Types::ushort> static T vmaxv_u16(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmaxv_u16", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: System.UInt16 */
		template <typename T = BNM::Types::ushort> static T vmaxvq_u16(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmaxvq_u16", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T vmaxv_u32(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmaxv_u32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T vmaxvq_u32(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmaxvq_u32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T vmaxv_f32(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmaxv_f32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T vmaxvq_f32(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmaxvq_f32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: System.Double */
		template <typename T = double> static T vmaxvq_f64(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmaxvq_f64", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: System.SByte */
		template <typename T = BNM::Types::sbyte> static T vminv_s8(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vminv_s8", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: System.SByte */
		template <typename T = BNM::Types::sbyte> static T vminvq_s8(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vminvq_s8", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: System.Int16 */
		template <typename T = short> static T vminv_s16(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vminv_s16", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: System.Int16 */
		template <typename T = short> static T vminvq_s16(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vminvq_s16", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T vminv_s32(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vminv_s32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T vminvq_s32(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vminvq_s32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: System.Byte */
		template <typename T = BNM::Types::byte> static T vminv_u8(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vminv_u8", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: System.Byte */
		template <typename T = BNM::Types::byte> static T vminvq_u8(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vminvq_u8", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: System.UInt16 */
		template <typename T = BNM::Types::ushort> static T vminv_u16(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vminv_u16", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: System.UInt16 */
		template <typename T = BNM::Types::ushort> static T vminvq_u16(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vminvq_u16", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T vminv_u32(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vminv_u32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T vminvq_u32(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vminvq_u32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T vminv_f32(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vminv_f32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T vminvq_f32(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vminvq_f32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: System.Double */
		template <typename T = double> static T vminvq_f64(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vminvq_f64", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T vmaxnmv_f32(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmaxnmv_f32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T vmaxnmvq_f32(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmaxnmvq_f32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: System.Double */
		template <typename T = double> static T vmaxnmvq_f64(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmaxnmvq_f64", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T vminnmv_f32(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vminnmv_f32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T vminnmvq_f32(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vminnmvq_f32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: System.Double */
		template <typename T = double> static T vminnmvq_f64(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vminnmvq_f64", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vext_f64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vext_f64", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vextq_f64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vextq_f64", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vzip1_s8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vzip1_s8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vzip1q_s8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vzip1q_s8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vzip1_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vzip1_s16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vzip1q_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vzip1q_s16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vzip1_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vzip1_s32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vzip1q_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vzip1q_s32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vzip1q_s64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vzip1q_s64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vzip1_u8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vzip1_u8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vzip1q_u8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vzip1q_u8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vzip1_u16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vzip1_u16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vzip1q_u16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vzip1q_u16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vzip1_u32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vzip1_u32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vzip1q_u32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vzip1q_u32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vzip1q_u64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vzip1q_u64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vzip1_f32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vzip1_f32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vzip1q_f32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vzip1q_f32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vzip1q_f64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vzip1q_f64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vzip2_s8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vzip2_s8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vzip2q_s8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vzip2q_s8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vzip2_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vzip2_s16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vzip2q_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vzip2q_s16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vzip2_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vzip2_s32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vzip2q_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vzip2q_s32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vzip2q_s64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vzip2q_s64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vzip2_u8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vzip2_u8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vzip2q_u8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vzip2q_u8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vzip2_u16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vzip2_u16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vzip2q_u16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vzip2q_u16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vzip2_u32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vzip2_u32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vzip2q_u32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vzip2q_u32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vzip2q_u64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vzip2q_u64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vzip2_f32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vzip2_f32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vzip2q_f32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vzip2q_f32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vzip2q_f64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vzip2q_f64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vuzp1_s8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vuzp1_s8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vuzp1q_s8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vuzp1q_s8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vuzp1_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vuzp1_s16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vuzp1q_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vuzp1q_s16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vuzp1_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vuzp1_s32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vuzp1q_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vuzp1q_s32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vuzp1q_s64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vuzp1q_s64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vuzp1_u8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vuzp1_u8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vuzp1q_u8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vuzp1q_u8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vuzp1_u16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vuzp1_u16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vuzp1q_u16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vuzp1q_u16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vuzp1_u32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vuzp1_u32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vuzp1q_u32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vuzp1q_u32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vuzp1q_u64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vuzp1q_u64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vuzp1_f32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vuzp1_f32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vuzp1q_f32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vuzp1q_f32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vuzp1q_f64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vuzp1q_f64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vuzp2_s8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vuzp2_s8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vuzp2q_s8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vuzp2q_s8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vuzp2_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vuzp2_s16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vuzp2q_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vuzp2q_s16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vuzp2_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vuzp2_s32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vuzp2q_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vuzp2q_s32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vuzp2q_s64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vuzp2q_s64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vuzp2_u8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vuzp2_u8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vuzp2q_u8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vuzp2q_u8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vuzp2_u16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vuzp2_u16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vuzp2q_u16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vuzp2q_u16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vuzp2_u32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vuzp2_u32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vuzp2q_u32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vuzp2q_u32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vuzp2q_u64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vuzp2q_u64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vuzp2_f32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vuzp2_f32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vuzp2q_f32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vuzp2q_f32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vuzp2q_f64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vuzp2q_f64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vtrn1_s8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vtrn1_s8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vtrn1q_s8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vtrn1q_s8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vtrn1_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vtrn1_s16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vtrn1q_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vtrn1q_s16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vtrn1_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vtrn1_s32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vtrn1q_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vtrn1q_s32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vtrn1q_s64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vtrn1q_s64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vtrn1_u8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vtrn1_u8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vtrn1q_u8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vtrn1q_u8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vtrn1_u16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vtrn1_u16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vtrn1q_u16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vtrn1q_u16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vtrn1_u32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vtrn1_u32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vtrn1q_u32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vtrn1q_u32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vtrn1q_u64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vtrn1q_u64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vtrn1_f32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vtrn1_f32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vtrn1q_f32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vtrn1q_f32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vtrn1q_f64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vtrn1q_f64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vtrn2_s8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vtrn2_s8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vtrn2q_s8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vtrn2q_s8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vtrn2_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vtrn2_s16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vtrn2q_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vtrn2q_s16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vtrn2_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vtrn2_s32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vtrn2q_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vtrn2q_s32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vtrn2q_s64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vtrn2q_s64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vtrn2_u8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vtrn2_u8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vtrn2q_u8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vtrn2q_u8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vtrn2_u16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vtrn2_u16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vtrn2q_u16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vtrn2q_u16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vtrn2_u32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vtrn2_u32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vtrn2q_u32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vtrn2q_u32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vtrn2q_u64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vtrn2q_u64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vtrn2_f32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vtrn2_f32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vtrn2q_f32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vtrn2q_f32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vtrn2q_f64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vtrn2q_f64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqtbl1_s8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqtbl1_s8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqtbl1q_s8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqtbl1q_s8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqtbl1_u8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqtbl1_u8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqtbl1q_u8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqtbl1q_u8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqtbx1_s8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqtbx1_s8", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqtbx1q_s8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqtbx1q_s8", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqtbx1_u8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqtbx1_u8", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqtbx1q_u8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqtbx1q_u8", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: System.Double */
		template <typename T = double> static T vget_lane_f64(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vget_lane_f64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: System.Double */
		template <typename T = double> static T vgetq_lane_f64(BNM::IL2CPP::Il2CppObject* a0, int a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vgetq_lane_f64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vset_lane_f64(double a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vset_lane_f64", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vsetq_lane_f64(double a0, BNM::IL2CPP::Il2CppObject* a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vsetq_lane_f64", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T vrecpxs_f32(float a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vrecpxs_f32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: System.Double */
		template <typename T = double> static T vrecpxd_f64(double a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vrecpxd_f64", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vfms_n_f32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, float a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vfms_n_f32", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vfmsq_n_f32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, float a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vfmsq_n_f32", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vfma_n_f64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, double a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vfma_n_f64", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vfmaq_n_f64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, double a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vfmaq_n_f64", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vfms_n_f64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, double a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vfms_n_f64", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vfmsq_n_f64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, double a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vfmsq_n_f64", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T get_IsNeonCryptoSupported() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsNeonCryptoSupported", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vsha1cq_u32(BNM::IL2CPP::Il2CppObject* a0, BNM::Types::uint a1, BNM::IL2CPP::Il2CppObject* a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vsha1cq_u32", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vsha1pq_u32(BNM::IL2CPP::Il2CppObject* a0, BNM::Types::uint a1, BNM::IL2CPP::Il2CppObject* a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vsha1pq_u32", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vsha1mq_u32(BNM::IL2CPP::Il2CppObject* a0, BNM::Types::uint a1, BNM::IL2CPP::Il2CppObject* a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vsha1mq_u32", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T vsha1h_u32(BNM::Types::uint a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vsha1h_u32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vsha1su0q_u32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vsha1su0q_u32", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vsha1su1q_u32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vsha1su1q_u32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vsha256hq_u32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vsha256hq_u32", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vsha256h2q_u32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vsha256h2q_u32", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vsha256su0q_u32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vsha256su0q_u32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vsha256su1q_u32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vsha256su1q_u32", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T __crc32b(BNM::Types::uint a0, BNM::Types::byte a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("__crc32b", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T __crc32h(BNM::Types::uint a0, BNM::Types::ushort a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("__crc32h", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T __crc32w(BNM::Types::uint a0, BNM::Types::uint a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("__crc32w", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T __crc32d(BNM::Types::uint a0, BNM::Types::ulong a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("__crc32d", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T __crc32cb(BNM::Types::uint a0, BNM::Types::byte a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("__crc32cb", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T __crc32ch(BNM::Types::uint a0, BNM::Types::ushort a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("__crc32ch", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T __crc32cw(BNM::Types::uint a0, BNM::Types::uint a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("__crc32cw", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T __crc32cd(BNM::Types::uint a0, BNM::Types::ulong a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("__crc32cd", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vaeseq_u8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vaeseq_u8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vaesdq_u8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vaesdq_u8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vaesmcq_u8(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vaesmcq_u8", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vaesimcq_u8(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vaesimcq_u8", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T get_IsNeonDotProdSupported() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsNeonDotProdSupported", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vdot_u32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vdot_u32", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vdot_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vdot_s32", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vdotq_u32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vdotq_u32", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vdotq_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vdotq_s32", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vdot_lane_u32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vdot_lane_u32", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vdot_lane_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vdot_lane_s32", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vdotq_laneq_u32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vdotq_laneq_u32", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vdotq_laneq_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vdotq_laneq_s32", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vdot_laneq_u32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vdot_laneq_u32", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vdot_laneq_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vdot_laneq_s32", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vdotq_lane_u32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vdotq_lane_u32", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vdotq_lane_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vdotq_lane_s32", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T get_IsNeonRDMASupported() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsNeonRDMASupported", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqrdmlah_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqrdmlah_s16", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqrdmlah_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqrdmlah_s32", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqrdmlahq_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqrdmlahq_s16", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqrdmlahq_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqrdmlahq_s32", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqrdmlsh_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqrdmlsh_s16", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqrdmlsh_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqrdmlsh_s32", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqrdmlshq_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqrdmlshq_s16", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqrdmlshq_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqrdmlshq_s32", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqrdmlah_lane_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqrdmlah_lane_s16", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqrdmlahq_lane_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqrdmlahq_lane_s16", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqrdmlah_laneq_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqrdmlah_laneq_s16", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqrdmlahq_laneq_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqrdmlahq_laneq_s16", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqrdmlah_lane_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqrdmlah_lane_s32", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqrdmlahq_lane_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqrdmlahq_lane_s32", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqrdmlah_laneq_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqrdmlah_laneq_s32", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqrdmlahq_laneq_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqrdmlahq_laneq_s32", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqrdmlsh_lane_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqrdmlsh_lane_s16", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqrdmlshq_lane_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqrdmlshq_lane_s16", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqrdmlsh_laneq_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqrdmlsh_laneq_s16", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqrdmlshq_laneq_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqrdmlshq_laneq_s16", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqrdmlsh_lane_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqrdmlsh_lane_s32", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqrdmlshq_lane_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqrdmlshq_lane_s32", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqrdmlsh_laneq_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqrdmlsh_laneq_s32", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vqrdmlshq_laneq_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqrdmlshq_laneq_s32", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: System.Int16 */
		template <typename T = short> static T vqrdmlahh_s16(short a0, short a1, short a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqrdmlahh_s16", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T vqrdmlahs_s32(int a0, int a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqrdmlahs_s32", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: System.Int16 */
		template <typename T = short> static T vqrdmlshh_s16(short a0, short a1, short a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqrdmlshh_s16", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T vqrdmlshs_s32(int a0, int a1, int a2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqrdmlshs_s32", 3);
			return __bnm__method__(a0, a1, a2);
		}
		/* @brief Orig Type: System.Int16 */
		template <typename T = short> static T vqrdmlahh_lane_s16(short a0, short a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqrdmlahh_lane_s16", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: System.Int16 */
		template <typename T = short> static T vqrdmlahh_laneq_s16(short a0, short a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqrdmlahh_laneq_s16", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T vqrdmlahs_lane_s32(int a0, int a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqrdmlahs_lane_s32", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: System.Int16 */
		template <typename T = short> static T vqrdmlshh_lane_s16(short a0, short a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqrdmlshh_lane_s16", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: System.Int16 */
		template <typename T = short> static T vqrdmlshh_laneq_s16(short a0, short a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqrdmlshh_laneq_s16", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T vqrdmlshs_lane_s32(int a0, int a1, BNM::IL2CPP::Il2CppObject* a2, int a3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vqrdmlshs_lane_s32", 4);
			return __bnm__method__(a0, a1, a2, a3);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcreate_s8(BNM::Types::ulong a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcreate_s8", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcreate_s16(BNM::Types::ulong a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcreate_s16", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcreate_s32(BNM::Types::ulong a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcreate_s32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcreate_s64(BNM::Types::ulong a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcreate_s64", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcreate_u8(BNM::Types::ulong a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcreate_u8", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcreate_u16(BNM::Types::ulong a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcreate_u16", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcreate_u32(BNM::Types::ulong a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcreate_u32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcreate_u64(BNM::Types::ulong a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcreate_u64", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcreate_f16(BNM::Types::ulong a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcreate_f16", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcreate_f32(BNM::Types::ulong a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcreate_f32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcreate_f64(BNM::Types::ulong a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcreate_f64", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vdup_n_s8(BNM::Types::sbyte a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vdup_n_s8", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vdupq_n_s8(BNM::Types::sbyte a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vdupq_n_s8", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vdup_n_s16(short a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vdup_n_s16", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vdupq_n_s16(short a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vdupq_n_s16", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vdup_n_s32(int a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vdup_n_s32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vdupq_n_s32(int a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vdupq_n_s32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vdup_n_s64(int64_t a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vdup_n_s64", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vdupq_n_s64(int64_t a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vdupq_n_s64", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vdup_n_u8(BNM::Types::byte a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vdup_n_u8", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vdupq_n_u8(BNM::Types::byte a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vdupq_n_u8", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vdup_n_u16(BNM::Types::ushort a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vdup_n_u16", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vdupq_n_u16(BNM::Types::ushort a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vdupq_n_u16", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vdup_n_u32(BNM::Types::uint a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vdup_n_u32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vdupq_n_u32(BNM::Types::uint a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vdupq_n_u32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vdup_n_u64(BNM::Types::ulong a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vdup_n_u64", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vdupq_n_u64(BNM::Types::ulong a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vdupq_n_u64", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vdup_n_f32(float a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vdup_n_f32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vdupq_n_f32(float a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vdupq_n_f32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vdup_n_f64(double a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vdup_n_f64", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vdupq_n_f64(double a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vdupq_n_f64", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmov_n_s8(BNM::Types::sbyte a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmov_n_s8", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmovq_n_s8(BNM::Types::sbyte a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmovq_n_s8", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmov_n_s16(short a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmov_n_s16", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmovq_n_s16(short a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmovq_n_s16", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmov_n_s32(int a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmov_n_s32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmovq_n_s32(int a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmovq_n_s32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmov_n_s64(int64_t a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmov_n_s64", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmovq_n_s64(int64_t a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmovq_n_s64", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmov_n_u8(BNM::Types::byte a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmov_n_u8", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmovq_n_u8(BNM::Types::byte a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmovq_n_u8", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmov_n_u16(BNM::Types::ushort a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmov_n_u16", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmovq_n_u16(BNM::Types::ushort a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmovq_n_u16", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmov_n_u32(BNM::Types::uint a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmov_n_u32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmovq_n_u32(BNM::Types::uint a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmovq_n_u32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmov_n_u64(BNM::Types::ulong a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmov_n_u64", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmovq_n_u64(BNM::Types::ulong a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmovq_n_u64", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmov_n_f32(float a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmov_n_f32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmovq_n_f32(float a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmovq_n_f32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmov_n_f64(double a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmov_n_f64", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vmovq_n_f64(double a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vmovq_n_f64", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcombine_s8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcombine_s8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcombine_s16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcombine_s16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcombine_s32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcombine_s32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcombine_s64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcombine_s64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcombine_u8(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcombine_u8", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcombine_u16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcombine_u16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcombine_u32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcombine_u32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcombine_u64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcombine_u64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcombine_f16(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcombine_f16", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcombine_f32(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcombine_f32", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vcombine_f64(BNM::IL2CPP::Il2CppObject* a0, BNM::IL2CPP::Il2CppObject* a1) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vcombine_f64", 2);
			return __bnm__method__(a0, a1);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vget_high_s8(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vget_high_s8", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vget_high_s16(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vget_high_s16", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vget_high_s32(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vget_high_s32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vget_high_s64(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vget_high_s64", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vget_high_u8(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vget_high_u8", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vget_high_u16(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vget_high_u16", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vget_high_u32(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vget_high_u32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vget_high_u64(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vget_high_u64", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vget_high_f32(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vget_high_f32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vget_high_f64(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vget_high_f64", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vget_low_s8(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vget_low_s8", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vget_low_s16(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vget_low_s16", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vget_low_s32(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vget_low_s32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vget_low_s64(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vget_low_s64", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vget_low_u8(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vget_low_u8", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vget_low_u16(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vget_low_u16", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vget_low_u32(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vget_low_u32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vget_low_u64(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vget_low_u64", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vget_low_f32(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vget_low_f32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vget_low_f64(BNM::IL2CPP::Il2CppObject* a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vget_low_f64", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vld1_s8(void* /*POINTER*/ a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vld1_s8", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vld1q_s8(void* /*POINTER*/ a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vld1q_s8", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vld1_s16(void* /*POINTER*/ a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vld1_s16", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vld1q_s16(void* /*POINTER*/ a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vld1q_s16", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vld1_s32(void* /*POINTER*/ a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vld1_s32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vld1q_s32(void* /*POINTER*/ a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vld1q_s32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vld1_s64(void* /*POINTER*/ a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vld1_s64", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vld1q_s64(void* /*POINTER*/ a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vld1q_s64", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vld1_u8(void* /*POINTER*/ a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vld1_u8", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vld1q_u8(void* /*POINTER*/ a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vld1q_u8", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vld1_u16(void* /*POINTER*/ a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vld1_u16", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vld1q_u16(void* /*POINTER*/ a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vld1q_u16", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vld1_u32(void* /*POINTER*/ a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vld1_u32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vld1q_u32(void* /*POINTER*/ a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vld1q_u32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vld1_u64(void* /*POINTER*/ a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vld1_u64", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vld1q_u64(void* /*POINTER*/ a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vld1q_u64", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vld1_f32(void* /*POINTER*/ a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vld1_f32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vld1q_f32(void* /*POINTER*/ a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vld1q_f32", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v64 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vld1_f64(void* /*POINTER*/ a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vld1_f64", 1);
			return __bnm__method__(a0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T vld1q_f64(void* /*POINTER*/ a0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("vld1q_f64", 1);
			return __bnm__method__(a0);
		}
		
	};
}
