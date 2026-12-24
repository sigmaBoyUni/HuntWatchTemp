#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace Voice {
		namespace Samples {
			namespace TTSVoices {
				class TTSSpeakerStatusLabel : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("Meta.Voice.Samples.TTSVoices", "TTSSpeakerStatusLabel", BNM::Image("Meta.Voice.Samples.TTSVoices.dll"));
					}
					
					/* @brief Orig Type: UnityEngine.UI.Text */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T _label() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_label");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.UI.Text */
					void set__label(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_label");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnEnable() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnEnable", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnLoadBegin(BNM::IL2CPP::Il2CppObject* speaker, BNM::IL2CPP::Il2CppObject* clipData) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnLoadBegin", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](speaker, clipData);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnLoadAbort(BNM::IL2CPP::Il2CppObject* speaker, BNM::IL2CPP::Il2CppObject* clipData) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnLoadAbort", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](speaker, clipData);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnLoadFailed(BNM::IL2CPP::Il2CppObject* speaker, BNM::IL2CPP::Il2CppObject* clipData, BNM::Structures::Mono::String* error) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnLoadFailed", 3);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](speaker, clipData, error);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnLoadSuccess(BNM::IL2CPP::Il2CppObject* speaker, BNM::IL2CPP::Il2CppObject* clipData) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnLoadSuccess", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](speaker, clipData);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnPlaybackReady(BNM::IL2CPP::Il2CppObject* speaker, BNM::IL2CPP::Il2CppObject* clipData) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnPlaybackReady", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](speaker, clipData);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnPlaybackStart(BNM::IL2CPP::Il2CppObject* speaker, BNM::IL2CPP::Il2CppObject* clipData) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnPlaybackStart", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](speaker, clipData);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnPlaybackCancelled(BNM::IL2CPP::Il2CppObject* speaker, BNM::IL2CPP::Il2CppObject* clipData, BNM::Structures::Mono::String* reason) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnPlaybackCancelled", 3);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](speaker, clipData, reason);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnPlaybackComplete(BNM::IL2CPP::Il2CppObject* speaker, BNM::IL2CPP::Il2CppObject* clipData) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnPlaybackComplete", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](speaker, clipData);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T RefreshLabel() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RefreshLabel", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					
				};
			}
		}
	}
}
