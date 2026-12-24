#pragma once
#include <BNMIncludes.hpp>

namespace PlayFab {
	namespace Internal {
		class PlayFabUnityHttp : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("PlayFab.Internal", "PlayFabUnityHttp", BNM::Image("PlayFab.dll"));
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T _isInitialized() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_isInitialized");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set__isInitialized(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_isInitialized");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T _pendingWwwMessages() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_pendingWwwMessages");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set__pendingWwwMessages(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_pendingWwwMessages");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_IsInitialized() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsInitialized", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Initialize() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Update() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnDestroy() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDestroy", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SimpleGetCall(BNM::Structures::Mono::String* fullUrl, void* /*GENERICTYPE*/ successCallback, void* /*GENERICTYPE*/ errorCallback) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SimpleGetCall", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](fullUrl, successCallback, errorCallback);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SimplePutCall(BNM::Structures::Mono::String* fullUrl, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* payload, void* /*GENERICTYPE*/ successCallback, void* /*GENERICTYPE*/ errorCallback) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SimplePutCall", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](fullUrl, payload, successCallback, errorCallback);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SimplePostCall(BNM::Structures::Mono::String* fullUrl, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* payload, void* /*GENERICTYPE*/ successCallback, void* /*GENERICTYPE*/ errorCallback) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SimplePostCall", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](fullUrl, payload, successCallback, errorCallback);
			}
			/* @brief Orig Type: System.Collections.IEnumerator */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T SimpleCallCoroutine(BNM::Structures::Mono::String* method, BNM::Structures::Mono::String* fullUrl, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* payload, void* /*GENERICTYPE*/ successCallback, void* /*GENERICTYPE*/ errorCallback) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SimpleCallCoroutine", 5);
				return __bnm__method__(method, fullUrl, payload, successCallback, errorCallback);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T MakeApiCall(BNM::IL2CPP::Il2CppObject* reqContainerObj) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MakeApiCall", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](reqContainerObj);
			}
			/* @brief Orig Type: System.Collections.IEnumerator */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Post(BNM::IL2CPP::Il2CppObject* reqContainer) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Post", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](reqContainer);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T GetPendingMessages() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPendingMessages", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnResponse(BNM::Structures::Mono::String* response, BNM::IL2CPP::Il2CppObject* reqContainer) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnResponse", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](response, reqContainer);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnError(BNM::Structures::Mono::String* error, BNM::IL2CPP::Il2CppObject* reqContainer) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnError", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](error, reqContainer);
			}
			
		};
	}
}
