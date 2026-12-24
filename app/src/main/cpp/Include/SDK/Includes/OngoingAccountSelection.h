#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct OngoingAccountSelection
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "OngoingAccountSelection", BNM::Image("Unity.InputSystem.dll"));
		}
		
		BNM::IL2CPP::Il2CppObject* device;
		BNM::Types::uint userId;
		
		
	};
}
