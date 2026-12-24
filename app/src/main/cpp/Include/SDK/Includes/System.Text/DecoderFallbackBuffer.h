#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Text {
		class DecoderFallbackBuffer : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Text", "DecoderFallbackBuffer", BNM::Image("mscorlib.dll"));
			}
			
			/* @brief Orig Type: System.Byte* */
			template <typename T = void* /*POINTER*/> T byteStart() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("byteStart");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte* */
			void set_byteStart(void* /*POINTER*/ value) {
				static BNM::Field<void* /*POINTER*/> __bnm__field__ = StaticClass().GetField("byteStart");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Char* */
			template <typename T = void* /*POINTER*/> T charEnd() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("charEnd");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Char* */
			void set_charEnd(void* /*POINTER*/ value) {
				static BNM::Field<void* /*POINTER*/> __bnm__field__ = StaticClass().GetField("charEnd");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T Fallback(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* bytesUnknown, int index) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Fallback", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bytesUnknown, index);
			}
			/* @brief Orig Type: System.Char */
			template <typename T = char> T GetNextChar() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNextChar", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Reset() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Reset", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InternalReset() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InternalReset", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InternalInitialize(void* /*POINTER*/ byteStart, void* /*POINTER*/ charEnd) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InternalInitialize", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](byteStart, charEnd);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T InternalFallback(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* bytes, void* /*POINTER*/ pBytes, BNM::IL2CPP::Il2CppObject* chars) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InternalFallback", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bytes, pBytes, chars);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T InternalFallback_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* bytes, void* /*POINTER*/ pBytes) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InternalFallback", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bytes, pBytes);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ThrowLastBytesRecursive(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* bytesUnknown) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ThrowLastBytesRecursive", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bytesUnknown);
			}
			
		};
	}
}
