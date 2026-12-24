#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Voice {
		namespace Dictation {
			namespace Bindings {
				namespace Android {
					class PlatformDictationImpl : public BNM::IL2CPP::Il2CppObject
					{
						public:
						static BNM::Class StaticClass() {
							return BNM::Class("Oculus.Voice.Dictation.Bindings.Android", "PlatformDictationImpl", BNM::Image("VoiceSDK.Dictation.Runtime.dll"));
						}
						
						/* @brief Orig Type: Meta.WitAi.Dictation.IDictationService */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T _baseService() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_baseService");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: Meta.WitAi.Dictation.IDictationService */
						void set__baseService(BNM::IL2CPP::Il2CppObject* value) {
							static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_baseService");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Boolean */
						template <typename T = bool> T _serviceAvailable() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_serviceAvailable");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Boolean */
						void set__serviceAvailable(bool value) {
							static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_serviceAvailable");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: Meta.WitAi.Configuration.WitDictationRuntimeConfiguration */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T _dictationRuntimeConfiguration() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_dictationRuntimeConfiguration");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: Meta.WitAi.Configuration.WitDictationRuntimeConfiguration */
						void set__dictationRuntimeConfiguration(BNM::IL2CPP::Il2CppObject* value) {
							static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_dictationRuntimeConfiguration");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: Oculus.Voice.Dictation.Bindings.Android.DictationListenerBinding */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T _listenerBinding() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_listenerBinding");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: Oculus.Voice.Dictation.Bindings.Android.DictationListenerBinding */
						void set__listenerBinding(BNM::IL2CPP::Il2CppObject* value) {
							static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_listenerBinding");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: Meta.WitAi.Interfaces.ITranscriptionProvider */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T $TranscriptionProvider$() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$TranscriptionProvider$");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: Meta.WitAi.Interfaces.ITranscriptionProvider */
						void set_$TranscriptionProvider$(BNM::IL2CPP::Il2CppObject* value) {
							static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$TranscriptionProvider$");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Action */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T OnServiceNotAvailableEvent() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OnServiceNotAvailableEvent");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Action */
						void set_OnServiceNotAvailableEvent(BNM::IL2CPP::Il2CppObject* value) {
							static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("OnServiceNotAvailableEvent");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						
						/* @brief Orig Type: System.Boolean */
						template <typename T = bool> T get_PlatformSupportsDictation() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_PlatformSupportsDictation", 0);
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
						/* @brief Orig Type: System.Boolean */
						template <typename T = bool> T get_MicActive() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_MicActive", 0);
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
						/* @brief Orig Type: System.Void */
						template <typename T = void> T Connect(BNM::Structures::Mono::String* version) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Connect", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](version);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T Disconnect() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Disconnect", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T SetDictationRuntimeConfiguration(BNM::IL2CPP::Il2CppObject* configuration) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetDictationRuntimeConfiguration", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](configuration);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T Activate() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Activate", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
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
						template <typename T = void> T Cancel() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Cancel", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T OnServiceNotAvailable(BNM::Structures::Mono::String* error, BNM::Structures::Mono::String* message) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnServiceNotAvailable", 2);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](error, message);
						}
						
					};
				}
			}
		}
	}
}
