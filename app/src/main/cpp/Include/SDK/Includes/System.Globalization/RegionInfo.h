#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Globalization {
		class RegionInfo : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Globalization", "RegionInfo", BNM::Image("mscorlib.dll"));
			}
			
			/* @brief Orig Type: System.Globalization.RegionInfo */
			template <typename T = System::Globalization::RegionInfo*> static T currentRegion() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("currentRegion");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Globalization.RegionInfo */
			static void set_currentRegion(System::Globalization::RegionInfo* value) {
				static BNM::Field<System::Globalization::RegionInfo*> __bnm__field__ = StaticClass().GetField("currentRegion");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T regionId() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("regionId");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_regionId(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("regionId");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T iso2Name() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("iso2Name");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_iso2Name(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("iso2Name");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T iso3Name() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("iso3Name");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_iso3Name(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("iso3Name");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T win3Name() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("win3Name");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_win3Name(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("win3Name");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T englishName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("englishName");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_englishName(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("englishName");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T nativeName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("nativeName");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_nativeName(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("nativeName");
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
			template <typename T = BNM::Structures::Mono::String*> T isoCurrencySymbol() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("isoCurrencySymbol");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_isoCurrencySymbol(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("isoCurrencySymbol");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T currencyEnglishName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("currencyEnglishName");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_currencyEnglishName(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("currencyEnglishName");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T currencyNativeName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("currencyNativeName");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_currencyNativeName(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("currencyNativeName");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Globalization.RegionInfo */
			template <typename T = System::Globalization::RegionInfo*> static T get_CurrentRegion() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CurrentRegion", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T GetByTerritory(BNM::IL2CPP::Il2CppObject* ci) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetByTerritory", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ci);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T construct_internal_region_from_name(BNM::Structures::Mono::String* name) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::Structures::Mono::String*))BNM::GetExternMethod("System.Globalization::RegionInfo::construct_internal_region_from_name");
				return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, name);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_CurrencyEnglishName() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CurrencyEnglishName", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_CurrencySymbol() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CurrencySymbol", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_DisplayName() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_DisplayName", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_EnglishName() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_EnglishName", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_GeoId() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_GeoId", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_IsMetric() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsMetric", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_ISOCurrencySymbol() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ISOCurrencySymbol", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_NativeName() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_NativeName", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_CurrencyNativeName() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CurrencyNativeName", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_Name() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Name", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_ThreeLetterISORegionName() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ThreeLetterISORegionName", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_ThreeLetterWindowsRegionName() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ThreeLetterWindowsRegionName", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_TwoLetterISORegionName() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_TwoLetterISORegionName", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T Equals(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Equals", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T GetHashCode() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetHashCode", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T ToString() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToString", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ClearCachedData() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClearCachedData", 0);
				return __bnm__method__();
			}
			
		};
	}
}
