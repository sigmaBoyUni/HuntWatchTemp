#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class Number : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "Number", BNM::Image("System.Numerics.dll"));
		}
		
		/* @brief Orig Type: System.String[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T s_posCurrencyFormats() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_posCurrencyFormats");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String[] */
		static void set_s_posCurrencyFormats(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("s_posCurrencyFormats");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T s_negCurrencyFormats() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_negCurrencyFormats");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String[] */
		static void set_s_negCurrencyFormats(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("s_negCurrencyFormats");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T s_posPercentFormats() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_posPercentFormats");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String[] */
		static void set_s_posPercentFormats(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("s_posPercentFormats");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T s_negPercentFormats() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_negPercentFormats");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String[] */
		static void set_s_negPercentFormats(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("s_negPercentFormats");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T s_negNumberFormats() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_negNumberFormats");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String[] */
		static void set_s_negNumberFormats(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("s_negNumberFormats");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T s_posNumberFormat() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_posNumberFormat");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		static void set_s_posNumberFormat(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("s_posNumberFormat");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Int32ToDecChars(void* /*POINTER*/ buffer, BNM::IL2CPP::Il2CppObject* index, BNM::Types::uint $value, int digits) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Int32ToDecChars", 4);
			return __bnm__method__(buffer, index, $value, digits);
		}
		/* @brief Orig Type: System.Char */
		template <typename T = char> static T ParseFormatSpecifier(void* /*GENERICTYPE*/ format, BNM::IL2CPP::Il2CppObject** digits) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ParseFormatSpecifier", 2);
			return __bnm__method__(format, digits);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T NumberToString(BNM::IL2CPP::Il2CppObject* sb, BNM::IL2CPP::Il2CppObject* number, char format, int nMaxDigits, BNM::IL2CPP::Il2CppObject* info, bool isDecimal) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("NumberToString", 6);
			return __bnm__method__(sb, number, format, nMaxDigits, info, isDecimal);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T FormatCurrency(BNM::IL2CPP::Il2CppObject* sb, BNM::IL2CPP::Il2CppObject* number, int nMinDigits, int nMaxDigits, BNM::IL2CPP::Il2CppObject* info) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FormatCurrency", 5);
			return __bnm__method__(sb, number, nMinDigits, nMaxDigits, info);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T wcslen(void* /*POINTER*/ s) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("wcslen", 1);
			return __bnm__method__(s);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T FormatFixed(BNM::IL2CPP::Il2CppObject* sb, BNM::IL2CPP::Il2CppObject* number, int nMinDigits, int nMaxDigits, BNM::IL2CPP::Il2CppObject* info, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* groupDigits, BNM::Structures::Mono::String* sDecimal, BNM::Structures::Mono::String* sGroup) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FormatFixed", 8);
			return __bnm__method__(sb, number, nMinDigits, nMaxDigits, info, groupDigits, sDecimal, sGroup);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T FormatNumber(BNM::IL2CPP::Il2CppObject* sb, BNM::IL2CPP::Il2CppObject* number, int nMinDigits, int nMaxDigits, BNM::IL2CPP::Il2CppObject* info) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FormatNumber", 5);
			return __bnm__method__(sb, number, nMinDigits, nMaxDigits, info);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T FormatScientific(BNM::IL2CPP::Il2CppObject* sb, BNM::IL2CPP::Il2CppObject* number, int nMinDigits, int nMaxDigits, BNM::IL2CPP::Il2CppObject* info, char expChar) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FormatScientific", 6);
			return __bnm__method__(sb, number, nMinDigits, nMaxDigits, info, expChar);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T FormatExponent(BNM::IL2CPP::Il2CppObject* sb, BNM::IL2CPP::Il2CppObject* info, int $value, char expChar, int minDigits, bool positiveSign) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FormatExponent", 6);
			return __bnm__method__(sb, info, $value, expChar, minDigits, positiveSign);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T FormatGeneral(BNM::IL2CPP::Il2CppObject* sb, BNM::IL2CPP::Il2CppObject* number, int nMinDigits, int nMaxDigits, BNM::IL2CPP::Il2CppObject* info, char expChar, bool bSuppressScientific) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FormatGeneral", 7);
			return __bnm__method__(sb, number, nMinDigits, nMaxDigits, info, expChar, bSuppressScientific);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T FormatPercent(BNM::IL2CPP::Il2CppObject* sb, BNM::IL2CPP::Il2CppObject* number, int nMinDigits, int nMaxDigits, BNM::IL2CPP::Il2CppObject* info) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FormatPercent", 5);
			return __bnm__method__(sb, number, nMinDigits, nMaxDigits, info);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T RoundNumber(BNM::IL2CPP::Il2CppObject* number, int pos) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RoundNumber", 2);
			return __bnm__method__(number, pos);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T FindSection(void* /*GENERICTYPE*/ format, int section) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindSection", 2);
			return __bnm__method__(format, section);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T NumberToStringFormat(BNM::IL2CPP::Il2CppObject* sb, BNM::IL2CPP::Il2CppObject* number, void* /*GENERICTYPE*/ format, BNM::IL2CPP::Il2CppObject* info) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("NumberToStringFormat", 4);
			return __bnm__method__(sb, number, format, info);
		}
		
	};
}
