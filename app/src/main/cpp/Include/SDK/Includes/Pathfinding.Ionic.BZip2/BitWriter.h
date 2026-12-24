#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	namespace Ionic {
		namespace BZip2 {
			class BitWriter : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Pathfinding.Ionic.BZip2", "BitWriter", BNM::Image("Pathfinding.Ionic.Zip.Reduced.dll"));
				}
				
				/* @brief Orig Type: System.UInt32 */
				template <typename T = BNM::Types::uint> T accumulator() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("accumulator");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.UInt32 */
				void set_accumulator(BNM::Types::uint value) {
					static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("accumulator");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T nAccumulatedBits() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("nAccumulatedBits");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_nAccumulatedBits(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("nAccumulatedBits");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.IO.Stream */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T output() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("output");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.IO.Stream */
				void set_output(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("output");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T totalBytesWrittenOut() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("totalBytesWrittenOut");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_totalBytesWrittenOut(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("totalBytesWrittenOut");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Byte */
				template <typename T = BNM::Types::byte> T get_RemainingBits() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_RemainingBits", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_NumRemainingBits() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_NumRemainingBits", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_TotalBytesWrittenOut() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_TotalBytesWrittenOut", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Reset() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Reset", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T WriteBits(int nbits, BNM::Types::uint $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteBits", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](nbits, $value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T WriteByte(BNM::Types::byte b) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteByte", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](b);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T WriteInt(BNM::Types::uint u) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteInt", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](u);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Flush() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Flush", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T FinishAndPad() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FinishAndPad", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
