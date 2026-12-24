#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Text {
		class Encoder : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Text", "Encoder", BNM::Image("mscorlib.dll"));
			}
			
			/* @brief Orig Type: System.Text.EncoderFallback */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _fallback() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_fallback");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Text.EncoderFallback */
			void set__fallback(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_fallback");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Text.EncoderFallbackBuffer */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _fallbackBuffer() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_fallbackBuffer");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Text.EncoderFallbackBuffer */
			void set__fallbackBuffer(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_fallbackBuffer");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Text.EncoderFallback */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Fallback() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Fallback", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Text.EncoderFallbackBuffer */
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
			template <typename T = int> T GetByteCount(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* chars, int index, int count, bool flush) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetByteCount", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](chars, index, count, flush);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T GetByteCount_1(void* /*POINTER*/ chars, int count, bool flush) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetByteCount", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](chars, count, flush);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T GetBytes(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* chars, int charIndex, int charCount, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* bytes, int byteIndex, bool flush) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetBytes", 6);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](chars, charIndex, charCount, bytes, byteIndex, flush);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T GetBytes_1(void* /*POINTER*/ chars, int charCount, void* /*POINTER*/ bytes, int byteCount, bool flush) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetBytes", 5);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](chars, charCount, bytes, byteCount, flush);
			}
			
		};
	}
}
