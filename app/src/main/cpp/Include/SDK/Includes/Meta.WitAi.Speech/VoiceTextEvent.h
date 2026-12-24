#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace WitAi {
		namespace Speech {
			class VoiceTextEvent : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Meta.WitAi.Speech", "VoiceTextEvent", BNM::Image("Meta.WitAi.Lib.dll"));
				}
				
				
				
			};
		}
	}
}
