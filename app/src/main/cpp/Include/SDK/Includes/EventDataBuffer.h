#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct EventDataBuffer
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "EventDataBuffer", BNM::Image("Oculus.VR.dll"));
		}
		
		int EventType;
		BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* EventData;
		
		
	};
}
