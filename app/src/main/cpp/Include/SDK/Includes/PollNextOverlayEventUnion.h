#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct PollNextOverlayEventUnion
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "PollNextOverlayEventUnion", BNM::Image("Oculus.VR.dll"));
		}
		
		BNM::IL2CPP::Il2CppObject* pPollNextOverlayEvent;
		BNM::IL2CPP::Il2CppObject* pPollNextOverlayEventPacked;
		
		
	};
}
