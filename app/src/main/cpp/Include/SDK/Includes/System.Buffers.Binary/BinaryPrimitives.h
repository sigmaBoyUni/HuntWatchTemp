#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Buffers {
		namespace Binary {
			class BinaryPrimitives

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Buffers.Binary", "BinaryPrimitives", BNM::Image("mscorlib.dll"));
				}
				
				
				/* @brief Orig Type: System.Int16 */
				template <typename T = short> static T ReverseEndianness(short $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReverseEndianness", 1);
					return __bnm__method__($value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T ReverseEndianness_1(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReverseEndianness", 1);
					return __bnm__method__($value);
				}
				/* @brief Orig Type: System.Int64 */
				template <typename T = int64_t> static T ReverseEndianness_2(int64_t $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReverseEndianness", 1);
					return __bnm__method__($value);
				}
				/* @brief Orig Type: System.UInt16 */
				template <typename T = BNM::Types::ushort> static T ReverseEndianness_3(BNM::Types::ushort $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReverseEndianness", 1);
					return __bnm__method__($value);
				}
				/* @brief Orig Type: System.UInt32 */
				template <typename T = BNM::Types::uint> static T ReverseEndianness_4(BNM::Types::uint $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReverseEndianness", 1);
					return __bnm__method__($value);
				}
				/* @brief Orig Type: System.UInt64 */
				template <typename T = BNM::Types::ulong> static T ReverseEndianness_5(BNM::Types::ulong $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReverseEndianness", 1);
					return __bnm__method__($value);
				}
				
			};
		}
	}
}
