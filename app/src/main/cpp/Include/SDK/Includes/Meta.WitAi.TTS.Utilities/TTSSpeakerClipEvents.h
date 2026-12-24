#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace WitAi {
		namespace TTS {
			namespace Utilities {
				class TTSSpeakerClipEvents : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("Meta.WitAi.TTS.Utilities", "TTSSpeakerClipEvents", BNM::Image("Meta.WitAi.TTS.dll"));
					}
					
					/* @brief Orig Type: Meta.WitAi.TTS.Utilities.TTSSpeakerClipEvent */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T _onInit() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_onInit");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: Meta.WitAi.TTS.Utilities.TTSSpeakerClipEvent */
					void set__onInit(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_onInit");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: Meta.WitAi.TTS.Utilities.TTSSpeakerClipEvent */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T _onComplete() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_onComplete");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: Meta.WitAi.TTS.Utilities.TTSSpeakerClipEvent */
					void set__onComplete(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_onComplete");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: Meta.WitAi.TTS.Utilities.TTSSpeakerClipEvent */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T _onLoadBegin() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_onLoadBegin");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: Meta.WitAi.TTS.Utilities.TTSSpeakerClipEvent */
					void set__onLoadBegin(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_onLoadBegin");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: Meta.WitAi.TTS.Utilities.TTSSpeakerClipEvent */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T _onLoadAbort() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_onLoadAbort");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: Meta.WitAi.TTS.Utilities.TTSSpeakerClipEvent */
					void set__onLoadAbort(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_onLoadAbort");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: Meta.WitAi.TTS.Utilities.TTSSpeakerClipMessageEvent */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T _onLoadFailed() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_onLoadFailed");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: Meta.WitAi.TTS.Utilities.TTSSpeakerClipMessageEvent */
					void set__onLoadFailed(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_onLoadFailed");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: Meta.WitAi.TTS.Utilities.TTSSpeakerClipEvent */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T _onLoadSuccess() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_onLoadSuccess");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: Meta.WitAi.TTS.Utilities.TTSSpeakerClipEvent */
					void set__onLoadSuccess(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_onLoadSuccess");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: Meta.WitAi.TTS.Utilities.TTSSpeakerClipEvent */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T _onPlaybackReady() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_onPlaybackReady");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: Meta.WitAi.TTS.Utilities.TTSSpeakerClipEvent */
					void set__onPlaybackReady(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_onPlaybackReady");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: Meta.WitAi.TTS.Utilities.TTSSpeakerClipEvent */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T _onPlaybackStart() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_onPlaybackStart");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: Meta.WitAi.TTS.Utilities.TTSSpeakerClipEvent */
					void set__onPlaybackStart(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_onPlaybackStart");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: Meta.WitAi.TTS.Utilities.TTSSpeakerClipMessageEvent */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T _onPlaybackCancelled() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_onPlaybackCancelled");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: Meta.WitAi.TTS.Utilities.TTSSpeakerClipMessageEvent */
					void set__onPlaybackCancelled(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_onPlaybackCancelled");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: Meta.WitAi.TTS.Utilities.TTSSpeakerClipEvent */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T _onPlaybackClipUpdated() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_onPlaybackClipUpdated");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: Meta.WitAi.TTS.Utilities.TTSSpeakerClipEvent */
					void set__onPlaybackClipUpdated(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_onPlaybackClipUpdated");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: Meta.WitAi.TTS.Utilities.TTSSpeakerClipEvent */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T _onPlaybackComplete() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_onPlaybackComplete");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: Meta.WitAi.TTS.Utilities.TTSSpeakerClipEvent */
					void set__onPlaybackComplete(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_onPlaybackComplete");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					
					/* @brief Orig Type: Meta.WitAi.TTS.Utilities.TTSSpeakerClipEvent */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_OnInit() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_OnInit", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: Meta.WitAi.TTS.Utilities.TTSSpeakerClipEvent */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_OnComplete() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_OnComplete", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: Meta.WitAi.TTS.Utilities.TTSSpeakerClipEvent */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_OnLoadBegin() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_OnLoadBegin", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: Meta.WitAi.TTS.Utilities.TTSSpeakerClipEvent */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_OnLoadAbort() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_OnLoadAbort", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: Meta.WitAi.TTS.Utilities.TTSSpeakerClipMessageEvent */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_OnLoadFailed() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_OnLoadFailed", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: Meta.WitAi.TTS.Utilities.TTSSpeakerClipEvent */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_OnLoadSuccess() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_OnLoadSuccess", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: Meta.WitAi.TTS.Utilities.TTSSpeakerClipEvent */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_OnPlaybackReady() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_OnPlaybackReady", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: Meta.WitAi.TTS.Utilities.TTSSpeakerClipEvent */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_OnPlaybackStart() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_OnPlaybackStart", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: Meta.WitAi.TTS.Utilities.TTSSpeakerClipMessageEvent */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_OnPlaybackCancelled() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_OnPlaybackCancelled", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: Meta.WitAi.TTS.Utilities.TTSSpeakerClipEvent */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_OnPlaybackClipUpdated() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_OnPlaybackClipUpdated", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: Meta.WitAi.TTS.Utilities.TTSSpeakerClipEvent */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_OnPlaybackComplete() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_OnPlaybackComplete", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					
				};
			}
		}
	}
}
