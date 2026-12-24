#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace WitAi {
		class IVoiceService
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Meta.WitAi", "IVoiceService", BNM::Image("Meta.WitAi.dll"));
			}
			
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_IsRequestActive() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsRequestActive", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_UsePlatformIntegrations() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_UsePlatformIntegrations", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_UsePlatformIntegrations(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_UsePlatformIntegrations", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Collections.Generic.HashSet`1<Meta.WitAi.Requests.VoiceServiceRequest> */
			template <typename T = void* /*GENERICTYPE*/> T get_Requests() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Requests", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_MicActive() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_MicActive", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: Meta.WitAi.Events.VoiceEvents */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_VoiceEvents() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_VoiceEvents", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_VoiceEvents(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_VoiceEvents", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: Meta.WitAi.Events.TelemetryEvents */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_TelemetryEvents() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_TelemetryEvents", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_TelemetryEvents(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_TelemetryEvents", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: Meta.WitAi.Interfaces.ITranscriptionProvider */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_TranscriptionProvider() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_TranscriptionProvider", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_TranscriptionProvider(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_TranscriptionProvider", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T CanActivateAudio() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CanActivateAudio", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T CanSend() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CanSend", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
