#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Globalization {
		class NumberFormatInfo : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Globalization", "NumberFormatInfo", BNM::Image("mscorlib.dll"));
			}
			
			/* @brief Orig Type: System.Globalization.NumberFormatInfo */
			template <typename T = System::Globalization::NumberFormatInfo*> static T invariantInfo() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("invariantInfo");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Globalization.NumberFormatInfo */
			static void set_invariantInfo(System::Globalization::NumberFormatInfo* value) {
				static BNM::Field<System::Globalization::NumberFormatInfo*> __bnm__field__ = StaticClass().GetField("invariantInfo");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T numberGroupSizes() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("numberGroupSizes");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32[] */
			void set_numberGroupSizes(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("numberGroupSizes");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T currencyGroupSizes() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("currencyGroupSizes");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32[] */
			void set_currencyGroupSizes(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("currencyGroupSizes");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T percentGroupSizes() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("percentGroupSizes");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32[] */
			void set_percentGroupSizes(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("percentGroupSizes");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T positiveSign() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("positiveSign");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_positiveSign(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("positiveSign");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T negativeSign() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("negativeSign");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_negativeSign(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("negativeSign");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T numberDecimalSeparator() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("numberDecimalSeparator");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_numberDecimalSeparator(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("numberDecimalSeparator");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T numberGroupSeparator() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("numberGroupSeparator");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_numberGroupSeparator(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("numberGroupSeparator");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T currencyGroupSeparator() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("currencyGroupSeparator");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_currencyGroupSeparator(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("currencyGroupSeparator");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T currencyDecimalSeparator() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("currencyDecimalSeparator");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_currencyDecimalSeparator(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("currencyDecimalSeparator");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T currencySymbol() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("currencySymbol");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_currencySymbol(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("currencySymbol");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T ansiCurrencySymbol() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ansiCurrencySymbol");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_ansiCurrencySymbol(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("ansiCurrencySymbol");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T nanSymbol() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("nanSymbol");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_nanSymbol(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("nanSymbol");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T positiveInfinitySymbol() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("positiveInfinitySymbol");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_positiveInfinitySymbol(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("positiveInfinitySymbol");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T negativeInfinitySymbol() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("negativeInfinitySymbol");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_negativeInfinitySymbol(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("negativeInfinitySymbol");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T percentDecimalSeparator() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("percentDecimalSeparator");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_percentDecimalSeparator(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("percentDecimalSeparator");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T percentGroupSeparator() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("percentGroupSeparator");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_percentGroupSeparator(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("percentGroupSeparator");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T percentSymbol() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("percentSymbol");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_percentSymbol(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("percentSymbol");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T perMilleSymbol() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("perMilleSymbol");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_perMilleSymbol(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("perMilleSymbol");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T nativeDigits() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("nativeDigits");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String[] */
			void set_nativeDigits(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("nativeDigits");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T m_dataItem() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_dataItem");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_m_dataItem(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_dataItem");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T numberDecimalDigits() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("numberDecimalDigits");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_numberDecimalDigits(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("numberDecimalDigits");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T currencyDecimalDigits() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("currencyDecimalDigits");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_currencyDecimalDigits(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("currencyDecimalDigits");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T currencyPositivePattern() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("currencyPositivePattern");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_currencyPositivePattern(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("currencyPositivePattern");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T currencyNegativePattern() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("currencyNegativePattern");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_currencyNegativePattern(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("currencyNegativePattern");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T numberNegativePattern() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("numberNegativePattern");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_numberNegativePattern(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("numberNegativePattern");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T percentPositivePattern() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("percentPositivePattern");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_percentPositivePattern(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("percentPositivePattern");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T percentNegativePattern() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("percentNegativePattern");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_percentNegativePattern(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("percentNegativePattern");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T percentDecimalDigits() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("percentDecimalDigits");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_percentDecimalDigits(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("percentDecimalDigits");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T digitSubstitution() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("digitSubstitution");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_digitSubstitution(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("digitSubstitution");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T isReadOnly() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("isReadOnly");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_isReadOnly(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("isReadOnly");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_useUserOverride() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_useUserOverride");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_useUserOverride(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_useUserOverride");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_isInvariant() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_isInvariant");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_isInvariant(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_isInvariant");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T validForParseAsNumber() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("validForParseAsNumber");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_validForParseAsNumber(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("validForParseAsNumber");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T validForParseAsCurrency() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("validForParseAsCurrency");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_validForParseAsCurrency(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("validForParseAsCurrency");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Globalization.NumberStyles */
			template <typename T = int> static T InvalidNumberStyles() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("InvalidNumberStyles");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Globalization.NumberStyles */
			static void set_InvalidNumberStyles(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("InvalidNumberStyles");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnSerializing(BNM::IL2CPP::Il2CppObject* ctx) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnSerializing", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ctx);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnDeserializing(BNM::IL2CPP::Il2CppObject* ctx) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDeserializing", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ctx);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnDeserialized(BNM::IL2CPP::Il2CppObject* ctx) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDeserialized", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ctx);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T VerifyWritable() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("VerifyWritable", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Globalization.NumberFormatInfo */
			template <typename T = System::Globalization::NumberFormatInfo*> static T get_InvariantInfo() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_InvariantInfo", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Globalization.NumberFormatInfo */
			template <typename T = System::Globalization::NumberFormatInfo*> static T GetInstance(BNM::IL2CPP::Il2CppObject* formatProvider) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetInstance", 1);
				return __bnm__method__(formatProvider);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Clone() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Clone", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_CurrencyDecimalDigits() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CurrencyDecimalDigits", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_CurrencyDecimalSeparator() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CurrencyDecimalSeparator", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_IsReadOnly() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsReadOnly", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_CurrencyGroupSizes() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CurrencyGroupSizes", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_NumberGroupSizes() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_NumberGroupSizes", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_PercentGroupSizes() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_PercentGroupSizes", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_CurrencyGroupSeparator() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CurrencyGroupSeparator", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_CurrencySymbol() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CurrencySymbol", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Globalization.NumberFormatInfo */
			template <typename T = System::Globalization::NumberFormatInfo*> static T get_CurrentInfo() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CurrentInfo", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_NaNSymbol() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_NaNSymbol", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_NaNSymbol(BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_NaNSymbol", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_CurrencyNegativePattern() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CurrencyNegativePattern", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_NumberNegativePattern() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_NumberNegativePattern", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_PercentPositivePattern() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_PercentPositivePattern", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_PercentNegativePattern() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_PercentNegativePattern", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_NegativeInfinitySymbol() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_NegativeInfinitySymbol", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_NegativeSign() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_NegativeSign", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_NumberDecimalDigits() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_NumberDecimalDigits", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_NumberDecimalSeparator() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_NumberDecimalSeparator", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_NumberGroupSeparator() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_NumberGroupSeparator", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_CurrencyPositivePattern() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CurrencyPositivePattern", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_PositiveInfinitySymbol() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_PositiveInfinitySymbol", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_PositiveSign() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_PositiveSign", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_PercentDecimalDigits() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_PercentDecimalDigits", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_PercentDecimalSeparator() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_PercentDecimalSeparator", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_PercentGroupSeparator() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_PercentGroupSeparator", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_PercentSymbol() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_PercentSymbol", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_PerMilleSymbol() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_PerMilleSymbol", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetFormat(BNM::MonoType* formatType) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFormat", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](formatType);
			}
			/* @brief Orig Type: System.Globalization.NumberFormatInfo */
			template <typename T = System::Globalization::NumberFormatInfo*> static T ReadOnly(System::Globalization::NumberFormatInfo* nfi) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadOnly", 1);
				return __bnm__method__(nfi);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ValidateParseStyleInteger(int style) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ValidateParseStyleInteger", 1);
				return __bnm__method__(style);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ValidateParseStyleFloatingPoint(int style) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ValidateParseStyleFloatingPoint", 1);
				return __bnm__method__(style);
			}
			
		};
	}
}
