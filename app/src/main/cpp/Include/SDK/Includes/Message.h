#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct Message
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "Message", BNM::Image("Unity.InputSystem.dll"));
		}
		
		int participantId;
		int type;
		BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* data;
		
		
	};
}
