#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class Sse2

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "Sse2", BNM::Image("Unity.Burst.dll"));
		}
		
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T get_IsSse2Supported() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsSse2Supported", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T SHUFFLE2(int x, int y) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SHUFFLE2", 2);
			return __bnm__method__(x, y);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T stream_si32(void* /*POINTER*/ mem_addr, int a) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("stream_si32", 2);
			return __bnm__method__(mem_addr, a);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T stream_si64(void* /*POINTER*/ mem_addr, int64_t a) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("stream_si64", 2);
			return __bnm__method__(mem_addr, a);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T stream_pd(void* /*POINTER*/ mem_addr, BNM::IL2CPP::Il2CppObject* a) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("stream_pd", 2);
			return __bnm__method__(mem_addr, a);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T stream_si128(void* /*POINTER*/ mem_addr, BNM::IL2CPP::Il2CppObject* a) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("stream_si128", 2);
			return __bnm__method__(mem_addr, a);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T add_epi8(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_epi8", 2);
			return __bnm__method__(a, b);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T add_epi16(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_epi16", 2);
			return __bnm__method__(a, b);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T add_epi32(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_epi32", 2);
			return __bnm__method__(a, b);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T add_epi64(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_epi64", 2);
			return __bnm__method__(a, b);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T adds_epi8(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("adds_epi8", 2);
			return __bnm__method__(a, b);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T adds_epi16(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("adds_epi16", 2);
			return __bnm__method__(a, b);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T adds_epu8(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("adds_epu8", 2);
			return __bnm__method__(a, b);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T adds_epu16(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("adds_epu16", 2);
			return __bnm__method__(a, b);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T avg_epu8(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("avg_epu8", 2);
			return __bnm__method__(a, b);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T avg_epu16(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("avg_epu16", 2);
			return __bnm__method__(a, b);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T madd_epi16(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("madd_epi16", 2);
			return __bnm__method__(a, b);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T max_epi16(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("max_epi16", 2);
			return __bnm__method__(a, b);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T max_epu8(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("max_epu8", 2);
			return __bnm__method__(a, b);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T min_epi16(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("min_epi16", 2);
			return __bnm__method__(a, b);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T min_epu8(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("min_epu8", 2);
			return __bnm__method__(a, b);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T mulhi_epi16(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mulhi_epi16", 2);
			return __bnm__method__(a, b);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T mulhi_epu16(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mulhi_epu16", 2);
			return __bnm__method__(a, b);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T mullo_epi16(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mullo_epi16", 2);
			return __bnm__method__(a, b);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_epu32(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul_epu32", 2);
			return __bnm__method__(a, b);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T sad_epu8(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("sad_epu8", 2);
			return __bnm__method__(a, b);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T sub_epi8(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("sub_epi8", 2);
			return __bnm__method__(a, b);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T sub_epi16(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("sub_epi16", 2);
			return __bnm__method__(a, b);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T sub_epi32(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("sub_epi32", 2);
			return __bnm__method__(a, b);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T sub_epi64(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("sub_epi64", 2);
			return __bnm__method__(a, b);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T subs_epi8(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("subs_epi8", 2);
			return __bnm__method__(a, b);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T subs_epi16(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("subs_epi16", 2);
			return __bnm__method__(a, b);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T subs_epu8(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("subs_epu8", 2);
			return __bnm__method__(a, b);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T subs_epu16(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("subs_epu16", 2);
			return __bnm__method__(a, b);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T slli_si128(BNM::IL2CPP::Il2CppObject* a, int imm8) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("slli_si128", 2);
			return __bnm__method__(a, imm8);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T bslli_si128(BNM::IL2CPP::Il2CppObject* a, int imm8) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("bslli_si128", 2);
			return __bnm__method__(a, imm8);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T bsrli_si128(BNM::IL2CPP::Il2CppObject* a, int imm8) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("bsrli_si128", 2);
			return __bnm__method__(a, imm8);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T slli_epi16(BNM::IL2CPP::Il2CppObject* a, int imm8) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("slli_epi16", 2);
			return __bnm__method__(a, imm8);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T sll_epi16(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* count) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("sll_epi16", 2);
			return __bnm__method__(a, count);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T slli_epi32(BNM::IL2CPP::Il2CppObject* a, int imm8) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("slli_epi32", 2);
			return __bnm__method__(a, imm8);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T sll_epi32(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* count) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("sll_epi32", 2);
			return __bnm__method__(a, count);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T slli_epi64(BNM::IL2CPP::Il2CppObject* a, int imm8) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("slli_epi64", 2);
			return __bnm__method__(a, imm8);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T sll_epi64(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* count) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("sll_epi64", 2);
			return __bnm__method__(a, count);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T srai_epi16(BNM::IL2CPP::Il2CppObject* a, int imm8) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("srai_epi16", 2);
			return __bnm__method__(a, imm8);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T sra_epi16(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* count) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("sra_epi16", 2);
			return __bnm__method__(a, count);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T srai_epi32(BNM::IL2CPP::Il2CppObject* a, int imm8) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("srai_epi32", 2);
			return __bnm__method__(a, imm8);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T sra_epi32(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* count) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("sra_epi32", 2);
			return __bnm__method__(a, count);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T srli_si128(BNM::IL2CPP::Il2CppObject* a, int imm8) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("srli_si128", 2);
			return __bnm__method__(a, imm8);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T srli_epi16(BNM::IL2CPP::Il2CppObject* a, int imm8) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("srli_epi16", 2);
			return __bnm__method__(a, imm8);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T srl_epi16(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* count) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("srl_epi16", 2);
			return __bnm__method__(a, count);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T srli_epi32(BNM::IL2CPP::Il2CppObject* a, int imm8) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("srli_epi32", 2);
			return __bnm__method__(a, imm8);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T srl_epi32(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* count) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("srl_epi32", 2);
			return __bnm__method__(a, count);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T srli_epi64(BNM::IL2CPP::Il2CppObject* a, int imm8) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("srli_epi64", 2);
			return __bnm__method__(a, imm8);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T srl_epi64(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* count) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("srl_epi64", 2);
			return __bnm__method__(a, count);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T and_si128(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("and_si128", 2);
			return __bnm__method__(a, b);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T andnot_si128(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("andnot_si128", 2);
			return __bnm__method__(a, b);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T or_si128(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("or_si128", 2);
			return __bnm__method__(a, b);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T xor_si128(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("xor_si128", 2);
			return __bnm__method__(a, b);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T cmpeq_epi8(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("cmpeq_epi8", 2);
			return __bnm__method__(a, b);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T cmpeq_epi16(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("cmpeq_epi16", 2);
			return __bnm__method__(a, b);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T cmpeq_epi32(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("cmpeq_epi32", 2);
			return __bnm__method__(a, b);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T cmpgt_epi8(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("cmpgt_epi8", 2);
			return __bnm__method__(a, b);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T cmpgt_epi16(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("cmpgt_epi16", 2);
			return __bnm__method__(a, b);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T cmpgt_epi32(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("cmpgt_epi32", 2);
			return __bnm__method__(a, b);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T cmplt_epi8(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("cmplt_epi8", 2);
			return __bnm__method__(a, b);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T cmplt_epi16(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("cmplt_epi16", 2);
			return __bnm__method__(a, b);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T cmplt_epi32(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("cmplt_epi32", 2);
			return __bnm__method__(a, b);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T cvtepi32_pd(BNM::IL2CPP::Il2CppObject* a) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("cvtepi32_pd", 1);
			return __bnm__method__(a);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T cvtsi32_sd(BNM::IL2CPP::Il2CppObject* a, int b) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("cvtsi32_sd", 2);
			return __bnm__method__(a, b);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T cvtsi64_sd(BNM::IL2CPP::Il2CppObject* a, int64_t b) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("cvtsi64_sd", 2);
			return __bnm__method__(a, b);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T cvtsi64x_sd(BNM::IL2CPP::Il2CppObject* a, int64_t b) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("cvtsi64x_sd", 2);
			return __bnm__method__(a, b);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T cvtepi32_ps(BNM::IL2CPP::Il2CppObject* a) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("cvtepi32_ps", 1);
			return __bnm__method__(a);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T cvtsi32_si128(int a) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("cvtsi32_si128", 1);
			return __bnm__method__(a);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T cvtsi64_si128(int64_t a) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("cvtsi64_si128", 1);
			return __bnm__method__(a);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T cvtsi64x_si128(int64_t a) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("cvtsi64x_si128", 1);
			return __bnm__method__(a);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T cvtsi128_si32(BNM::IL2CPP::Il2CppObject* a) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("cvtsi128_si32", 1);
			return __bnm__method__(a);
		}
		/* @brief Orig Type: System.Int64 */
		template <typename T = int64_t> static T cvtsi128_si64(BNM::IL2CPP::Il2CppObject* a) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("cvtsi128_si64", 1);
			return __bnm__method__(a);
		}
		/* @brief Orig Type: System.Int64 */
		template <typename T = int64_t> static T cvtsi128_si64x(BNM::IL2CPP::Il2CppObject* a) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("cvtsi128_si64x", 1);
			return __bnm__method__(a);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T set_epi64x(int64_t e1, int64_t e0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_epi64x", 2);
			return __bnm__method__(e1, e0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T set_epi32(int e3, int e2, int e1, int e0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_epi32", 4);
			return __bnm__method__(e3, e2, e1, e0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T set_epi16(short e7, short e6, short e5, short e4, short e3, short e2, short e1, short e0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_epi16", 8);
			return __bnm__method__(e7, e6, e5, e4, e3, e2, e1, e0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T set_epi8(BNM::Types::sbyte e15_, BNM::Types::sbyte e14_, BNM::Types::sbyte e13_, BNM::Types::sbyte e12_, BNM::Types::sbyte e11_, BNM::Types::sbyte e10_, BNM::Types::sbyte e9_, BNM::Types::sbyte e8_, BNM::Types::sbyte e7_, BNM::Types::sbyte e6_, BNM::Types::sbyte e5_, BNM::Types::sbyte e4_, BNM::Types::sbyte e3_, BNM::Types::sbyte e2_, BNM::Types::sbyte e1_, BNM::Types::sbyte e0_) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_epi8", 16);
			return __bnm__method__(e15_, e14_, e13_, e12_, e11_, e10_, e9_, e8_, e7_, e6_, e5_, e4_, e3_, e2_, e1_, e0_);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T set1_epi64x(int64_t a) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set1_epi64x", 1);
			return __bnm__method__(a);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T set1_epi32(int a) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set1_epi32", 1);
			return __bnm__method__(a);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T set1_epi16(short a) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set1_epi16", 1);
			return __bnm__method__(a);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T set1_epi8(BNM::Types::sbyte a) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set1_epi8", 1);
			return __bnm__method__(a);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T setr_epi32(int e3, int e2, int e1, int e0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("setr_epi32", 4);
			return __bnm__method__(e3, e2, e1, e0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T setr_epi16(short e7, short e6, short e5, short e4, short e3, short e2, short e1, short e0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("setr_epi16", 8);
			return __bnm__method__(e7, e6, e5, e4, e3, e2, e1, e0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T setr_epi8(BNM::Types::sbyte e15_, BNM::Types::sbyte e14_, BNM::Types::sbyte e13_, BNM::Types::sbyte e12_, BNM::Types::sbyte e11_, BNM::Types::sbyte e10_, BNM::Types::sbyte e9_, BNM::Types::sbyte e8_, BNM::Types::sbyte e7_, BNM::Types::sbyte e6_, BNM::Types::sbyte e5_, BNM::Types::sbyte e4_, BNM::Types::sbyte e3_, BNM::Types::sbyte e2_, BNM::Types::sbyte e1_, BNM::Types::sbyte e0_) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("setr_epi8", 16);
			return __bnm__method__(e15_, e14_, e13_, e12_, e11_, e10_, e9_, e8_, e7_, e6_, e5_, e4_, e3_, e2_, e1_, e0_);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T setzero_si128() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("setzero_si128", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T move_epi64(BNM::IL2CPP::Il2CppObject* a) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("move_epi64", 1);
			return __bnm__method__(a);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T packs_epi16(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("packs_epi16", 2);
			return __bnm__method__(a, b);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T packs_epi32(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("packs_epi32", 2);
			return __bnm__method__(a, b);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T packus_epi16(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("packus_epi16", 2);
			return __bnm__method__(a, b);
		}
		/* @brief Orig Type: System.UInt16 */
		template <typename T = BNM::Types::ushort> static T extract_epi16(BNM::IL2CPP::Il2CppObject* a, int imm8) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("extract_epi16", 2);
			return __bnm__method__(a, imm8);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T insert_epi16(BNM::IL2CPP::Il2CppObject* a, int i, int imm8) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("insert_epi16", 3);
			return __bnm__method__(a, i, imm8);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T movemask_epi8(BNM::IL2CPP::Il2CppObject* a) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("movemask_epi8", 1);
			return __bnm__method__(a);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T shuffle_epi32(BNM::IL2CPP::Il2CppObject* a, int imm8) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("shuffle_epi32", 2);
			return __bnm__method__(a, imm8);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T shufflehi_epi16(BNM::IL2CPP::Il2CppObject* a, int imm8) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("shufflehi_epi16", 2);
			return __bnm__method__(a, imm8);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T shufflelo_epi16(BNM::IL2CPP::Il2CppObject* a, int imm8) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("shufflelo_epi16", 2);
			return __bnm__method__(a, imm8);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T unpackhi_epi8(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("unpackhi_epi8", 2);
			return __bnm__method__(a, b);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T unpackhi_epi16(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("unpackhi_epi16", 2);
			return __bnm__method__(a, b);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T unpackhi_epi32(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("unpackhi_epi32", 2);
			return __bnm__method__(a, b);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T unpackhi_epi64(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("unpackhi_epi64", 2);
			return __bnm__method__(a, b);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T unpacklo_epi8(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("unpacklo_epi8", 2);
			return __bnm__method__(a, b);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T unpacklo_epi16(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("unpacklo_epi16", 2);
			return __bnm__method__(a, b);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T unpacklo_epi32(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("unpacklo_epi32", 2);
			return __bnm__method__(a, b);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T unpacklo_epi64(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("unpacklo_epi64", 2);
			return __bnm__method__(a, b);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T add_sd(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_sd", 2);
			return __bnm__method__(a, b);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T add_pd(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_pd", 2);
			return __bnm__method__(a, b);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T div_sd(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("div_sd", 2);
			return __bnm__method__(a, b);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T div_pd(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("div_pd", 2);
			return __bnm__method__(a, b);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T max_sd(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("max_sd", 2);
			return __bnm__method__(a, b);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T max_pd(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("max_pd", 2);
			return __bnm__method__(a, b);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T min_sd(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("min_sd", 2);
			return __bnm__method__(a, b);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T min_pd(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("min_pd", 2);
			return __bnm__method__(a, b);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_sd(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul_sd", 2);
			return __bnm__method__(a, b);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T mul_pd(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("mul_pd", 2);
			return __bnm__method__(a, b);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T sqrt_sd(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("sqrt_sd", 2);
			return __bnm__method__(a, b);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T sqrt_pd(BNM::IL2CPP::Il2CppObject* a) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("sqrt_pd", 1);
			return __bnm__method__(a);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T sub_sd(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("sub_sd", 2);
			return __bnm__method__(a, b);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T sub_pd(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("sub_pd", 2);
			return __bnm__method__(a, b);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T and_pd(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("and_pd", 2);
			return __bnm__method__(a, b);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T andnot_pd(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("andnot_pd", 2);
			return __bnm__method__(a, b);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T or_pd(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("or_pd", 2);
			return __bnm__method__(a, b);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T xor_pd(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("xor_pd", 2);
			return __bnm__method__(a, b);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T cmpeq_sd(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("cmpeq_sd", 2);
			return __bnm__method__(a, b);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T cmplt_sd(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("cmplt_sd", 2);
			return __bnm__method__(a, b);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T cmple_sd(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("cmple_sd", 2);
			return __bnm__method__(a, b);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T cmpgt_sd(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("cmpgt_sd", 2);
			return __bnm__method__(a, b);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T cmpge_sd(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("cmpge_sd", 2);
			return __bnm__method__(a, b);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T cmpord_sd(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("cmpord_sd", 2);
			return __bnm__method__(a, b);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T cmpunord_sd(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("cmpunord_sd", 2);
			return __bnm__method__(a, b);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T cmpneq_sd(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("cmpneq_sd", 2);
			return __bnm__method__(a, b);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T cmpnlt_sd(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("cmpnlt_sd", 2);
			return __bnm__method__(a, b);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T cmpnle_sd(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("cmpnle_sd", 2);
			return __bnm__method__(a, b);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T cmpngt_sd(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("cmpngt_sd", 2);
			return __bnm__method__(a, b);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T cmpnge_sd(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("cmpnge_sd", 2);
			return __bnm__method__(a, b);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T cmpeq_pd(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("cmpeq_pd", 2);
			return __bnm__method__(a, b);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T cmplt_pd(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("cmplt_pd", 2);
			return __bnm__method__(a, b);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T cmple_pd(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("cmple_pd", 2);
			return __bnm__method__(a, b);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T cmpgt_pd(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("cmpgt_pd", 2);
			return __bnm__method__(a, b);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T cmpge_pd(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("cmpge_pd", 2);
			return __bnm__method__(a, b);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T cmpord_pd(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("cmpord_pd", 2);
			return __bnm__method__(a, b);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T cmpunord_pd(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("cmpunord_pd", 2);
			return __bnm__method__(a, b);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T cmpneq_pd(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("cmpneq_pd", 2);
			return __bnm__method__(a, b);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T cmpnlt_pd(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("cmpnlt_pd", 2);
			return __bnm__method__(a, b);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T cmpnle_pd(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("cmpnle_pd", 2);
			return __bnm__method__(a, b);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T cmpngt_pd(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("cmpngt_pd", 2);
			return __bnm__method__(a, b);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T cmpnge_pd(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("cmpnge_pd", 2);
			return __bnm__method__(a, b);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T comieq_sd(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("comieq_sd", 2);
			return __bnm__method__(a, b);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T comilt_sd(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("comilt_sd", 2);
			return __bnm__method__(a, b);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T comile_sd(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("comile_sd", 2);
			return __bnm__method__(a, b);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T comigt_sd(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("comigt_sd", 2);
			return __bnm__method__(a, b);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T comige_sd(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("comige_sd", 2);
			return __bnm__method__(a, b);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T comineq_sd(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("comineq_sd", 2);
			return __bnm__method__(a, b);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ucomieq_sd(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ucomieq_sd", 2);
			return __bnm__method__(a, b);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ucomilt_sd(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ucomilt_sd", 2);
			return __bnm__method__(a, b);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ucomile_sd(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ucomile_sd", 2);
			return __bnm__method__(a, b);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ucomigt_sd(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ucomigt_sd", 2);
			return __bnm__method__(a, b);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ucomige_sd(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ucomige_sd", 2);
			return __bnm__method__(a, b);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ucomineq_sd(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ucomineq_sd", 2);
			return __bnm__method__(a, b);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T cvtpd_ps(BNM::IL2CPP::Il2CppObject* a) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("cvtpd_ps", 1);
			return __bnm__method__(a);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T cvtps_pd(BNM::IL2CPP::Il2CppObject* a) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("cvtps_pd", 1);
			return __bnm__method__(a);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T cvtpd_epi32(BNM::IL2CPP::Il2CppObject* a) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("cvtpd_epi32", 1);
			return __bnm__method__(a);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T cvtsd_si32(BNM::IL2CPP::Il2CppObject* a) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("cvtsd_si32", 1);
			return __bnm__method__(a);
		}
		/* @brief Orig Type: System.Int64 */
		template <typename T = int64_t> static T cvtsd_si64(BNM::IL2CPP::Il2CppObject* a) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("cvtsd_si64", 1);
			return __bnm__method__(a);
		}
		/* @brief Orig Type: System.Int64 */
		template <typename T = int64_t> static T cvtsd_si64x(BNM::IL2CPP::Il2CppObject* a) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("cvtsd_si64x", 1);
			return __bnm__method__(a);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T cvtsd_ss(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("cvtsd_ss", 2);
			return __bnm__method__(a, b);
		}
		/* @brief Orig Type: System.Double */
		template <typename T = double> static T cvtsd_f64(BNM::IL2CPP::Il2CppObject* a) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("cvtsd_f64", 1);
			return __bnm__method__(a);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T cvtss_sd(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("cvtss_sd", 2);
			return __bnm__method__(a, b);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T cvttpd_epi32(BNM::IL2CPP::Il2CppObject* a) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("cvttpd_epi32", 1);
			return __bnm__method__(a);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T cvttsd_si32(BNM::IL2CPP::Il2CppObject* a) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("cvttsd_si32", 1);
			return __bnm__method__(a);
		}
		/* @brief Orig Type: System.Int64 */
		template <typename T = int64_t> static T cvttsd_si64(BNM::IL2CPP::Il2CppObject* a) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("cvttsd_si64", 1);
			return __bnm__method__(a);
		}
		/* @brief Orig Type: System.Int64 */
		template <typename T = int64_t> static T cvttsd_si64x(BNM::IL2CPP::Il2CppObject* a) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("cvttsd_si64x", 1);
			return __bnm__method__(a);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T cvtps_epi32(BNM::IL2CPP::Il2CppObject* a) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("cvtps_epi32", 1);
			return __bnm__method__(a);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T cvttps_epi32(BNM::IL2CPP::Il2CppObject* a) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("cvttps_epi32", 1);
			return __bnm__method__(a);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T set_sd(double a) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_sd", 1);
			return __bnm__method__(a);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T set1_pd(double a) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set1_pd", 1);
			return __bnm__method__(a);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T set_pd1(double a) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_pd1", 1);
			return __bnm__method__(a);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T set_pd(double e1, double e0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_pd", 2);
			return __bnm__method__(e1, e0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T setr_pd(double e1, double e0) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("setr_pd", 2);
			return __bnm__method__(e1, e0);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T unpackhi_pd(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("unpackhi_pd", 2);
			return __bnm__method__(a, b);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T unpacklo_pd(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("unpacklo_pd", 2);
			return __bnm__method__(a, b);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T movemask_pd(BNM::IL2CPP::Il2CppObject* a) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("movemask_pd", 1);
			return __bnm__method__(a);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T shuffle_pd(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b, int imm8) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("shuffle_pd", 3);
			return __bnm__method__(a, b, imm8);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T move_sd(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("move_sd", 2);
			return __bnm__method__(a, b);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T loadu_si32(void* /*POINTER*/ mem_addr) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("loadu_si32", 1);
			return __bnm__method__(mem_addr);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T storeu_si32(void* /*POINTER*/ mem_addr, BNM::IL2CPP::Il2CppObject* a) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("storeu_si32", 2);
			return __bnm__method__(mem_addr, a);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T load_si128(void* /*POINTER*/ ptr) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("load_si128", 1);
			return __bnm__method__(ptr);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T loadu_si128(void* /*POINTER*/ ptr) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("loadu_si128", 1);
			return __bnm__method__(ptr);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T store_si128(void* /*POINTER*/ ptr, BNM::IL2CPP::Il2CppObject* val) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("store_si128", 2);
			return __bnm__method__(ptr, val);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T storeu_si128(void* /*POINTER*/ ptr, BNM::IL2CPP::Il2CppObject* val) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("storeu_si128", 2);
			return __bnm__method__(ptr, val);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T clflush(void* /*POINTER*/ ptr) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("clflush", 1);
			return __bnm__method__(ptr);
		}
		
	};
}
