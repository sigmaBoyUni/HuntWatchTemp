#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace WitAi {
		namespace Dictation {
			class WitDictation : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Meta.WitAi.Dictation", "WitDictation", BNM::Image("Facebook.Wit.Dictation.dll"));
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
				/* @brief Orig Type: Meta.WitAi.Events.VoiceEvents */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _voiceEvents() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_voiceEvents");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Meta.WitAi.Events.VoiceEvents */
				void set__voiceEvents(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_voiceEvents");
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
				/* @brief Orig Type: Meta.WitAi.Data.Configuration.WitConfiguration */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Configuration() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Configuration", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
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
				/* @brief Orig Type: Meta.WitAi.Events.VoiceEvents */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_VoiceEvents() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_VoiceEvents", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: Meta.WitAi.Dictation.Events.DictationEvents */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_DictationEvents() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_DictationEvents", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_DictationEvents(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_DictationEvents", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: Meta.WitAi.WitRequest */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T CreateWitRequest(BNM::IL2CPP::Il2CppObject* config, BNM::IL2CPP::Il2CppObject* requestOptions, BNM::IL2CPP::Il2CppObject* requestEvents, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* additionalEntityProviders) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateWitRequest", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](config, requestOptions, requestEvents, additionalEntityProviders);
				}
				/* @brief Orig Type: Meta.WitAi.Requests.VoiceServiceRequest */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T Activate(BNM::IL2CPP::Il2CppObject* requestOptions, BNM::IL2CPP::Il2CppObject* requestEvents) {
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
				template <typename T = void> T Cancel() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Cancel", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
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
				template <typename T = void> T OnDisable() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDisable", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T TranscribeFile(BNM::Structures::Mono::String* fileName) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TranscribeFile", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](fileName);
				}
				
			};
		}
	}
}
