#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace WitAi {
		namespace Speech {
			class VoiceAudioEvent : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Meta.WitAi.Speech", "VoiceAudioEvent", BNM::Image("Meta.WitAi.Lib.dll"));
				}
				
				
				
			};
		}
	}
}
