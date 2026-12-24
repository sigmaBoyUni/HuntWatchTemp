#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace WitAi {
		namespace TTS {
			namespace Integrations {
				struct TTSWitRequestSettings
				{
					static BNM::Class StaticClass() {
						return BNM::Class("Meta.WitAi.TTS.Integrations", "TTSWitRequestSettings", BNM::Image("Meta.WitAi.TTS.dll"));
					}
					
					BNM::IL2CPP::Il2CppObject* configuration;
					BNM::IL2CPP::Il2CppObject* audioType;
					bool audioStream;
					
					
				};
			}
		}
	}
}
