#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		namespace Utilities {
			class MemoryHelpers

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.InputSystem.Utilities", "MemoryHelpers", BNM::Image("Unity.InputSystem.dll"));
				}
				
				
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T Compare(void* /*POINTER*/ ptr1, void* /*POINTER*/ ptr2, BNM::IL2CPP::Il2CppObject* region) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Compare", 3);
					return __bnm__method__(ptr1, ptr2, region);
				}
				/* @brief Orig Type: System.UInt32 */
				template <typename T = BNM::Types::uint> static T ComputeFollowingByteOffset(BNM::Types::uint byteOffset, BNM::Types::uint sizeInBits) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ComputeFollowingByteOffset", 2);
					return __bnm__method__(byteOffset, sizeInBits);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T WriteSingleBit(void* /*POINTER*/ ptr, BNM::Types::uint bitOffset, bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteSingleBit", 3);
					return __bnm__method__(ptr, bitOffset, $value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T ReadSingleBit(void* /*POINTER*/ ptr, BNM::Types::uint bitOffset) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadSingleBit", 2);
					return __bnm__method__(ptr, bitOffset);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T MemCpyBitRegion(void* /*POINTER*/ destination, void* /*POINTER*/ source, BNM::Types::uint bitOffset, BNM::Types::uint bitCount) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MemCpyBitRegion", 4);
					return __bnm__method__(destination, source, bitOffset, bitCount);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T MemCmpBitRegion(void* /*POINTER*/ ptr1, void* /*POINTER*/ ptr2, BNM::Types::uint bitOffset, BNM::Types::uint bitCount, void* /*POINTER*/ mask) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MemCmpBitRegion", 5);
					return __bnm__method__(ptr1, ptr2, bitOffset, bitCount, mask);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T MemSet(void* /*POINTER*/ destination, int numBytes, BNM::Types::byte $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MemSet", 3);
					return __bnm__method__(destination, numBytes, $value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T MemCpyMasked(void* /*POINTER*/ destination, void* /*POINTER*/ source, int numBytes, void* /*POINTER*/ mask) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MemCpyMasked", 4);
					return __bnm__method__(destination, source, numBytes, mask);
				}
				/* @brief Orig Type: System.UInt32 */
				template <typename T = BNM::Types::uint> static T ReadMultipleBitsAsUInt(void* /*POINTER*/ ptr, BNM::Types::uint bitOffset, BNM::Types::uint bitCount) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadMultipleBitsAsUInt", 3);
					return __bnm__method__(ptr, bitOffset, bitCount);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T WriteUIntAsMultipleBits(void* /*POINTER*/ ptr, BNM::Types::uint bitOffset, BNM::Types::uint bitCount, BNM::Types::uint $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteUIntAsMultipleBits", 4);
					return __bnm__method__(ptr, bitOffset, bitCount, $value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T ReadTwosComplementMultipleBitsAsInt(void* /*POINTER*/ ptr, BNM::Types::uint bitOffset, BNM::Types::uint bitCount) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadTwosComplementMultipleBitsAsInt", 3);
					return __bnm__method__(ptr, bitOffset, bitCount);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T WriteIntAsTwosComplementMultipleBits(void* /*POINTER*/ ptr, BNM::Types::uint bitOffset, BNM::Types::uint bitCount, int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteIntAsTwosComplementMultipleBits", 4);
					return __bnm__method__(ptr, bitOffset, bitCount, $value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T ReadExcessKMultipleBitsAsInt(void* /*POINTER*/ ptr, BNM::Types::uint bitOffset, BNM::Types::uint bitCount) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadExcessKMultipleBitsAsInt", 3);
					return __bnm__method__(ptr, bitOffset, bitCount);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T WriteIntAsExcessKMultipleBits(void* /*POINTER*/ ptr, BNM::Types::uint bitOffset, BNM::Types::uint bitCount, int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteIntAsExcessKMultipleBits", 4);
					return __bnm__method__(ptr, bitOffset, bitCount, $value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> static T ReadMultipleBitsAsNormalizedUInt(void* /*POINTER*/ ptr, BNM::Types::uint bitOffset, BNM::Types::uint bitCount) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadMultipleBitsAsNormalizedUInt", 3);
					return __bnm__method__(ptr, bitOffset, bitCount);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T WriteNormalizedUIntAsMultipleBits(void* /*POINTER*/ ptr, BNM::Types::uint bitOffset, BNM::Types::uint bitCount, float $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteNormalizedUIntAsMultipleBits", 4);
					return __bnm__method__(ptr, bitOffset, bitCount, $value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T SetBitsInBuffer(void* /*POINTER*/ buffer, int byteOffset, int bitOffset, int sizeInBits, bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetBitsInBuffer", 5);
					return __bnm__method__(buffer, byteOffset, bitOffset, sizeInBits, $value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T Swap(void* a, void* b) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Swap", 2);
					return __bnm__method__(a, b);
				}
				/* @brief Orig Type: System.UInt32 */
				template <typename T = BNM::Types::uint> static T AlignNatural(BNM::Types::uint offset, BNM::Types::uint sizeInBytes) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AlignNatural", 2);
					return __bnm__method__(offset, sizeInBytes);
				}
				
			};
		}
	}
}
