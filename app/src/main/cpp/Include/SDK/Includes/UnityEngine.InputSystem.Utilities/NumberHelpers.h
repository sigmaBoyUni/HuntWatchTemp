#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		namespace Utilities {
			class NumberHelpers

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.InputSystem.Utilities", "NumberHelpers", BNM::Image("Unity.InputSystem.dll"));
				}
				
				
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T AlignToMultipleOf(int number, int alignment) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AlignToMultipleOf", 2);
					return __bnm__method__(number, alignment);
				}
				/* @brief Orig Type: System.Int64 */
				template <typename T = int64_t> static T AlignToMultipleOf_1(int64_t number, int64_t alignment) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AlignToMultipleOf", 2);
					return __bnm__method__(number, alignment);
				}
				/* @brief Orig Type: System.UInt32 */
				template <typename T = BNM::Types::uint> static T AlignToMultipleOf_2(BNM::Types::uint number, BNM::Types::uint alignment) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AlignToMultipleOf", 2);
					return __bnm__method__(number, alignment);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T Approximately(double a, double b) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Approximately", 2);
					return __bnm__method__(a, b);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> static T IntToNormalizedFloat(int $value, int minValue, int maxValue) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IntToNormalizedFloat", 3);
					return __bnm__method__($value, minValue, maxValue);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T NormalizedFloatToInt(float $value, int intMinValue, int intMaxValue) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("NormalizedFloatToInt", 3);
					return __bnm__method__($value, intMinValue, intMaxValue);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> static T UIntToNormalizedFloat(BNM::Types::uint $value, BNM::Types::uint minValue, BNM::Types::uint maxValue) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UIntToNormalizedFloat", 3);
					return __bnm__method__($value, minValue, maxValue);
				}
				/* @brief Orig Type: System.UInt32 */
				template <typename T = BNM::Types::uint> static T NormalizedFloatToUInt(float $value, BNM::Types::uint uintMinValue, BNM::Types::uint uintMaxValue) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("NormalizedFloatToUInt", 3);
					return __bnm__method__($value, uintMinValue, uintMaxValue);
				}
				/* @brief Orig Type: System.UInt32 */
				template <typename T = BNM::Types::uint> static T RemapUIntBitsToNormalizeFloatToUIntBits(BNM::Types::uint $value, BNM::Types::uint inBitSize, BNM::Types::uint outBitSize) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemapUIntBitsToNormalizeFloatToUIntBits", 3);
					return __bnm__method__($value, inBitSize, outBitSize);
				}
				
			};
		}
	}
}
