#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace WitAi {
		namespace TTS {
			namespace Interfaces {
				class ITTSWebHandler
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("Meta.WitAi.TTS.Interfaces", "ITTSWebHandler", BNM::Image("Meta.WitAi.TTS.dll"));
					}
					
					
					/* @brief Orig Type: Meta.WitAi.TTS.Events.TTSWebRequestEvents */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_WebRequestEvents() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_WebRequestEvents", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: Meta.WitAi.TTS.Events.TTSStreamEvents */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_WebStreamEvents() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_WebStreamEvents", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.String */
					template <typename T = BNM::Structures::Mono::String*> T IsTextValid(BNM::Structures::Mono::String* textToSpeak) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsTextValid", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](textToSpeak);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T RequestStreamFromWeb(BNM::IL2CPP::Il2CppObject* clipData) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RequestStreamFromWeb", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](clipData);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T CancelWebStream(BNM::IL2CPP::Il2CppObject* clipData) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CancelWebStream", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](clipData);
					}
					/* @brief Orig Type: Meta.WitAi.TTS.Events.TTSDownloadEvents */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_WebDownloadEvents() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_WebDownloadEvents", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T RequestDownloadFromWeb(BNM::IL2CPP::Il2CppObject* clipData, BNM::Structures::Mono::String* downloadPath) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RequestDownloadFromWeb", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](clipData, downloadPath);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T CancelWebDownload(BNM::IL2CPP::Il2CppObject* clipData, BNM::Structures::Mono::String* downloadPath) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CancelWebDownload", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](clipData, downloadPath);
					}
					
				};
			}
		}
	}
}
