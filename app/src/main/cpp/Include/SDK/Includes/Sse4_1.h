#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class Sse4_1

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "Sse4_1", BNM::Image("Unity.Burst.dll"));
		}
		
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T get_IsSse41Supported() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsSse41Supported", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T stream_load_si128(void* /*POINTER*/ mem_addr) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("stream_load_si128", 1);
			return __bnm__method__(mem_addr);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T blend_pd(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b, int imm8) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("blend_pd", 3);
			return __bnm__method__(a, b, imm8);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T blend_ps(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b, int imm8) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("blend_ps", 3);
			return __bnm__method__(a, b, imm8);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T blendv_pd(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b, BNM::IL2CPP::Il2CppObject* mask) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("blendv_pd", 3);
			return __bnm__method__(a, b, mask);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T blendv_ps(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b, BNM::IL2CPP::Il2CppObject* mask) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("blendv_ps", 3);
			return __bnm__method__(a, b, mask);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T blendv_epi8(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b, BNM::IL2CPP::Il2CppObject* mask) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("blendv_epi8", 3);
			return __bnm__method__(a, b, mask);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T blend_epi16(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b, int imm8) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("blend_epi16", 3);
			return __bnm__method__(a, b, imm8);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T dp_pd(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b, int imm8) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("dp_pd", 3);
			return __bnm__method__(a, b, imm8);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T dp_ps(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b, int imm8) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("dp_ps", 3);
			return __bnm__method__(a, b, imm8);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T extract_ps(BNM::IL2CPP::Il2CppObject* a, int imm8) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("extract_ps", 2);
			return __bnm__method__(a, imm8);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T extractf_ps(BNM::IL2CPP::Il2CppObject* a, int imm8) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("extractf_ps", 2);
			return __bnm__method__(a, imm8);
		}
		/* @brief Orig Type: System.Byte */
		template <typename T = BNM::Types::byte> static T extract_epi8(BNM::IL2CPP::Il2CppObject* a, int imm8) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("extract_epi8", 2);
			return __bnm__method__(a, imm8);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T extract_epi32(BNM::IL2CPP::Il2CppObject* a, int imm8) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("extract_epi32", 2);
			return __bnm__method__(a, imm8);
		}
		/* @brief Orig Type: System.Int64 */
		template <typename T = int64_t> static T extract_epi64(BNM::IL2CPP::Il2CppObject* a, int imm8) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("extract_epi64", 2);
			return __bnm__method__(a, imm8);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T insert_ps(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b, int imm8) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("insert_ps", 3);
			return __bnm__method__(a, b, imm8);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T insert_epi8(BNM::IL2CPP::Il2CppObject* a, BNM::Types::byte i, int imm8) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("insert_epi8", 3);
			return __bnm__method__(a, i, imm8);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T insert_epi32(BNM::IL2CPP::Il2CppObject* a, int i, int imm8) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("insert_epi32", 3);
			return __bnm__method__(a, i, imm8);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T insert_epi64(BNM::IL2CPP::Il2CppObject* a, int64_t i, int imm8) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("insert_epi64", 3);
			return __bnm__method__(a, i, imm8);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T max_epi8(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("max_epi8", 2);
			return __bnm__method__(a, b);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T max_epi32(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("max_epi32", 2);
			return __bnm__method__(a, b);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T max_epu32(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("max_epu32", 2);
			return __bnm__method__(a, b);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T max_epu16(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("max_epu16", 2);
			return __bnm__method__(a, b);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T min_epi8(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("min_epi8", 2);
			return __bnm__method__(a, b);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T min_epi32(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("min_epi32", 2);
			return __bnm__method__(a, b);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T min_epu32(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("min_epu32", 2);
			return __bnm__method__(a, b);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T min_epu16(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("min_epu16", 2);
			return __bnm__method__(a, b);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T packus_epi32(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("packus_epi32", 2);
			return __bnm__method__(a, b);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T cmpeq_epi64(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("cmpeq_epi64", 2);
			return __bnm__method__(a, b);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T cvtepi8_epi16(BNM::IL2CPP::Il2CppObject* a) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("cvtepi8_epi16", 1);
			return __bnm__method__(a);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T cvtepi8_epi32(BNM::IL2CPP::Il2CppObject* a) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("cvtepi8_epi32", 1);
			return __bnm__method__(a);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T cvtepi8_epi64(BNM::IL2CPP::Il2CppObject* a) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("cvtepi8_epi64", 1);
			return __bnm__method__(a);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T cvtepi16_epi32(BNM::IL2CPP::Il2CppObject* a) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("cvtepi16_epi32", 1);
			return __bnm__method__(a);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T cvtepi16_epi64(BNM::IL2CPP::Il2CppObject* a) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("cvtepi16_epi64", 1);
			return __bnm__method__(a);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T cvtepi32_epi64(BNM::IL2CPP::Il2CppObject* a) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("cvtepi32_epi64", 1);
			return __bnm__method__(a);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T cvtepu8_epi16(BNM::IL2CPP::Il2CppObject* a) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("cvtepu8_epi16", 1);
			return __bnm__method__(a);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T cvtepu8_epi32(BNM::IL2CPP::Il2CppObject* a) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("cvtepu8_epi32", 1);
			return __bnm__method__(a);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T cvtepu8_epi64(BNM::IL2CPP::Il2CppObject* a) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("cvtepu8_epi64", 1);
			return __bnm__method__(a);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T cvtepu16_epi32(BNM::IL2CPP::Il2CppObject* a) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("cvtepu16_epi32", 1);
			return __bnm__method__(a);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T cvtepu16_epi64(BNM::IL2CPP::Il2CppObject* a) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("cvtepu16_epi64", 1);
			return __bnm__method__(a);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T cvtepu32_epi64(BNM::IL2CPP::Il2CppObject* a) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("cvtepu32_epi64", 1);
			return __bnm__method__(a);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_epi32(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul_epi32", 2);
			return __bnm__method__(a, b);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T mullo_epi32(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mullo_epi32", 2);
			return __bnm__method__(a, b);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T testz_si128(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("testz_si128", 2);
			return __bnm__method__(a, b);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T testc_si128(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("testc_si128", 2);
			return __bnm__method__(a, b);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T testnzc_si128(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("testnzc_si128", 2);
			return __bnm__method__(a, b);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T test_all_zeros(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* mask) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("test_all_zeros", 2);
			return __bnm__method__(a, mask);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T test_mix_ones_zeroes(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* mask) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("test_mix_ones_zeroes", 2);
			return __bnm__method__(a, mask);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T test_all_ones(BNM::IL2CPP::Il2CppObject* a) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("test_all_ones", 1);
			return __bnm__method__(a);
		}
		/* @brief Orig Type: System.Double */
		template <typename T = double> static T RoundDImpl(double d, int roundingMode) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RoundDImpl", 2);
			return __bnm__method__(d, roundingMode);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T round_pd(BNM::IL2CPP::Il2CppObject* a, int rounding) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("round_pd", 2);
			return __bnm__method__(a, rounding);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T floor_pd(BNM::IL2CPP::Il2CppObject* a) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("floor_pd", 1);
			return __bnm__method__(a);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T ceil_pd(BNM::IL2CPP::Il2CppObject* a) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ceil_pd", 1);
			return __bnm__method__(a);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T round_ps(BNM::IL2CPP::Il2CppObject* a, int rounding) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("round_ps", 2);
			return __bnm__method__(a, rounding);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T floor_ps(BNM::IL2CPP::Il2CppObject* a) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("floor_ps", 1);
			return __bnm__method__(a);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T ceil_ps(BNM::IL2CPP::Il2CppObject* a) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ceil_ps", 1);
			return __bnm__method__(a);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T round_sd(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b, int rounding) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("round_sd", 3);
			return __bnm__method__(a, b, rounding);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T floor_sd(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("floor_sd", 2);
			return __bnm__method__(a, b);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T ceil_sd(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ceil_sd", 2);
			return __bnm__method__(a, b);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T round_ss(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b, int rounding) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("round_ss", 3);
			return __bnm__method__(a, b, rounding);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T floor_ss(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("floor_ss", 2);
			return __bnm__method__(a, b);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T ceil_ss(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ceil_ss", 2);
			return __bnm__method__(a, b);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T minpos_epu16(BNM::IL2CPP::Il2CppObject* a) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("minpos_epu16", 1);
			return __bnm__method__(a);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T mpsadbw_epu8(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b, int imm8) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mpsadbw_epu8", 3);
			return __bnm__method__(a, b, imm8);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T MK_INSERTPS_NDX(int srcField, int dstField, int zeroMask) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MK_INSERTPS_NDX", 3);
			return __bnm__method__(srcField, dstField, zeroMask);
		}
		
	};
}
