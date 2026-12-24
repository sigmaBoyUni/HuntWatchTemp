#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Globalization {
		class TimeSpanParse

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Globalization", "TimeSpanParse", BNM::Image("mscorlib.dll"));
			}
			
			
			/* @brief Orig Type: System.Int64 */
			template <typename T = int64_t> static T Pow10(int pow) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Pow10", 1);
				return __bnm__method__(pow);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T TryTimeToTicks(bool positive, BNM::IL2CPP::Il2CppObject* days, BNM::IL2CPP::Il2CppObject* hours, BNM::IL2CPP::Il2CppObject* minutes, BNM::IL2CPP::Il2CppObject* seconds, BNM::IL2CPP::Il2CppObject* fraction, BNM::IL2CPP::Il2CppObject** result) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryTimeToTicks", 7);
				return __bnm__method__(positive, days, hours, minutes, seconds, fraction, result);
			}
			/* @brief Orig Type: System.TimeSpan */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T Parse(void* /*GENERICTYPE*/ input, BNM::IL2CPP::Il2CppObject* formatProvider) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Parse", 2);
				return __bnm__method__(input, formatProvider);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T TryParseExact(void* /*GENERICTYPE*/ input, void* /*GENERICTYPE*/ format, BNM::IL2CPP::Il2CppObject* formatProvider, int styles, BNM::IL2CPP::Il2CppObject** result) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryParseExact", 5);
				return __bnm__method__(input, format, formatProvider, styles, result);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T TryParseTimeSpan(void* /*GENERICTYPE*/ input, BNM::Types::byte style, BNM::IL2CPP::Il2CppObject* formatProvider, BNM::IL2CPP::Il2CppObject* result) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryParseTimeSpan", 4);
				return __bnm__method__(input, style, formatProvider, result);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T ProcessTerminalState(BNM::IL2CPP::Il2CppObject* raw, BNM::Types::byte style, BNM::IL2CPP::Il2CppObject* result) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessTerminalState", 3);
				return __bnm__method__(raw, style, result);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T ProcessTerminal_DHMSF(BNM::IL2CPP::Il2CppObject* raw, BNM::Types::byte style, BNM::IL2CPP::Il2CppObject* result) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessTerminal_DHMSF", 3);
				return __bnm__method__(raw, style, result);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T ProcessTerminal_HMS_F_D(BNM::IL2CPP::Il2CppObject* raw, BNM::Types::byte style, BNM::IL2CPP::Il2CppObject* result) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessTerminal_HMS_F_D", 3);
				return __bnm__method__(raw, style, result);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T ProcessTerminal_HM_S_D(BNM::IL2CPP::Il2CppObject* raw, BNM::Types::byte style, BNM::IL2CPP::Il2CppObject* result) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessTerminal_HM_S_D", 3);
				return __bnm__method__(raw, style, result);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T ProcessTerminal_HM(BNM::IL2CPP::Il2CppObject* raw, BNM::Types::byte style, BNM::IL2CPP::Il2CppObject* result) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessTerminal_HM", 3);
				return __bnm__method__(raw, style, result);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T ProcessTerminal_D(BNM::IL2CPP::Il2CppObject* raw, BNM::Types::byte style, BNM::IL2CPP::Il2CppObject* result) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessTerminal_D", 3);
				return __bnm__method__(raw, style, result);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T TryParseExactTimeSpan(void* /*GENERICTYPE*/ input, void* /*GENERICTYPE*/ format, BNM::IL2CPP::Il2CppObject* formatProvider, int styles, BNM::IL2CPP::Il2CppObject* result) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryParseExactTimeSpan", 5);
				return __bnm__method__(input, format, formatProvider, styles, result);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T TryParseByFormat(void* /*GENERICTYPE*/ input, void* /*GENERICTYPE*/ format, int styles, BNM::IL2CPP::Il2CppObject* result) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryParseByFormat", 4);
				return __bnm__method__(input, format, styles, result);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T ParseExactDigits(BNM::IL2CPP::Il2CppObject* tokenizer, int minDigitLength, BNM::IL2CPP::Il2CppObject** result) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ParseExactDigits", 3);
				return __bnm__method__(tokenizer, minDigitLength, result);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T ParseExactDigits_1(BNM::IL2CPP::Il2CppObject* tokenizer, int minDigitLength, int maxDigitLength, BNM::IL2CPP::Il2CppObject** zeroes, BNM::IL2CPP::Il2CppObject** result) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ParseExactDigits", 5);
				return __bnm__method__(tokenizer, minDigitLength, maxDigitLength, zeroes, result);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T ParseExactLiteral(BNM::IL2CPP::Il2CppObject* tokenizer, BNM::IL2CPP::Il2CppObject* enquotedString) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ParseExactLiteral", 2);
				return __bnm__method__(tokenizer, enquotedString);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T TryParseTimeSpanConstant(void* /*GENERICTYPE*/ input, BNM::IL2CPP::Il2CppObject* result) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryParseTimeSpanConstant", 2);
				return __bnm__method__(input, result);
			}
			
		};
	}
}
