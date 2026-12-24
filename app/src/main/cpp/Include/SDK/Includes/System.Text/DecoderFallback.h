#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Text {
		class DecoderFallback : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Text", "DecoderFallback", BNM::Image("mscorlib.dll"));
			}
			
			/* @brief Orig Type: System.Text.DecoderFallback */
			template <typename T = System::Text::DecoderFallback*> static T s_replacementFallback() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_replacementFallback");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Text.DecoderFallback */
			static void set_s_replacementFallback(System::Text::DecoderFallback* value) {
				static BNM::Field<System::Text::DecoderFallback*> __bnm__field__ = StaticClass().GetField("s_replacementFallback");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Text.DecoderFallback */
			template <typename T = System::Text::DecoderFallback*> static T s_exceptionFallback() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_exceptionFallback");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Text.DecoderFallback */
			static void set_s_exceptionFallback(System::Text::DecoderFallback* value) {
				static BNM::Field<System::Text::DecoderFallback*> __bnm__field__ = StaticClass().GetField("s_exceptionFallback");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Text.DecoderFallback */
			template <typename T = System::Text::DecoderFallback*> static T get_ReplacementFallback() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ReplacementFallback", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Text.DecoderFallback */
			template <typename T = System::Text::DecoderFallback*> static T get_ExceptionFallback() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ExceptionFallback", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Text.DecoderFallbackBuffer */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T CreateFallbackBuffer() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateFallbackBuffer", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_MaxCharCount() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_MaxCharCount", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
