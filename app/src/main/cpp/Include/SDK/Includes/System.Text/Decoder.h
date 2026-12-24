#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Text {
		class Decoder : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Text", "Decoder", BNM::Image("mscorlib.dll"));
			}
			
			/* @brief Orig Type: System.Text.DecoderFallback */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _fallback() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_fallback");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Text.DecoderFallback */
			void set__fallback(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_fallback");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Text.DecoderFallbackBuffer */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _fallbackBuffer() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_fallbackBuffer");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Text.DecoderFallbackBuffer */
			void set__fallbackBuffer(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_fallbackBuffer");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Text.DecoderFallback */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Fallback() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Fallback", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Text.DecoderFallbackBuffer */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_FallbackBuffer() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_FallbackBuffer", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_InternalHasFallbackBuffer() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_InternalHasFallbackBuffer", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Reset() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Reset", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T GetCharCount(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* bytes, int index, int count) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCharCount", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bytes, index, count);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T GetCharCount_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* bytes, int index, int count, bool flush) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCharCount", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bytes, index, count, flush);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T GetCharCount_2(void* /*POINTER*/ bytes, int count, bool flush) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCharCount", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bytes, count, flush);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T GetChars(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* bytes, int byteIndex, int byteCount, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* chars, int charIndex) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetChars", 5);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bytes, byteIndex, byteCount, chars, charIndex);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T GetChars_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* bytes, int byteIndex, int byteCount, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* chars, int charIndex, bool flush) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetChars", 6);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bytes, byteIndex, byteCount, chars, charIndex, flush);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T GetChars_2(void* /*POINTER*/ bytes, int byteCount, void* /*POINTER*/ chars, int charCount, bool flush) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetChars", 5);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bytes, byteCount, chars, charCount, flush);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T GetChars_3(void* /*GENERICTYPE*/ bytes, void* /*GENERICTYPE*/ chars, bool flush) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetChars", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bytes, chars, flush);
			}
			
		};
	}
}
