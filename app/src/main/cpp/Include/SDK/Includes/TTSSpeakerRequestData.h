#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct TTSSpeakerRequestData
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "TTSSpeakerRequestData", BNM::Image("Meta.WitAi.TTS.dll"));
		}
		
		BNM::IL2CPP::Il2CppObject* ClipData;
		BNM::IL2CPP::Il2CppObject* StartTime;
		bool StopQueueOnLoad;
		BNM::IL2CPP::Il2CppObject* PlaybackEvents;
		
		
	};
}
