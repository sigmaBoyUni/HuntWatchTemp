#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace Voice {
		class IVoiceRequest$4
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Meta.Voice", "IVoiceRequest`4", BNM::Image("Meta.WitAi.Lib.dll"));
			}
			
			
			/* @brief Orig Type: Meta.Voice.VoiceRequestState */
			template <typename T = int> T get_State() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_State", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_DownloadProgress() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_DownloadProgress", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_UploadProgress() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_UploadProgress", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: TOptions */
			template <typename T = void*> T get_Options() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Options", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: TEvents */
			template <typename T = void*> T get_Events() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Events", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: TResults */
			template <typename T = void*> T get_Results() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Results", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_CanSend() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CanSend", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Send() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Send", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Cancel(BNM::Structures::Mono::String* message) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Cancel", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](message);
			}
			
		};
	}
}
