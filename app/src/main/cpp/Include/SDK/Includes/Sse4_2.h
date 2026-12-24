#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class Sse4_2

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "Sse4_2", BNM::Image("Unity.Burst.dll"));
		}
		
		/* @brief Orig Type: System.UInt32[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T crctab() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("crctab");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.UInt32[] */
		static void set_crctab(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("crctab");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T get_IsSse42Supported() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsSse42Supported", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T cmpistrm_emulation(void* /*POINTER*/ a, void* /*POINTER*/ b, int len, int imm8, int allOnes, void* allOnesT) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("cmpistrm_emulation", 6);
			return __bnm__method__(a, b, len, imm8, allOnes, allOnesT);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T cmpestrm_emulation(void* /*POINTER*/ a, int alen, void* /*POINTER*/ b, int blen, int len, int imm8, int allOnes, void* allOnesT) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("cmpestrm_emulation", 8);
			return __bnm__method__(a, alen, b, blen, len, imm8, allOnes, allOnesT);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T ComputeStrmOutput(int len, int imm8, void* allOnesT, int intRes2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ComputeStrmOutput", 4);
			return __bnm__method__(len, imm8, allOnesT, intRes2);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T cmpistri_emulation(void* /*POINTER*/ a, void* /*POINTER*/ b, int len, int imm8, int allOnes, void* allOnesT) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("cmpistri_emulation", 6);
			return __bnm__method__(a, b, len, imm8, allOnes, allOnesT);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T cmpestri_emulation(void* /*POINTER*/ a, int alen, void* /*POINTER*/ b, int blen, int len, int imm8, int allOnes, void* allOnesT) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("cmpestri_emulation", 8);
			return __bnm__method__(a, alen, b, blen, len, imm8, allOnes, allOnesT);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ComputeStriOutput(int len, int imm8, int intRes2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ComputeStriOutput", 3);
			return __bnm__method__(len, imm8, intRes2);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ComputeStringLength(void* /*POINTER*/ ptr, int max) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ComputeStringLength", 2);
			return __bnm__method__(ptr, max);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ComputeStrCmpIntRes2(void* /*POINTER*/ a, int alen, void* /*POINTER*/ b, int blen, int len, int imm8, int allOnes) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ComputeStrCmpIntRes2", 7);
			return __bnm__method__(a, alen, b, blen, len, imm8, allOnes);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T cmpistrm(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b, int imm8) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("cmpistrm", 3);
			return __bnm__method__(a, b, imm8);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T cmpistri(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b, int imm8) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("cmpistri", 3);
			return __bnm__method__(a, b, imm8);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T cmpestrm(BNM::IL2CPP::Il2CppObject* a, int la, BNM::IL2CPP::Il2CppObject* b, int lb, int imm8) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("cmpestrm", 5);
			return __bnm__method__(a, la, b, lb, imm8);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T cmpestri(BNM::IL2CPP::Il2CppObject* a, int la, BNM::IL2CPP::Il2CppObject* b, int lb, int imm8) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("cmpestri", 5);
			return __bnm__method__(a, la, b, lb, imm8);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T cmpistrz(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b, int imm8) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("cmpistrz", 3);
			return __bnm__method__(a, b, imm8);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T cmpistrc(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b, int imm8) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("cmpistrc", 3);
			return __bnm__method__(a, b, imm8);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T cmpistrs(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b, int imm8) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("cmpistrs", 3);
			return __bnm__method__(a, b, imm8);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T cmpistro(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b, int imm8) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("cmpistro", 3);
			return __bnm__method__(a, b, imm8);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T cmpistra(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b, int imm8) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("cmpistra", 3);
			return __bnm__method__(a, b, imm8);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T cmpestrz(BNM::IL2CPP::Il2CppObject* a, int la, BNM::IL2CPP::Il2CppObject* b, int lb, int imm8) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("cmpestrz", 5);
			return __bnm__method__(a, la, b, lb, imm8);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T cmpestrc(BNM::IL2CPP::Il2CppObject* a, int la, BNM::IL2CPP::Il2CppObject* b, int lb, int imm8) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("cmpestrc", 5);
			return __bnm__method__(a, la, b, lb, imm8);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T cmpestrs(BNM::IL2CPP::Il2CppObject* a, int la, BNM::IL2CPP::Il2CppObject* b, int lb, int imm8) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("cmpestrs", 5);
			return __bnm__method__(a, la, b, lb, imm8);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T cmpestro(BNM::IL2CPP::Il2CppObject* a, int la, BNM::IL2CPP::Il2CppObject* b, int lb, int imm8) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("cmpestro", 5);
			return __bnm__method__(a, la, b, lb, imm8);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T cmpestra(BNM::IL2CPP::Il2CppObject* a, int la, BNM::IL2CPP::Il2CppObject* b, int lb, int imm8) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("cmpestra", 5);
			return __bnm__method__(a, la, b, lb, imm8);
		}
		/* @brief Orig Type: Unity.Burst.Intrinsics.v128 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T cmpgt_epi64(BNM::IL2CPP::Il2CppObject* val1, BNM::IL2CPP::Il2CppObject* val2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("cmpgt_epi64", 2);
			return __bnm__method__(val1, val2);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T crc32_u32(BNM::Types::uint crc, BNM::Types::uint v) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("crc32_u32", 2);
			return __bnm__method__(crc, v);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T crc32_u8(BNM::Types::uint crc, BNM::Types::byte v) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("crc32_u8", 2);
			return __bnm__method__(crc, v);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T crc32_u16(BNM::Types::uint crc, BNM::Types::ushort v) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("crc32_u16", 2);
			return __bnm__method__(crc, v);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T crc32_u64(BNM::Types::ulong crc_ul, int64_t v) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("crc32_u64", 2);
			return __bnm__method__(crc_ul, v);
		}
		
	};
}
