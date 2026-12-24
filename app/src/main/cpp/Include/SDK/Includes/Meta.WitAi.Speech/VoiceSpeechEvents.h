#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace WitAi {
		namespace Speech {
			class VoiceSpeechEvents : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Meta.WitAi.Speech", "VoiceSpeechEvents", BNM::Image("Meta.WitAi.Lib.dll"));
				}
				
				/* @brief Orig Type: Meta.WitAi.Speech.VoiceTextEvent */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T OnTextPlaybackStart() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OnTextPlaybackStart");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Meta.WitAi.Speech.VoiceTextEvent */
				void set_OnTextPlaybackStart(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("OnTextPlaybackStart");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Meta.WitAi.Speech.VoiceTextEvent */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T OnTextPlaybackCancelled() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OnTextPlaybackCancelled");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Meta.WitAi.Speech.VoiceTextEvent */
				void set_OnTextPlaybackCancelled(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("OnTextPlaybackCancelled");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Meta.WitAi.Speech.VoiceTextEvent */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T OnTextPlaybackFinished() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OnTextPlaybackFinished");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Meta.WitAi.Speech.VoiceTextEvent */
				void set_OnTextPlaybackFinished(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("OnTextPlaybackFinished");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Meta.WitAi.Speech.VoiceAudioEvent */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T OnAudioClipPlaybackReady() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OnAudioClipPlaybackReady");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Meta.WitAi.Speech.VoiceAudioEvent */
				void set_OnAudioClipPlaybackReady(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("OnAudioClipPlaybackReady");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Meta.WitAi.Speech.VoiceAudioEvent */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T OnAudioClipPlaybackStart() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OnAudioClipPlaybackStart");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Meta.WitAi.Speech.VoiceAudioEvent */
				void set_OnAudioClipPlaybackStart(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("OnAudioClipPlaybackStart");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Meta.WitAi.Speech.VoiceAudioEvent */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T OnAudioClipPlaybackCancelled() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OnAudioClipPlaybackCancelled");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Meta.WitAi.Speech.VoiceAudioEvent */
				void set_OnAudioClipPlaybackCancelled(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("OnAudioClipPlaybackCancelled");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Meta.WitAi.Speech.VoiceAudioEvent */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T OnAudioClipPlaybackFinished() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OnAudioClipPlaybackFinished");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Meta.WitAi.Speech.VoiceAudioEvent */
				void set_OnAudioClipPlaybackFinished(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("OnAudioClipPlaybackFinished");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				
			};
		}
	}
}
