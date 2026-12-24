#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Text {
		class DecoderReplacementFallbackBuffer : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Text", "DecoderReplacementFallbackBuffer", BNM::Image("mscorlib.dll"));
			}
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T _strDefault() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_strDefault");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set__strDefault(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("_strDefault");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T _fallbackCount() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_fallbackCount");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set__fallbackCount(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_fallbackCount");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T _fallbackIndex() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_fallbackIndex");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set__fallbackIndex(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_fallbackIndex");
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
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T InternalFallback(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* bytes, void* /*POINTER*/ pBytes) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InternalFallback", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bytes, pBytes);
			}
			
		};
	}
}
