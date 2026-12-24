#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace WitAi {
		namespace TTS {
			namespace Interfaces {
				class ISpeakerTextPreprocessor
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("Meta.WitAi.TTS.Interfaces", "ISpeakerTextPreprocessor", BNM::Image("Meta.WitAi.TTS.dll"));
					}
					
					
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnPreprocessTTS(BNM::IL2CPP::Il2CppObject* speaker, void* /*GENERICTYPE*/ phrases) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnPreprocessTTS", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](speaker, phrases);
					}
					
				};
			}
		}
	}
}
