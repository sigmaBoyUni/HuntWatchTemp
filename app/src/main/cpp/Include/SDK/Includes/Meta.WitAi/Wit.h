#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace WitAi {
		class Wit : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Meta.WitAi", "Wit", BNM::Image("Meta.WitAi.dll"));
			}
			
			/* @brief Orig Type: Meta.WitAi.Configuration.WitRuntimeConfiguration */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T witRuntimeConfiguration() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("witRuntimeConfiguration");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Meta.WitAi.Configuration.WitRuntimeConfiguration */
			void set_witRuntimeConfiguration(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("witRuntimeConfiguration");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Meta.WitAi.WitService */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T witService() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("witService");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Meta.WitAi.WitService */
			void set_witService(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("witService");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: Meta.WitAi.Configuration.WitRuntimeConfiguration */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_RuntimeConfiguration() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_RuntimeConfiguration", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_RuntimeConfiguration(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_RuntimeConfiguration", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_Active() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Active", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_IsRequestActive() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsRequestActive", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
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
			template <typename T = bool> T get_MicActive() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_MicActive", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_ShouldSendMicData() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ShouldSendMicData", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T GetSendError() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSendError", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T GetActivateAudioError() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetActivateAudioError", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: Meta.WitAi.Requests.VoiceServiceRequest */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Activate(BNM::Structures::Mono::String* text, BNM::IL2CPP::Il2CppObject* requestOptions, BNM::IL2CPP::Il2CppObject* requestEvents) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Activate", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](text, requestOptions, requestEvents);
			}
			/* @brief Orig Type: Meta.WitAi.Requests.VoiceServiceRequest */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Activate_1(BNM::IL2CPP::Il2CppObject* requestOptions, BNM::IL2CPP::Il2CppObject* requestEvents) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Activate", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](requestOptions, requestEvents);
			}
			/* @brief Orig Type: Meta.WitAi.Requests.VoiceServiceRequest */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T ActivateImmediately(BNM::IL2CPP::Il2CppObject* requestOptions, BNM::IL2CPP::Il2CppObject* requestEvents) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ActivateImmediately", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](requestOptions, requestEvents);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Deactivate() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Deactivate", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T DeactivateAndAbortRequest() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeactivateAndAbortRequest", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Awake() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Awake", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
