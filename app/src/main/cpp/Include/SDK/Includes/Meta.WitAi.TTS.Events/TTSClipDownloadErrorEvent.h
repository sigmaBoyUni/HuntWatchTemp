#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace WitAi {
		namespace TTS {
			namespace Events {
				class TTSClipDownloadErrorEvent : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("Meta.WitAi.TTS.Events", "TTSClipDownloadErrorEvent", BNM::Image("Meta.WitAi.TTS.dll"));
					}
					
					
					
				};
			}
		}
	}
}
