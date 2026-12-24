#pragma once
#include <BNMIncludes.hpp>

namespace Sirenix {
	namespace Serialization {
		class GlobalSerializationConfig : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Sirenix.Serialization", "GlobalSerializationConfig", BNM::Image("Sirenix.Serialization.Config.dll"));
			}
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T ODIN_SERIALIZATION_CAUTIONARY_WARNING_TEXT() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ODIN_SERIALIZATION_CAUTIONARY_WARNING_TEXT");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_ODIN_SERIALIZATION_CAUTIONARY_WARNING_TEXT(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("ODIN_SERIALIZATION_CAUTIONARY_WARNING_TEXT");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T ODIN_PREFAB_CAUTIONARY_WARNING_TEXT() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ODIN_PREFAB_CAUTIONARY_WARNING_TEXT");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_ODIN_PREFAB_CAUTIONARY_WARNING_TEXT(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("ODIN_PREFAB_CAUTIONARY_WARNING_TEXT");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T ODIN_SERIALIZATION_CAUTIONARY_WARNING_BUTTON_TEXT() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ODIN_SERIALIZATION_CAUTIONARY_WARNING_BUTTON_TEXT");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_ODIN_SERIALIZATION_CAUTIONARY_WARNING_BUTTON_TEXT(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("ODIN_SERIALIZATION_CAUTIONARY_WARNING_BUTTON_TEXT");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T ODIN_PREFAB_CAUTIONARY_WARNING_BUTTON_TEXT() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ODIN_PREFAB_CAUTIONARY_WARNING_BUTTON_TEXT");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_ODIN_PREFAB_CAUTIONARY_WARNING_BUTTON_TEXT(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("ODIN_PREFAB_CAUTIONARY_WARNING_BUTTON_TEXT");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Sirenix.Serialization.DataFormat[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T BuildFormats() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("BuildFormats");
				return __bnm__field__();
			}
			/* @param value Orig Type: Sirenix.Serialization.DataFormat[] */
			static void set_BuildFormats(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("BuildFormats");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T HideSerializationCautionaryMessage() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("HideSerializationCautionaryMessage");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_HideSerializationCautionaryMessage(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("HideSerializationCautionaryMessage");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T HidePrefabCautionaryMessage() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("HidePrefabCautionaryMessage");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_HidePrefabCautionaryMessage(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("HidePrefabCautionaryMessage");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T HideOdinSerializeAttributeWarningMessages() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("HideOdinSerializeAttributeWarningMessages");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_HideOdinSerializeAttributeWarningMessages(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("HideOdinSerializeAttributeWarningMessages");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T HideNonSerializedShowInInspectorWarningMessages() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("HideNonSerializedShowInInspectorWarningMessages");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_HideNonSerializedShowInInspectorWarningMessages(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("HideNonSerializedShowInInspectorWarningMessages");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Sirenix.Serialization.DataFormat */
			template <typename T = int> T buildSerializationFormat() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("buildSerializationFormat");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Sirenix.Serialization.DataFormat */
			void set_buildSerializationFormat(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("buildSerializationFormat");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Sirenix.Serialization.DataFormat */
			template <typename T = int> T editorSerializationFormat() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("editorSerializationFormat");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Sirenix.Serialization.DataFormat */
			void set_editorSerializationFormat(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("editorSerializationFormat");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Sirenix.Serialization.LoggingPolicy */
			template <typename T = int> T loggingPolicy() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("loggingPolicy");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Sirenix.Serialization.LoggingPolicy */
			void set_loggingPolicy(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("loggingPolicy");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Sirenix.Serialization.ErrorHandlingPolicy */
			template <typename T = int> T errorHandlingPolicy() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("errorHandlingPolicy");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Sirenix.Serialization.ErrorHandlingPolicy */
			void set_errorHandlingPolicy(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("errorHandlingPolicy");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: Sirenix.Serialization.ILogger */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Logger() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Logger", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: Sirenix.Serialization.DataFormat */
			template <typename T = int> T get_EditorSerializationFormat() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_EditorSerializationFormat", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_EditorSerializationFormat(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_EditorSerializationFormat", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: Sirenix.Serialization.DataFormat */
			template <typename T = int> T get_BuildSerializationFormat() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_BuildSerializationFormat", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_BuildSerializationFormat(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_BuildSerializationFormat", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: Sirenix.Serialization.LoggingPolicy */
			template <typename T = int> T get_LoggingPolicy() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_LoggingPolicy", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_LoggingPolicy(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_LoggingPolicy", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: Sirenix.Serialization.ErrorHandlingPolicy */
			template <typename T = int> T get_ErrorHandlingPolicy() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ErrorHandlingPolicy", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_ErrorHandlingPolicy(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ErrorHandlingPolicy", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnInspectorGUI() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnInspectorGUI", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
