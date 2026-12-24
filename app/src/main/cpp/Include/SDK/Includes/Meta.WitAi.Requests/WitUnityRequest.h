#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace WitAi {
		namespace Requests {
			class WitUnityRequest : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Meta.WitAi.Requests", "WitUnityRequest", BNM::Image("Meta.WitAi.dll"));
				}
				
				/* @brief Orig Type: Meta.WitAi.Data.Configuration.WitConfiguration */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T $Configuration$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Configuration$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Meta.WitAi.Data.Configuration.WitConfiguration */
				void set_$Configuration$(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$Configuration$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Meta.WitAi.Requests.WitVRequest */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _request() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_request");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Meta.WitAi.Requests.WitVRequest */
				void set__request(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_request");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T $Endpoint$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Endpoint$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				void set_$Endpoint$(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("$Endpoint$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T $ShouldPost$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$ShouldPost$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_$ShouldPost$(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$ShouldPost$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _initialized() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_initialized");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__initialized(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_initialized");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: Meta.WitAi.Data.Configuration.WitConfiguration */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Configuration() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Configuration", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_Configuration(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Configuration", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T get_Endpoint() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Endpoint", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_Endpoint(BNM::Structures::Mono::String* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Endpoint", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_ShouldPost() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ShouldPost", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_ShouldPost(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ShouldPost", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SetState(int newState) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetState", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](newState);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T GetSendError() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSendError", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T HandleSend() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleSend", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T HandleFinalNlpResponse(BNM::IL2CPP::Il2CppObject* responseData, BNM::Structures::Mono::String* error) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleFinalNlpResponse", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](responseData, error);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T HandleCancel() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleCancel", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T GetActivateAudioError() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetActivateAudioError", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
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
				
			};
		}
	}
}
