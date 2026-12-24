#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Numerics {
		class BigNumber

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Numerics", "BigNumber", BNM::Image("System.Numerics.dll"));
			}
			
			
			/* @brief Orig Type: System.Char */
			template <typename T = char> static T ParseFormatSpecifier(void* /*GENERICTYPE*/ format, BNM::IL2CPP::Il2CppObject** digits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ParseFormatSpecifier", 2);
				return __bnm__method__(format, digits);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T FormatBigIntegerToHex(bool targetSpan, BNM::IL2CPP::Il2CppObject* $value, char format, int digits, BNM::IL2CPP::Il2CppObject* info, void* /*GENERICTYPE*/ destination, BNM::IL2CPP::Il2CppObject** charsWritten, BNM::IL2CPP::Il2CppObject** spanSuccess) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FormatBigIntegerToHex", 8);
				return __bnm__method__(targetSpan, $value, format, digits, info, destination, charsWritten, spanSuccess);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T FormatBigInteger(BNM::IL2CPP::Il2CppObject* $value, BNM::Structures::Mono::String* format, BNM::IL2CPP::Il2CppObject* info) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FormatBigInteger", 3);
				return __bnm__method__($value, format, info);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T FormatBigInteger_1(bool targetSpan, BNM::IL2CPP::Il2CppObject* $value, BNM::Structures::Mono::String* formatString, void* /*GENERICTYPE*/ formatSpan, BNM::IL2CPP::Il2CppObject* info, void* /*GENERICTYPE*/ destination, BNM::IL2CPP::Il2CppObject** charsWritten, BNM::IL2CPP::Il2CppObject** spanSuccess) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FormatBigInteger", 8);
				return __bnm__method__(targetSpan, $value, formatString, formatSpan, info, destination, charsWritten, spanSuccess);
			}
			
		};
	}
}
