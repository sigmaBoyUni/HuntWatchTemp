#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace WitAi {
		namespace Requests {
			class WitVRequest : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Meta.WitAi.Requests", "WitVRequest", BNM::Image("Meta.WitAi.Lib.dll"));
				}
				
				/* @brief Orig Type: System.Func`2<System.UriBuilder,System.UriBuilder> */
				template <typename T = void* /*GENERICTYPE*/> static T OnProvideCustomUri() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OnProvideCustomUri");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Func`2<System.UriBuilder,System.UriBuilder> */
				static void set_OnProvideCustomUri(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("OnProvideCustomUri");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Action`1<System.Collections.Generic.Dictionary`2<System.String,System.String>> */
				template <typename T = void* /*GENERICTYPE*/> static T OnProvideCustomHeaders() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OnProvideCustomHeaders");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Action`1<System.Collections.Generic.Dictionary`2<System.String,System.String>> */
				static void set_OnProvideCustomHeaders(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("OnProvideCustomHeaders");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Action`1<System.Text.StringBuilder> */
				template <typename T = void* /*GENERICTYPE*/> static T OnProvideCustomUserAgent() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OnProvideCustomUserAgent");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Action`1<System.Text.StringBuilder> */
				static void set_OnProvideCustomUserAgent(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("OnProvideCustomUserAgent");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T $RequestId$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$RequestId$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				void set_$RequestId$(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("$RequestId$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Meta.WitAi.IWitRequestConfiguration */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T $Configuration$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Configuration$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Meta.WitAi.IWitRequestConfiguration */
				void set_$Configuration$(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$Configuration$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _useServerToken() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_useServerToken");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__useServerToken(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_useServerToken");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T _operatingSystem() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_operatingSystem");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				static void set__operatingSystem(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("_operatingSystem");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T _deviceModel() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_deviceModel");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				static void set__deviceModel(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("_deviceModel");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T _appIdentifier() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_appIdentifier");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				static void set__appIdentifier(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("_appIdentifier");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T _unityVersion() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_unityVersion");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				static void set__unityVersion(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("_unityVersion");
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T add_OnProvideCustomUri(void* /*GENERICTYPE*/ $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_OnProvideCustomUri", 1);
					return __bnm__method__($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T remove_OnProvideCustomUri(void* /*GENERICTYPE*/ $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_OnProvideCustomUri", 1);
					return __bnm__method__($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T add_OnProvideCustomHeaders(void* /*GENERICTYPE*/ $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_OnProvideCustomHeaders", 1);
					return __bnm__method__($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T remove_OnProvideCustomHeaders(void* /*GENERICTYPE*/ $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_OnProvideCustomHeaders", 1);
					return __bnm__method__($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T add_OnProvideCustomUserAgent(void* /*GENERICTYPE*/ $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_OnProvideCustomUserAgent", 1);
					return __bnm__method__($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T remove_OnProvideCustomUserAgent(void* /*GENERICTYPE*/ $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_OnProvideCustomUserAgent", 1);
					return __bnm__method__($value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T get_RequestId() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_RequestId", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_RequestId(BNM::Structures::Mono::String* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_RequestId", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: Meta.WitAi.IWitRequestConfiguration */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Configuration() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Configuration", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_Configuration(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Configuration", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Uri */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T GetUri(BNM::Structures::Mono::String* path, void* /*GENERICTYPE*/ queryParams) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetUri", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](path, queryParams);
				}
				/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.String,System.String> */
				template <typename T = void* /*GENERICTYPE*/> T GetHeaders() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetHeaders", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T Request(BNM::IL2CPP::Il2CppObject* unityRequest, void* /*GENERICTYPE*/ onComplete) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Request", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](unityRequest, onComplete);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T RequestWitGet(BNM::Structures::Mono::String* uriEndpoint, void* /*GENERICTYPE*/ uriParams, void* /*GENERICTYPE*/ onComplete) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RequestWitGet", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](uriEndpoint, uriParams, onComplete);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T RequestWitPost(BNM::Structures::Mono::String* uriEndpoint, void* /*GENERICTYPE*/ uriParams, BNM::Structures::Mono::String* postText, void* /*GENERICTYPE*/ onComplete) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RequestWitPost", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](uriEndpoint, uriParams, postText, onComplete);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T RequestWitPut(BNM::Structures::Mono::String* uriEndpoint, void* /*GENERICTYPE*/ uriParams, BNM::Structures::Mono::String* putText, void* /*GENERICTYPE*/ onComplete) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RequestWitPut", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](uriEndpoint, uriParams, putText, onComplete);
				}
				/* @brief Orig Type: System.Uri */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetWitUri(BNM::IL2CPP::Il2CppObject* configuration, BNM::Structures::Mono::String* path, void* /*GENERICTYPE*/ queryParams) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetWitUri", 3);
					return __bnm__method__(configuration, path, queryParams);
				}
				/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.String,System.String> */
				template <typename T = void* /*GENERICTYPE*/> static T GetWitHeaders(BNM::IL2CPP::Il2CppObject* configuration, BNM::Structures::Mono::String* requestId, bool useServerToken) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetWitHeaders", 3);
					return __bnm__method__(configuration, requestId, useServerToken);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T GetAuthorizationHeader(BNM::IL2CPP::Il2CppObject* configuration, bool useServerToken) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAuthorizationHeader", 2);
					return __bnm__method__(configuration, useServerToken);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T GetUserAgentHeader(BNM::IL2CPP::Il2CppObject* configuration) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetUserAgentHeader", 1);
					return __bnm__method__(configuration);
				}
				
			};
		}
	}
}
