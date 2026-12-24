#pragma once
#include <BNMIncludes.hpp>

namespace Unity {
	namespace XR {
		namespace CoreUtils {
			class ScriptableSettingsBase : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Unity.XR.CoreUtils", "ScriptableSettingsBase", BNM::Image("Unity.XR.CoreUtils.dll"));
				}
				
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T k_AbsolutePathMessage() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_AbsolutePathMessage");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				static void set_k_AbsolutePathMessage(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("k_AbsolutePathMessage");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T PathExceptionMessage() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PathExceptionMessage");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				static void set_PathExceptionMessage(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("PathExceptionMessage");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T NullPathMessage() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("NullPathMessage");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				static void set_NullPathMessage(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("NullPathMessage");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T PathWithPeriodMessage() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PathWithPeriodMessage");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				static void set_PathWithPeriodMessage(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("PathWithPeriodMessage");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T PathWithInvalidCharacterMessage() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PathWithInvalidCharacterMessage");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				static void set_PathWithInvalidCharacterMessage(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("PathWithInvalidCharacterMessage");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Char[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T k_PathTrimChars() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_PathTrimChars");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Char[] */
				static void set_k_PathTrimChars(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("k_PathTrimChars");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Char[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T k_InvalidCharacters() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_InvalidCharacters");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Char[] */
				static void set_k_InvalidCharacters(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("k_InvalidCharacters");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T k_InvalidStrings() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_InvalidStrings");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String[] */
				static void set_k_InvalidStrings(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("k_InvalidStrings");
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: Unity.XR.CoreUtils.ScriptableSettingsBase */
				template <typename T = Unity::XR::CoreUtils::ScriptableSettingsBase*> static T GetInstanceByType(BNM::MonoType* settingsType) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetInstanceByType", 1);
					return __bnm__method__(settingsType);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Awake() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Awake", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnEnable() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnEnable", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnLoaded() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnLoaded", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T ValidatePath(BNM::Structures::Mono::String* path, BNM::IL2CPP::Il2CppObject** cleanedPath) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ValidatePath", 2);
					return __bnm__method__(path, cleanedPath);
				}
				
			};
		}
	}
}
