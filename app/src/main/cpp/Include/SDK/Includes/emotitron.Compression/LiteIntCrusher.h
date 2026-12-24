#pragma once
#include <BNMIncludes.hpp>

namespace emotitron {
	namespace Compression {
		class LiteIntCrusher : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("emotitron.Compression", "LiteIntCrusher", BNM::Image("Assembly-CSharp.dll"));
			}
			
			/* @brief Orig Type: emotitron.Compression.LiteIntCompressType */
			template <typename T = int> T compressType() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("compressType");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: emotitron.Compression.LiteIntCompressType */
			void set_compressType(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("compressType");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T min() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("min");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_min(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("min");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T max() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("max");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_max(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("max");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T smallest() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("smallest");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_smallest(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("smallest");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T biggest() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("biggest");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_biggest(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("biggest");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> T WriteValue(int val, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, BNM::IL2CPP::Il2CppObject* bitposition) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteValue", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](val, buffer, bitposition);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T WriteCValue(BNM::Types::uint cval, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, BNM::IL2CPP::Il2CppObject* bitposition) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteCValue", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](cval, buffer, bitposition);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T ReadValue(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, BNM::IL2CPP::Il2CppObject* bitposition) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadValue", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer, bitposition);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> T Encode(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Encode", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T Decode(BNM::Types::uint cvalue) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Decode", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](cvalue);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Recalculate(int min, int max, BNM::IL2CPP::Il2CppObject* smallest, BNM::IL2CPP::Il2CppObject* biggest, BNM::IL2CPP::Il2CppObject* bits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Recalculate", 5);
				return __bnm__method__(min, max, smallest, biggest, bits);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T ToString() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToString", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
