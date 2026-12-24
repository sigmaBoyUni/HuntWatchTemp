#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace WitAi {
		namespace TTS {
			namespace Interfaces {
				class ITTSVoiceProvider
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("Meta.WitAi.TTS.Interfaces", "ITTSVoiceProvider", BNM::Image("Meta.WitAi.TTS.dll"));
					}
					
					
					/* @brief Orig Type: Meta.WitAi.TTS.Data.TTSVoiceSettings */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_VoiceDefaultSettings() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_VoiceDefaultSettings", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: Meta.WitAi.TTS.Data.TTSVoiceSettings[] */
					template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_PresetVoiceSettings() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_PresetVoiceSettings", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.String,System.String> */
					template <typename T = void* /*GENERICTYPE*/> T EncodeVoiceSettings(BNM::IL2CPP::Il2CppObject* voiceSettings) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EncodeVoiceSettings", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](voiceSettings);
					}
					
				};
			}
		}
	}
}
