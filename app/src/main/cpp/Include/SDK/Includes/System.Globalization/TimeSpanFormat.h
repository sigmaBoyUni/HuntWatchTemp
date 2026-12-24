#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Globalization {
		class TimeSpanFormat

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Globalization", "TimeSpanFormat", BNM::Image("mscorlib.dll"));
			}
			
			/* @brief Orig Type: System.Globalization.TimeSpanFormat/FormatLiterals */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T PositiveInvariantFormatLiterals() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PositiveInvariantFormatLiterals");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Globalization.TimeSpanFormat/FormatLiterals */
			static void set_PositiveInvariantFormatLiterals(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("PositiveInvariantFormatLiterals");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Globalization.TimeSpanFormat/FormatLiterals */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T NegativeInvariantFormatLiterals() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("NegativeInvariantFormatLiterals");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Globalization.TimeSpanFormat/FormatLiterals */
			static void set_NegativeInvariantFormatLiterals(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("NegativeInvariantFormatLiterals");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T AppendNonNegativeInt32(BNM::IL2CPP::Il2CppObject* sb, int n, int digits) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AppendNonNegativeInt32", 3);
				return __bnm__method__(sb, n, digits);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T Format(BNM::IL2CPP::Il2CppObject* $value, BNM::Structures::Mono::String* format, BNM::IL2CPP::Il2CppObject* formatProvider) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Format", 3);
				return __bnm__method__($value, format, formatProvider);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T TryFormat(BNM::IL2CPP::Il2CppObject* $value, void* /*GENERICTYPE*/ destination, BNM::IL2CPP::Il2CppObject** charsWritten, void* /*GENERICTYPE*/ format, BNM::IL2CPP::Il2CppObject* formatProvider) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryFormat", 5);
				return __bnm__method__($value, destination, charsWritten, format, formatProvider);
			}
			/* @brief Orig Type: System.Text.StringBuilder */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T FormatToBuilder(BNM::IL2CPP::Il2CppObject* $value, void* /*GENERICTYPE*/ format, BNM::IL2CPP::Il2CppObject* formatProvider) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FormatToBuilder", 3);
				return __bnm__method__($value, format, formatProvider);
			}
			/* @brief Orig Type: System.Text.StringBuilder */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T FormatStandard(BNM::IL2CPP::Il2CppObject* $value, bool isInvariant, void* /*GENERICTYPE*/ format, int pattern) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FormatStandard", 4);
				return __bnm__method__($value, isInvariant, format, pattern);
			}
			/* @brief Orig Type: System.Text.StringBuilder */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T FormatCustomized(BNM::IL2CPP::Il2CppObject* $value, void* /*GENERICTYPE*/ format, BNM::IL2CPP::Il2CppObject* dtfi, BNM::IL2CPP::Il2CppObject* result) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FormatCustomized", 4);
				return __bnm__method__($value, format, dtfi, result);
			}
			
		};
	}
}
