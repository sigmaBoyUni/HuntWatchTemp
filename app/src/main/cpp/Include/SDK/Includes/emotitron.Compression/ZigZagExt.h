#pragma once
#include <BNMIncludes.hpp>

namespace emotitron {
	namespace Compression {
		class ZigZagExt

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("emotitron.Compression", "ZigZagExt", BNM::Image("Assembly-CSharp.dll"));
			}
			
			
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T ZigZag(int64_t s) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ZigZag", 1);
				return __bnm__method__(s);
			}
			/* @brief Orig Type: System.Int64 */
			template <typename T = int64_t> static T UnZigZag(BNM::Types::ulong u) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnZigZag", 1);
				return __bnm__method__(u);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T ZigZag_1(int s) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ZigZag", 1);
				return __bnm__method__(s);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T UnZigZag_1(BNM::Types::uint u) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnZigZag", 1);
				return __bnm__method__(u);
			}
			/* @brief Orig Type: System.UInt16 */
			template <typename T = BNM::Types::ushort> static T ZigZag_2(short s) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ZigZag", 1);
				return __bnm__method__(s);
			}
			/* @brief Orig Type: System.Int16 */
			template <typename T = short> static T UnZigZag_2(BNM::Types::ushort u) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnZigZag", 1);
				return __bnm__method__(u);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T ZigZag_3(BNM::Types::sbyte s) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ZigZag", 1);
				return __bnm__method__(s);
			}
			/* @brief Orig Type: System.SByte */
			template <typename T = BNM::Types::sbyte> static T UnZigZag_3(BNM::Types::byte u) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnZigZag", 1);
				return __bnm__method__(u);
			}
			
		};
	}
}
