#pragma once
#include <BNMIncludes.hpp>

namespace PlayFab {
	class ITransportPlugin
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("PlayFab", "ITransportPlugin", BNM::Image("PlayFab.dll"));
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
		/* @brief Orig Type: System.Void */
		template <typename T = void> T MakeApiCall(BNM::IL2CPP::Il2CppObject* reqContainer) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MakeApiCall", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](reqContainer);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T GetPendingMessages() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPendingMessages", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
