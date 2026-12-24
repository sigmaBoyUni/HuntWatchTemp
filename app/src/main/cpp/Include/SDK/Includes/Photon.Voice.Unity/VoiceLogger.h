#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Voice {
		namespace Unity {
			class VoiceLogger : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Photon.Voice.Unity", "VoiceLogger", BNM::Image("PhotonVoice.dll"));
				}
				
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T $Tag$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Tag$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				void set_$Tag$(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("$Tag$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: ExitGames.Client.Photon.DebugLevel */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T $LogLevel$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$LogLevel$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: ExitGames.Client.Photon.DebugLevel */
				void set_$LogLevel$(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$LogLevel$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Object */
				template <typename T = BNM::UnityEngine::Object*> T context() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("context");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Object */
				void set_context(BNM::UnityEngine::Object* value) {
					static BNM::Field<BNM::UnityEngine::Object*> __bnm__field__ = StaticClass().GetField("context");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T get_Tag() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Tag", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_Tag(BNM::Structures::Mono::String* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Tag", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: ExitGames.Client.Photon.DebugLevel */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_LogLevel() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_LogLevel", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_LogLevel(BNM::Types::byte $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_LogLevel", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_IsErrorEnabled() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsErrorEnabled", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_IsWarningEnabled() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsWarningEnabled", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_IsInfoEnabled() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsInfoEnabled", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_IsDebugEnabled() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsDebugEnabled", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T LogError(BNM::Structures::Mono::String* fmt, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* args) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LogError", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](fmt, args);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T LogWarning(BNM::Structures::Mono::String* fmt, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* args) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LogWarning", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](fmt, args);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T LogInfo(BNM::Structures::Mono::String* fmt, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* args) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LogInfo", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](fmt, args);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T LogDebug(BNM::Structures::Mono::String* fmt, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* args) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LogDebug", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](fmt, args);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T GetFormatString(BNM::Structures::Mono::String* fmt) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFormatString", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](fmt);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T GetTimestamp() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTimestamp", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
