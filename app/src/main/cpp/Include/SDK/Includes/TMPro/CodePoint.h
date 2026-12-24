#pragma once
#include <BNMIncludes.hpp>

namespace TMPro {
	class CodePoint

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("TMPro", "CodePoint", BNM::Image("Unity.TextMeshPro.dll"));
		}
		
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T SPACE() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SPACE");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.UInt32 */
		static void set_SPACE(BNM::Types::uint value) {
			static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("SPACE");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T DOUBLE_QUOTE() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DOUBLE_QUOTE");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.UInt32 */
		static void set_DOUBLE_QUOTE(BNM::Types::uint value) {
			static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("DOUBLE_QUOTE");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T NUMBER_SIGN() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("NUMBER_SIGN");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.UInt32 */
		static void set_NUMBER_SIGN(BNM::Types::uint value) {
			static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("NUMBER_SIGN");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T PERCENTAGE() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PERCENTAGE");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.UInt32 */
		static void set_PERCENTAGE(BNM::Types::uint value) {
			static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("PERCENTAGE");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T PLUS() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PLUS");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.UInt32 */
		static void set_PLUS(BNM::Types::uint value) {
			static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("PLUS");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T MINUS() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MINUS");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.UInt32 */
		static void set_MINUS(BNM::Types::uint value) {
			static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("MINUS");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T PERIOD() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PERIOD");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.UInt32 */
		static void set_PERIOD(BNM::Types::uint value) {
			static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("PERIOD");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T HYPHEN_MINUS() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("HYPHEN_MINUS");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.UInt32 */
		static void set_HYPHEN_MINUS(BNM::Types::uint value) {
			static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("HYPHEN_MINUS");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T SOFT_HYPHEN() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SOFT_HYPHEN");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.UInt32 */
		static void set_SOFT_HYPHEN(BNM::Types::uint value) {
			static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("SOFT_HYPHEN");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T HYPHEN() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("HYPHEN");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.UInt32 */
		static void set_HYPHEN(BNM::Types::uint value) {
			static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("HYPHEN");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T NON_BREAKING_HYPHEN() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("NON_BREAKING_HYPHEN");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.UInt32 */
		static void set_NON_BREAKING_HYPHEN(BNM::Types::uint value) {
			static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("NON_BREAKING_HYPHEN");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T ZERO_WIDTH_SPACE() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ZERO_WIDTH_SPACE");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.UInt32 */
		static void set_ZERO_WIDTH_SPACE(BNM::Types::uint value) {
			static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("ZERO_WIDTH_SPACE");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T RIGHT_SINGLE_QUOTATION() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("RIGHT_SINGLE_QUOTATION");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.UInt32 */
		static void set_RIGHT_SINGLE_QUOTATION(BNM::Types::uint value) {
			static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("RIGHT_SINGLE_QUOTATION");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T APOSTROPHE() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("APOSTROPHE");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.UInt32 */
		static void set_APOSTROPHE(BNM::Types::uint value) {
			static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("APOSTROPHE");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T WORD_JOINER() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WORD_JOINER");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.UInt32 */
		static void set_WORD_JOINER(BNM::Types::uint value) {
			static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("WORD_JOINER");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T HIGH_SURROGATE_START() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("HIGH_SURROGATE_START");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.UInt32 */
		static void set_HIGH_SURROGATE_START(BNM::Types::uint value) {
			static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("HIGH_SURROGATE_START");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T HIGH_SURROGATE_END() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("HIGH_SURROGATE_END");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.UInt32 */
		static void set_HIGH_SURROGATE_END(BNM::Types::uint value) {
			static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("HIGH_SURROGATE_END");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T LOW_SURROGATE_START() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("LOW_SURROGATE_START");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.UInt32 */
		static void set_LOW_SURROGATE_START(BNM::Types::uint value) {
			static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("LOW_SURROGATE_START");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T LOW_SURROGATE_END() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("LOW_SURROGATE_END");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.UInt32 */
		static void set_LOW_SURROGATE_END(BNM::Types::uint value) {
			static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("LOW_SURROGATE_END");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T UNICODE_PLANE01_START() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("UNICODE_PLANE01_START");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.UInt32 */
		static void set_UNICODE_PLANE01_START(BNM::Types::uint value) {
			static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("UNICODE_PLANE01_START");
			__bnm__field__.Set(value);
		}
		
		
	};
}
