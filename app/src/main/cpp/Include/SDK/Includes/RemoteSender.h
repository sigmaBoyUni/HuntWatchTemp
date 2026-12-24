#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct RemoteSender
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "RemoteSender", BNM::Image("Unity.InputSystem.dll"));
		}
		
		int senderId;
		BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* layouts;
		BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* devices;
		
		
	};
}
