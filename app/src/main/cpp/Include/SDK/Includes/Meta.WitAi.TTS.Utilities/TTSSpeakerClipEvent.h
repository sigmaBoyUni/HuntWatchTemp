#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace WitAi {
		namespace TTS {
			namespace Utilities {
				class TTSSpeakerClipEvent : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("Meta.WitAi.TTS.Utilities", "TTSSpeakerClipEvent", BNM::Image("Meta.WitAi.TTS.dll"));
					}
					
					
					
				};
			}
		}
	}
}
