#pragma once
#include <BNMIncludes.hpp>

namespace emotitron {
	namespace Compression {
		class LiteFloatCrusher : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("emotitron.Compression", "LiteFloatCrusher", BNM::Image("Assembly-CSharp.dll"));
			}
			
			/* @brief Orig Type: System.Single */
			template <typename T = float> T min() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("min");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set_min(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("min");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T max() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("max");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set_max(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("max");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: emotitron.Compression.LiteFloatCompressType */
			template <typename T = int> T compressType() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("compressType");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: emotitron.Compression.LiteFloatCompressType */
			void set_compressType(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("compressType");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T accurateCenter() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("accurateCenter");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_accurateCenter(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("accurateCenter");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T encoder() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("encoder");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set_encoder(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("encoder");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T decoder() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("decoder");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set_decoder(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("decoder");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> T maxCVal() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("maxCVal");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.UInt64 */
			void set_maxCVal(BNM::Types::ulong value) {
				static BNM::Field<BNM::Types::ulong> __bnm__field__ = StaticClass().GetField("maxCVal");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Recalculate(int compressType, float min, float max, bool accurateCenter, BNM::IL2CPP::Il2CppObject* bits, BNM::IL2CPP::Il2CppObject* encoder, BNM::IL2CPP::Il2CppObject* decoder, BNM::IL2CPP::Il2CppObject* maxCVal) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Recalculate", 8);
				return __bnm__method__(compressType, min, max, accurateCenter, bits, encoder, decoder, maxCVal);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> T Encode(float val) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Encode", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](val);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T Decode(BNM::Types::uint cval) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Decode", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](cval);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> T WriteValue(float val, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, BNM::IL2CPP::Il2CppObject* bitposition) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteValue", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](val, buffer, bitposition);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T WriteCValue(BNM::Types::uint cval, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, BNM::IL2CPP::Il2CppObject* bitposition) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteCValue", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](cval, buffer, bitposition);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T ReadValue(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, BNM::IL2CPP::Il2CppObject* bitposition) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadValue", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer, bitposition);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T ToString() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToString", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
