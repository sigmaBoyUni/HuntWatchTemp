#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Globalization {
		class CultureInfo : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Globalization", "CultureInfo", BNM::Image("mscorlib.dll"));
			}
			
			/* @brief Orig Type: System.Globalization.CultureInfo */
			template <typename T = System::Globalization::CultureInfo*> static T invariant_culture_info() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("invariant_culture_info");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Globalization.CultureInfo */
			static void set_invariant_culture_info(System::Globalization::CultureInfo* value) {
				static BNM::Field<System::Globalization::CultureInfo*> __bnm__field__ = StaticClass().GetField("invariant_culture_info");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T shared_table_lock() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("shared_table_lock");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Object */
			static void set_shared_table_lock(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("shared_table_lock");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Globalization.CultureInfo */
			template <typename T = System::Globalization::CultureInfo*> static T default_current_culture() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("default_current_culture");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Globalization.CultureInfo */
			static void set_default_current_culture(System::Globalization::CultureInfo* value) {
				static BNM::Field<System::Globalization::CultureInfo*> __bnm__field__ = StaticClass().GetField("default_current_culture");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_isReadOnly() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_isReadOnly");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_isReadOnly(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_isReadOnly");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T cultureID() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("cultureID");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_cultureID(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("cultureID");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T parent_lcid() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("parent_lcid");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_parent_lcid(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("parent_lcid");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T datetime_index() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("datetime_index");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_datetime_index(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("datetime_index");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T number_index() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("number_index");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_number_index(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("number_index");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T default_calendar_type() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("default_calendar_type");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_default_calendar_type(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("default_calendar_type");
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
			/* @brief Orig Type: System.Globalization.NumberFormatInfo */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T numInfo() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("numInfo");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Globalization.NumberFormatInfo */
			void set_numInfo(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("numInfo");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Globalization.DateTimeFormatInfo */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T dateTimeInfo() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("dateTimeInfo");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Globalization.DateTimeFormatInfo */
			void set_dateTimeInfo(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("dateTimeInfo");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Globalization.TextInfo */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T textInfo() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("textInfo");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Globalization.TextInfo */
			void set_textInfo(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("textInfo");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T m_name() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_name");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_m_name(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("m_name");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T englishname() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("englishname");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_englishname(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("englishname");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T nativename() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("nativename");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_nativename(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("nativename");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T iso3lang() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("iso3lang");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_iso3lang(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("iso3lang");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T iso2lang() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("iso2lang");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_iso2lang(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("iso2lang");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T win3lang() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("win3lang");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_win3lang(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("win3lang");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T territory() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("territory");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_territory(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("territory");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T native_calendar_names() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("native_calendar_names");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String[] */
			void set_native_calendar_names(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("native_calendar_names");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Globalization.CompareInfo */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T compareInfo() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("compareInfo");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Globalization.CompareInfo */
			void set_compareInfo(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("compareInfo");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Void* */
			template <typename T = void* /*POINTER*/> T textinfo_data() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("textinfo_data");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Void* */
			void set_textinfo_data(void* /*POINTER*/ value) {
				static BNM::Field<void* /*POINTER*/> __bnm__field__ = StaticClass().GetField("textinfo_data");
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
			/* @brief Orig Type: System.Globalization.Calendar */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T calendar() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("calendar");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Globalization.Calendar */
			void set_calendar(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("calendar");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Globalization.CultureInfo */
			template <typename T = System::Globalization::CultureInfo*> T parent_culture() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("parent_culture");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Globalization.CultureInfo */
			void set_parent_culture(System::Globalization::CultureInfo* value) {
				static BNM::Field<System::Globalization::CultureInfo*> __bnm__field__ = StaticClass().GetField("parent_culture");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T constructed() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("constructed");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_constructed(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("constructed");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T cached_serialized_form() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("cached_serialized_form");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte[] */
			void set_cached_serialized_form(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("cached_serialized_form");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Globalization.CultureData */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_cultureData() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_cultureData");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Globalization.CultureData */
			void set_m_cultureData(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_cultureData");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_isInherited() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_isInherited");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_isInherited(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_isInherited");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T InvariantCultureId() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("InvariantCultureId");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_InvariantCultureId(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("InvariantCultureId");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T CalendarTypeBits() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CalendarTypeBits");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_CalendarTypeBits(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("CalendarTypeBits");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T LOCALE_INVARIANT() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("LOCALE_INVARIANT");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_LOCALE_INVARIANT(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("LOCALE_INVARIANT");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T MSG_READONLY() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MSG_READONLY");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_MSG_READONLY(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("MSG_READONLY");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Globalization.CultureInfo */
			template <typename T = System::Globalization::CultureInfo*> static T s_DefaultThreadCurrentUICulture() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_DefaultThreadCurrentUICulture");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Globalization.CultureInfo */
			static void set_s_DefaultThreadCurrentUICulture(System::Globalization::CultureInfo* value) {
				static BNM::Field<System::Globalization::CultureInfo*> __bnm__field__ = StaticClass().GetField("s_DefaultThreadCurrentUICulture");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Globalization.CultureInfo */
			template <typename T = System::Globalization::CultureInfo*> static T s_DefaultThreadCurrentCulture() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_DefaultThreadCurrentCulture");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Globalization.CultureInfo */
			static void set_s_DefaultThreadCurrentCulture(System::Globalization::CultureInfo* value) {
				static BNM::Field<System::Globalization::CultureInfo*> __bnm__field__ = StaticClass().GetField("s_DefaultThreadCurrentCulture");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.Int32,System.Globalization.CultureInfo> */
			template <typename T = void* /*GENERICTYPE*/> static T shared_by_number() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("shared_by_number");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.Int32,System.Globalization.CultureInfo> */
			static void set_shared_by_number(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("shared_by_number");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.String,System.Globalization.CultureInfo> */
			template <typename T = void* /*GENERICTYPE*/> static T shared_by_name() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("shared_by_name");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.String,System.Globalization.CultureInfo> */
			static void set_shared_by_name(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("shared_by_name");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Globalization.CultureInfo */
			template <typename T = System::Globalization::CultureInfo*> static T s_UserPreferredCultureInfoInAppX() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_UserPreferredCultureInfoInAppX");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Globalization.CultureInfo */
			static void set_s_UserPreferredCultureInfoInAppX(System::Globalization::CultureInfo* value) {
				static BNM::Field<System::Globalization::CultureInfo*> __bnm__field__ = StaticClass().GetField("s_UserPreferredCultureInfoInAppX");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T IsTaiwanSku() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("IsTaiwanSku");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			static void set_IsTaiwanSku(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("IsTaiwanSku");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Globalization.CultureData */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get__cultureData() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get__cultureData", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get__isInherited() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get__isInherited", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Globalization.CultureInfo */
			template <typename T = System::Globalization::CultureInfo*> static T get_InvariantCulture() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_InvariantCulture", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Globalization.CultureInfo */
			template <typename T = System::Globalization::CultureInfo*> static T get_CurrentCulture() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CurrentCulture", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Globalization.CultureInfo */
			template <typename T = System::Globalization::CultureInfo*> static T get_CurrentUICulture() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CurrentUICulture", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Globalization.CultureInfo */
			template <typename T = System::Globalization::CultureInfo*> static T ConstructCurrentCulture() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConstructCurrentCulture", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Globalization.CultureInfo */
			template <typename T = System::Globalization::CultureInfo*> static T ConstructCurrentUICulture() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConstructCurrentUICulture", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_Territory() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Territory", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get__name() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get__name", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_LCID() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_LCID", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_Name() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Name", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Globalization.Calendar */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Calendar() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Calendar", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Globalization.CultureInfo */
			template <typename T = System::Globalization::CultureInfo*> T get_Parent() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Parent", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Globalization.TextInfo */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_TextInfo() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_TextInfo", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Clone() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Clone", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T Equals(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Equals", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Globalization.CultureInfo[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T GetCultures(int types) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCultures", 1);
				return __bnm__method__(types);
			}
			/* @brief Orig Type: System.Globalization.CultureInfo/Data */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetTextInfoData() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTextInfoData", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T GetHashCode() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetHashCode", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Globalization.CultureInfo */
			template <typename T = System::Globalization::CultureInfo*> static T ReadOnly(System::Globalization::CultureInfo* ci) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadOnly", 1);
				return __bnm__method__(ci);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T ToString() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToString", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Globalization.CompareInfo */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_CompareInfo() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CompareInfo", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_IsNeutralCulture() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsNeutralCulture", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T CheckNeutral() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckNeutral", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Globalization.NumberFormatInfo */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_NumberFormat() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_NumberFormat", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_NumberFormat(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_NumberFormat", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Globalization.DateTimeFormatInfo */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_DateTimeFormat() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_DateTimeFormat", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_DateTimeFormat(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_DateTimeFormat", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_EnglishName() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_EnglishName", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_IsReadOnly() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsReadOnly", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetFormat(BNM::MonoType* formatType) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFormat", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](formatType);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Construct() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Construct", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T construct_internal_locale_from_lcid(int lcid) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int))BNM::GetExternMethod("System.Globalization::CultureInfo::construct_internal_locale_from_lcid");
				return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, lcid);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T construct_internal_locale_from_name(BNM::Structures::Mono::String* name) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::Structures::Mono::String*))BNM::GetExternMethod("System.Globalization::CultureInfo::construct_internal_locale_from_name");
				return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, name);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T get_current_locale_name() {
				static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("System.Globalization::CultureInfo::get_current_locale_name");
				return (T)__bnm__method__();
			}
			/* @brief Orig Type: System.Globalization.CultureInfo[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T internal_get_cultures(bool neutral, bool specific, bool installed) {
				static auto __bnm__method__ = (T(*)(bool, bool, bool))BNM::GetExternMethod("System.Globalization::CultureInfo::internal_get_cultures");
				return (T)__bnm__method__(neutral, specific, installed);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ConstructInvariant(bool read_only) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConstructInvariant", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](read_only);
			}
			/* @brief Orig Type: System.Globalization.TextInfo */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T CreateTextInfo(bool readOnly) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateTextInfo", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](readOnly);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T insert_into_shared_tables(System::Globalization::CultureInfo* c) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("insert_into_shared_tables", 1);
				return __bnm__method__(c);
			}
			/* @brief Orig Type: System.Globalization.CultureInfo */
			template <typename T = System::Globalization::CultureInfo*> static T GetCultureInfo(int culture) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCultureInfo", 1);
				return __bnm__method__(culture);
			}
			/* @brief Orig Type: System.Globalization.CultureInfo */
			template <typename T = System::Globalization::CultureInfo*> static T GetCultureInfo_1(BNM::Structures::Mono::String* name) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCultureInfo", 1);
				return __bnm__method__(name);
			}
			/* @brief Orig Type: System.Globalization.CultureInfo */
			template <typename T = System::Globalization::CultureInfo*> static T CreateCulture(BNM::Structures::Mono::String* name, bool reference) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateCulture", 2);
				return __bnm__method__(name, reference);
			}
			/* @brief Orig Type: System.Globalization.CultureInfo */
			template <typename T = System::Globalization::CultureInfo*> static T CreateSpecificCulture(BNM::Structures::Mono::String* name) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateSpecificCulture", 1);
				return __bnm__method__(name);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ConstructLocaleFromName(BNM::Structures::Mono::String* name) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConstructLocaleFromName", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name);
			}
			/* @brief Orig Type: System.Globalization.CultureInfo */
			template <typename T = System::Globalization::CultureInfo*> static T CreateSpecificCultureFromNeutral(BNM::Structures::Mono::String* name) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateSpecificCultureFromNeutral", 1);
				return __bnm__method__(name);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_CalendarType() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CalendarType", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Globalization.Calendar */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T CreateCalendar(int calendarType) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateCalendar", 1);
				return __bnm__method__(calendarType);
			}
			/* @brief Orig Type: System.Exception */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T CreateNotFoundException(BNM::Structures::Mono::String* name) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateNotFoundException", 1);
				return __bnm__method__(name);
			}
			/* @brief Orig Type: System.Globalization.CultureInfo */
			template <typename T = System::Globalization::CultureInfo*> static T get_DefaultThreadCurrentCulture() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_DefaultThreadCurrentCulture", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Globalization.CultureInfo */
			template <typename T = System::Globalization::CultureInfo*> static T get_DefaultThreadCurrentUICulture() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_DefaultThreadCurrentUICulture", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_SortName() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SortName", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Globalization.CultureInfo */
			template <typename T = System::Globalization::CultureInfo*> static T get_UserDefaultUICulture() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_UserDefaultUICulture", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Globalization.CultureInfo */
			template <typename T = System::Globalization::CultureInfo*> static T get_UserDefaultCulture() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_UserDefaultCulture", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T InitializeUserPreferredCultureInfoInAppX(BNM::IL2CPP::Il2CppObject* onCultureInfoChangedInAppX) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("System.Globalization::CultureInfo::InitializeUserPreferredCultureInfoInAppX");
				return (T)__bnm__method__(onCultureInfoChangedInAppX);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T OnCultureInfoChangedInAppX(BNM::Structures::Mono::String* language) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnCultureInfoChangedInAppX", 1);
				return __bnm__method__(language);
			}
			/* @brief Orig Type: System.Globalization.CultureInfo */
			template <typename T = System::Globalization::CultureInfo*> static T GetCultureInfoForUserPreferredLanguageInAppX() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCultureInfoForUserPreferredLanguageInAppX", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_HasInvariantCultureName() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_HasInvariantCultureName", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T VerifyCultureName(BNM::Structures::Mono::String* cultureName, bool throwException) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("VerifyCultureName", 2);
				return __bnm__method__(cultureName, throwException);
			}
			
		};
	}
}
