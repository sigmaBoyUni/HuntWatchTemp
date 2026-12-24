#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace WitAi {
		namespace TTS {
			namespace Utilities {
				class ITTSPhraseProvider
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("Meta.WitAi.TTS.Utilities", "ITTSPhraseProvider", BNM::Image("Meta.WitAi.TTS.dll"));
					}
					
					
					/* @brief Orig Type: System.Collections.Generic.List`1<System.String> */
					template <typename T = void* /*GENERICTYPE*/> T GetVoiceIds() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetVoiceIds", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Collections.Generic.List`1<System.String> */
					template <typename T = void* /*GENERICTYPE*/> T GetVoicePhrases(BNM::Structures::Mono::String* voiceId) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetVoicePhrases", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](voiceId);
					}
					
				};
			}
		}
	}
}
