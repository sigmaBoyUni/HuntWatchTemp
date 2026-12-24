#pragma once
#include <BNMIncludes.hpp>

namespace emotitron {
	namespace Compression {
		namespace HalfFloat {
			class HalfUtilities

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("emotitron.Compression.HalfFloat", "HalfUtilities", BNM::Image("Assembly-CSharp.dll"));
				}
				
				/* @brief Orig Type: System.UInt32[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T HalfToFloatMantissaTable() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("HalfToFloatMantissaTable");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.UInt32[] */
				static void set_HalfToFloatMantissaTable(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("HalfToFloatMantissaTable");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.UInt32[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T HalfToFloatExponentTable() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("HalfToFloatExponentTable");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.UInt32[] */
				static void set_HalfToFloatExponentTable(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("HalfToFloatExponentTable");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.UInt32[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T HalfToFloatOffsetTable() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("HalfToFloatOffsetTable");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.UInt32[] */
				static void set_HalfToFloatOffsetTable(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("HalfToFloatOffsetTable");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.UInt16[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T FloatToHalfBaseTable() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("FloatToHalfBaseTable");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.UInt16[] */
				static void set_FloatToHalfBaseTable(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("FloatToHalfBaseTable");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T FloatToHalfShiftTable() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("FloatToHalfShiftTable");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte[] */
				static void set_FloatToHalfShiftTable(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("FloatToHalfShiftTable");
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Single */
				template <typename T = float> static T Unpack(BNM::Types::ushort $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Unpack", 1);
					return __bnm__method__($value);
				}
				/* @brief Orig Type: System.UInt16 */
				template <typename T = BNM::Types::ushort> static T Pack(float $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Pack", 1);
					return __bnm__method__($value);
				}
				
			};
		}
	}
}
