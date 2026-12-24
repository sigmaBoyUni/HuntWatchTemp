#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct PollNextEventUnion
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "PollNextEventUnion", BNM::Image("Oculus.VR.dll"));
		}
		
		BNM::IL2CPP::Il2CppObject* pPollNextEvent;
		BNM::IL2CPP::Il2CppObject* pPollNextEventPacked;
		
		
	};
}
