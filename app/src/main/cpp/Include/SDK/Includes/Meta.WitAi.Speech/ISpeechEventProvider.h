#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace WitAi {
		namespace Speech {
			class ISpeechEventProvider
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Meta.WitAi.Speech", "ISpeechEventProvider", BNM::Image("Meta.WitAi.Lib.dll"));
				}
				
				
				/* @brief Orig Type: Meta.WitAi.Speech.VoiceSpeechEvents */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_SpeechEvents() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SpeechEvents", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
