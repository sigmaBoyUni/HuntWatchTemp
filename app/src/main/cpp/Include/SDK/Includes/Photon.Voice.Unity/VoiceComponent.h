#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Voice {
		namespace Unity {
			class VoiceComponent : public BNM::UnityEngine::MonoBehaviour
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Photon.Voice.Unity", "VoiceComponent", BNM::Image("PhotonVoice.dll"));
				}
				
				/* @brief Orig Type: Photon.Voice.Unity.VoiceLogger */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T logger() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("logger");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Photon.Voice.Unity.VoiceLogger */
				void set_logger(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("logger");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: ExitGames.Client.Photon.DebugLevel */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T logLevel() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("logLevel");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: ExitGames.Client.Photon.DebugLevel */
				void set_logLevel(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("logLevel");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T ignoreGlobalLogLevel() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ignoreGlobalLogLevel");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_ignoreGlobalLogLevel(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("ignoreGlobalLogLevel");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T currentPlatform() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("currentPlatform");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				static void set_currentPlatform(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("currentPlatform");
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: Photon.Voice.Unity.VoiceLogger */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Logger() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Logger", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_Logger(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Logger", 1);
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
				template <typename T = bool> T get_IgnoreGlobalLogLevel() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IgnoreGlobalLogLevel", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_IgnoreGlobalLogLevel(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_IgnoreGlobalLogLevel", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T get_CurrentPlatform() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CurrentPlatform", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Awake() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Awake", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
