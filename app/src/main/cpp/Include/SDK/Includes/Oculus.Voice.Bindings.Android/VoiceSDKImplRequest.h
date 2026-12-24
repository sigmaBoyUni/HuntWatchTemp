#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Voice {
		namespace Bindings {
			namespace Android {
				class VoiceSDKImplRequest : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("Oculus.Voice.Bindings.Android", "VoiceSDKImplRequest", BNM::Image("VoiceSDK.Runtime.dll"));
					}
					
					/* @brief Orig Type: Oculus.Voice.Bindings.Android.VoiceSDKBinding */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T $Service$() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Service$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: Oculus.Voice.Bindings.Android.VoiceSDKBinding */
					void set_$Service$(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$Service$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T $Immediately$() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Immediately$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_$Immediately$(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$Immediately$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					
					/* @brief Orig Type: Oculus.Voice.Bindings.Android.VoiceSDKBinding */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Service() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Service", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_Service(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Service", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_Immediately() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Immediately", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_Immediately(bool $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Immediately", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T HandleAudioActivation() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleAudioActivation", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T HandleAudioDeactivation() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleAudioDeactivation", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T HandleSend() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleSend", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T HandleCancel() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleCancel", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T HandleStartListening() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleStartListening", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T HandleStopListening() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleStopListening", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T HandlePartialResponse(BNM::Structures::Mono::String* responseJson) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandlePartialResponse", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](responseJson);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T HandlePartialTranscription(BNM::Structures::Mono::String* transcription) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandlePartialTranscription", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](transcription);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T HandleFullTranscription(BNM::Structures::Mono::String* transcription) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleFullTranscription", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](transcription);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T HandleTransmissionBegan() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleTransmissionBegan", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T HandleCanceled() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleCanceled", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T HandleError(BNM::Structures::Mono::String* error, BNM::Structures::Mono::String* message, BNM::Structures::Mono::String* errorBody) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleError", 3);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](error, message, errorBody);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T HandleResponse(BNM::Structures::Mono::String* responseJson) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleResponse", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](responseJson);
					}
					
				};
			}
		}
	}
}
