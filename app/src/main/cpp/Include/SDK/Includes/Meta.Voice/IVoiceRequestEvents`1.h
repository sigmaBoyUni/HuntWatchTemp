#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace Voice {
		class IVoiceRequestEvents$1
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Meta.Voice", "IVoiceRequestEvents`1", BNM::Image("Meta.WitAi.Lib.dll"));
			}
			
			
			/* @brief Orig Type: TUnityEvent */
			template <typename T = void*> T get_OnStateChange() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_OnStateChange", 0);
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
			
		};
	}
}
