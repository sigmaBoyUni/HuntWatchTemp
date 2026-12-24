#pragma once
#include <BNMIncludes.hpp>

namespace emotitron {
	namespace Compression {
		class BitCounter

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("emotitron.Compression", "BitCounter", BNM::Image("Assembly-CSharp.dll"));
			}
			
			/* @brief Orig Type: System.Int32[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T bitPatternToLog2() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("bitPatternToLog2");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32[] */
			static void set_bitPatternToLog2(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("bitPatternToLog2");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T MULTIPLICATOR() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MULTIPLICATOR");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.UInt64 */
			static void set_MULTIPLICATOR(BNM::Types::ulong value) {
				static BNM::Field<BNM::Types::ulong> __bnm__field__ = StaticClass().GetField("MULTIPLICATOR");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T UsedBitCount(BNM::Types::ulong val) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UsedBitCount", 1);
				return __bnm__method__(val);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T UsedBitCount_1(BNM::Types::uint val) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UsedBitCount", 1);
				return __bnm__method__(val);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T UsedBitCount_2(int val) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UsedBitCount", 1);
				return __bnm__method__(val);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T UsedBitCount_3(BNM::Types::ushort val) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UsedBitCount", 1);
				return __bnm__method__(val);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T UsedBitCount_4(BNM::Types::byte val) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UsedBitCount", 1);
				return __bnm__method__(val);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T UsedByteCount(BNM::Types::ulong val) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UsedByteCount", 1);
				return __bnm__method__(val);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T UsedByteCount_1(BNM::Types::uint val) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UsedByteCount", 1);
				return __bnm__method__(val);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T UsedByteCount_2(BNM::Types::ushort val) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UsedByteCount", 1);
				return __bnm__method__(val);
			}
			
		};
	}
}
