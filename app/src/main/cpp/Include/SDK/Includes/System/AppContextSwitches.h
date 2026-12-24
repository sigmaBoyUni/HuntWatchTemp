#pragma once
#include <BNMIncludes.hpp>

namespace System {
	class AppContextSwitches

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("System", "AppContextSwitches", BNM::Image("mscorlib.dll"));
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T SetActorAsReferenceWhenCopyingClaimsIdentity() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SetActorAsReferenceWhenCopyingClaimsIdentity");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		static void set_SetActorAsReferenceWhenCopyingClaimsIdentity(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("SetActorAsReferenceWhenCopyingClaimsIdentity");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T EnforceJapaneseEraYearRanges() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("EnforceJapaneseEraYearRanges");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		static void set_EnforceJapaneseEraYearRanges(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("EnforceJapaneseEraYearRanges");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T FormatJapaneseFirstYearAsANumber() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("FormatJapaneseFirstYearAsANumber");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		static void set_FormatJapaneseFirstYearAsANumber(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("FormatJapaneseFirstYearAsANumber");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T EnforceLegacyJapaneseDateParsing() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("EnforceLegacyJapaneseDateParsing");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		static void set_EnforceLegacyJapaneseDateParsing(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("EnforceLegacyJapaneseDateParsing");
			__bnm__field__.Set(value);
		}
		
		
	};
}
