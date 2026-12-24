#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace Voice {
		class VoiceRequestEvents$1 : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Meta.Voice", "VoiceRequestEvents`1", BNM::Image("Meta.WitAi.Lib.dll"));
			}
			
			/* @brief Orig Type: TUnityEvent */
			template <typename T = void*> T _onStateChange() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_onStateChange");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: TUnityEvent */
			void set__onStateChange(void* value) {
				static BNM::Field<void*> __bnm__field__ = StaticClass().GetField("_onStateChange");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: TUnityEvent */
			template <typename T = void*> T _onInit() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_onInit");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: TUnityEvent */
			void set__onInit(void* value) {
				static BNM::Field<void*> __bnm__field__ = StaticClass().GetField("_onInit");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: TUnityEvent */
			template <typename T = void*> T _onSend() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_onSend");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: TUnityEvent */
			void set__onSend(void* value) {
				static BNM::Field<void*> __bnm__field__ = StaticClass().GetField("_onSend");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: TUnityEvent */
			template <typename T = void*> T _onCancel() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_onCancel");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: TUnityEvent */
			void set__onCancel(void* value) {
				static BNM::Field<void*> __bnm__field__ = StaticClass().GetField("_onCancel");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: TUnityEvent */
			template <typename T = void*> T _onFailed() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_onFailed");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: TUnityEvent */
			void set__onFailed(void* value) {
				static BNM::Field<void*> __bnm__field__ = StaticClass().GetField("_onFailed");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: TUnityEvent */
			template <typename T = void*> T _onSuccess() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_onSuccess");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: TUnityEvent */
			void set__onSuccess(void* value) {
				static BNM::Field<void*> __bnm__field__ = StaticClass().GetField("_onSuccess");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: TUnityEvent */
			template <typename T = void*> T _onComplete() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_onComplete");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: TUnityEvent */
			void set__onComplete(void* value) {
				static BNM::Field<void*> __bnm__field__ = StaticClass().GetField("_onComplete");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: TUnityEvent */
			template <typename T = void*> T _onDownloadProgressChange() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_onDownloadProgressChange");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: TUnityEvent */
			void set__onDownloadProgressChange(void* value) {
				static BNM::Field<void*> __bnm__field__ = StaticClass().GetField("_onDownloadProgressChange");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: TUnityEvent */
			template <typename T = void*> T _onUploadProgressChange() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_onUploadProgressChange");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: TUnityEvent */
			void set__onUploadProgressChange(void* value) {
				static BNM::Field<void*> __bnm__field__ = StaticClass().GetField("_onUploadProgressChange");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: TUnityEvent */
			template <typename T = void*> T get_OnStateChange() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_OnStateChange", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: TUnityEvent */
			template <typename T = void*> T get_OnInit() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_OnInit", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: TUnityEvent */
			template <typename T = void*> T get_OnSend() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_OnSend", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: TUnityEvent */
			template <typename T = void*> T get_OnCancel() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_OnCancel", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: TUnityEvent */
			template <typename T = void*> T get_OnFailed() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_OnFailed", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: TUnityEvent */
			template <typename T = void*> T get_OnSuccess() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_OnSuccess", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: TUnityEvent */
			template <typename T = void*> T get_OnComplete() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_OnComplete", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: TUnityEvent */
			template <typename T = void*> T get_OnDownloadProgressChange() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_OnDownloadProgressChange", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: TUnityEvent */
			template <typename T = void*> T get_OnUploadProgressChange() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_OnUploadProgressChange", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
