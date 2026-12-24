#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace WitAi {
		namespace CallbackHandlers {
			class WitResponseHandler : public BNM::UnityEngine::MonoBehaviour
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Meta.WitAi.CallbackHandlers", "WitResponseHandler", BNM::Image("Meta.WitAi.dll"));
				}
				
				/* @brief Orig Type: Meta.WitAi.VoiceService */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T Voice() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Voice");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Meta.WitAi.VoiceService */
				void set_Voice(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("Voice");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T ValidateEarly() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ValidateEarly");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_ValidateEarly(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("ValidateEarly");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _validated() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_validated");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__validated(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_validated");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnValidate() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnValidate", 0);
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
				template <typename T = void> T OnRequestSend(BNM::IL2CPP::Il2CppObject* request) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnRequestSend", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](request);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T HandleValidateEarlyResponse(BNM::IL2CPP::Il2CppObject* session) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleValidateEarlyResponse", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](session);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T HandleFinalResponse(BNM::IL2CPP::Il2CppObject* response) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleFinalResponse", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](response);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T OnValidateResponse(BNM::IL2CPP::Il2CppObject* response, bool isEarlyResponse) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnValidateResponse", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](response, isEarlyResponse);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnResponseInvalid(BNM::IL2CPP::Il2CppObject* response, BNM::Structures::Mono::String* error) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnResponseInvalid", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](response, error);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnResponseSuccess(BNM::IL2CPP::Il2CppObject* response) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnResponseSuccess", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](response);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T RefreshConfidenceRange(float confidence, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* confidenceRanges, bool allowConfidenceOverlap) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RefreshConfidenceRange", 3);
					return __bnm__method__(confidence, confidenceRanges, allowConfidenceOverlap);
				}
				
			};
		}
	}
}
