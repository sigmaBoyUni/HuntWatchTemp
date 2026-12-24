#pragma once
#include <BNMIncludes.hpp>

namespace PlayFab {
	namespace Internal {
		class PlayFabUtil

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("PlayFab.Internal", "PlayFabUtil", BNM::Image("PlayFab.dll"));
			}
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T _localSettingsFileName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_localSettingsFileName");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set__localSettingsFileName(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("_localSettingsFileName");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T _defaultDateTimeFormats() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_defaultDateTimeFormats");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String[] */
			static void set__defaultDateTimeFormats(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_defaultDateTimeFormats");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T DEFAULT_UTC_OUTPUT_INDEX() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DEFAULT_UTC_OUTPUT_INDEX");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_DEFAULT_UTC_OUTPUT_INDEX(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("DEFAULT_UTC_OUTPUT_INDEX");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T DEFAULT_LOCAL_OUTPUT_INDEX() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DEFAULT_LOCAL_OUTPUT_INDEX");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_DEFAULT_LOCAL_OUTPUT_INDEX(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("DEFAULT_LOCAL_OUTPUT_INDEX");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Globalization.DateTimeStyles */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T DateTimeStyles() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DateTimeStyles");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Globalization.DateTimeStyles */
			static void set_DateTimeStyles(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("DateTimeStyles");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Text.StringBuilder */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T _sb() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_sb");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Text.StringBuilder */
			static void set__sb(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_sb");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T get_timeStamp() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_timeStamp", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T get_utcTimeStamp() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_utcTimeStamp", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T Format(BNM::Structures::Mono::String* text, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* args) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Format", 2);
				return __bnm__method__(text, args);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T ReadAllFileText(BNM::Structures::Mono::String* filename) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadAllFileText", 1);
				return __bnm__method__(filename);
			}
			/* @brief Orig Type: T */
			template <typename T = void*> static T TryEnumParse(BNM::Structures::Mono::String* $value, void* defaultValue) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryEnumParse", 2);
				return __bnm__method__($value, defaultValue);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T GetLocalSettingsFileProperty(BNM::Structures::Mono::String* propertyKey) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetLocalSettingsFileProperty", 1);
				return __bnm__method__(propertyKey);
			}
			
		};
	}
}
