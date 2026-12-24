#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace WitAi {
		namespace Utilities {
			struct VoiceServiceReference
			{
				static BNM::Class StaticClass() {
					return BNM::Class("Meta.WitAi.Utilities", "VoiceServiceReference", BNM::Image("Meta.WitAi.dll"));
				}
				
				BNM::IL2CPP::Il2CppObject* voiceService;
				
				
			};
		}
	}
}
