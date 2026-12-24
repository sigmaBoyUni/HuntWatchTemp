#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace WitAi {
		namespace TTS {
			namespace Utilities {
				class TTSSpeakerEvents : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("Meta.WitAi.TTS.Utilities", "TTSSpeakerEvents", BNM::Image("Meta.WitAi.TTS.dll"));
					}
					
					/* @brief Orig Type: UnityEngine.Events.UnityEvent */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T _onPlaybackQueueBegin() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_onPlaybackQueueBegin");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.Events.UnityEvent */
					void set__onPlaybackQueueBegin(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_onPlaybackQueueBegin");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.Events.UnityEvent */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T _onPlaybackQueueComplete() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_onPlaybackQueueComplete");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.Events.UnityEvent */
					void set__onPlaybackQueueComplete(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_onPlaybackQueueComplete");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: Meta.WitAi.TTS.Utilities.TTSSpeakerClipDataEvent */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T OnClipDataQueued() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OnClipDataQueued");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: Meta.WitAi.TTS.Utilities.TTSSpeakerClipDataEvent */
					void set_OnClipDataQueued(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("OnClipDataQueued");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: Meta.WitAi.TTS.Utilities.TTSSpeakerEvent */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T OnClipLoadBegin() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OnClipLoadBegin");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: Meta.WitAi.TTS.Utilities.TTSSpeakerEvent */
					void set_OnClipLoadBegin(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("OnClipLoadBegin");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: Meta.WitAi.TTS.Utilities.TTSSpeakerClipDataEvent */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T OnClipDataLoadBegin() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OnClipDataLoadBegin");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: Meta.WitAi.TTS.Utilities.TTSSpeakerClipDataEvent */
					void set_OnClipDataLoadBegin(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("OnClipDataLoadBegin");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: Meta.WitAi.TTS.Utilities.TTSSpeakerEvent */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T OnClipLoadAbort() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OnClipLoadAbort");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: Meta.WitAi.TTS.Utilities.TTSSpeakerEvent */
					void set_OnClipLoadAbort(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("OnClipLoadAbort");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: Meta.WitAi.TTS.Utilities.TTSSpeakerClipDataEvent */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T OnClipDataLoadAbort() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OnClipDataLoadAbort");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: Meta.WitAi.TTS.Utilities.TTSSpeakerClipDataEvent */
					void set_OnClipDataLoadAbort(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("OnClipDataLoadAbort");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: Meta.WitAi.TTS.Utilities.TTSSpeakerEvent */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T OnClipLoadFailed() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OnClipLoadFailed");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: Meta.WitAi.TTS.Utilities.TTSSpeakerEvent */
					void set_OnClipLoadFailed(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("OnClipLoadFailed");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: Meta.WitAi.TTS.Utilities.TTSSpeakerClipDataEvent */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T OnClipDataLoadFailed() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OnClipDataLoadFailed");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: Meta.WitAi.TTS.Utilities.TTSSpeakerClipDataEvent */
					void set_OnClipDataLoadFailed(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("OnClipDataLoadFailed");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: Meta.WitAi.TTS.Utilities.TTSSpeakerEvent */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T OnClipLoadSuccess() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OnClipLoadSuccess");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: Meta.WitAi.TTS.Utilities.TTSSpeakerEvent */
					void set_OnClipLoadSuccess(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("OnClipLoadSuccess");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: Meta.WitAi.TTS.Utilities.TTSSpeakerClipDataEvent */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T OnClipDataLoadSuccess() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OnClipDataLoadSuccess");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: Meta.WitAi.TTS.Utilities.TTSSpeakerClipDataEvent */
					void set_OnClipDataLoadSuccess(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("OnClipDataLoadSuccess");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: Meta.WitAi.TTS.Utilities.TTSSpeakerClipDataEvent */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T OnClipDataPlaybackReady() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OnClipDataPlaybackReady");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: Meta.WitAi.TTS.Utilities.TTSSpeakerClipDataEvent */
					void set_OnClipDataPlaybackReady(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("OnClipDataPlaybackReady");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: Meta.WitAi.TTS.Utilities.TTSSpeakerEvent */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T OnStartSpeaking() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OnStartSpeaking");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: Meta.WitAi.TTS.Utilities.TTSSpeakerEvent */
					void set_OnStartSpeaking(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("OnStartSpeaking");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: Meta.WitAi.TTS.Utilities.TTSSpeakerClipDataEvent */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T OnClipDataPlaybackStart() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OnClipDataPlaybackStart");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: Meta.WitAi.TTS.Utilities.TTSSpeakerClipDataEvent */
					void set_OnClipDataPlaybackStart(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("OnClipDataPlaybackStart");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: Meta.WitAi.TTS.Utilities.TTSSpeakerEvent */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T OnCancelledSpeaking() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OnCancelledSpeaking");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: Meta.WitAi.TTS.Utilities.TTSSpeakerEvent */
					void set_OnCancelledSpeaking(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("OnCancelledSpeaking");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: Meta.WitAi.TTS.Utilities.TTSSpeakerClipDataEvent */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T OnClipDataPlaybackCancelled() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OnClipDataPlaybackCancelled");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: Meta.WitAi.TTS.Utilities.TTSSpeakerClipDataEvent */
					void set_OnClipDataPlaybackCancelled(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("OnClipDataPlaybackCancelled");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: Meta.WitAi.TTS.Utilities.TTSSpeakerEvent */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T OnFinishedSpeaking() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OnFinishedSpeaking");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: Meta.WitAi.TTS.Utilities.TTSSpeakerEvent */
					void set_OnFinishedSpeaking(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("OnFinishedSpeaking");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: Meta.WitAi.TTS.Utilities.TTSSpeakerClipDataEvent */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T OnClipDataPlaybackFinished() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OnClipDataPlaybackFinished");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: Meta.WitAi.TTS.Utilities.TTSSpeakerClipDataEvent */
					void set_OnClipDataPlaybackFinished(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("OnClipDataPlaybackFinished");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					
					/* @brief Orig Type: UnityEngine.Events.UnityEvent */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_OnPlaybackQueueBegin() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_OnPlaybackQueueBegin", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: UnityEngine.Events.UnityEvent */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_OnPlaybackQueueComplete() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_OnPlaybackQueueComplete", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					
				};
			}
		}
	}
}
