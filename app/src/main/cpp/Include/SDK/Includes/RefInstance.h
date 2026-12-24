#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct RefInstance
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "RefInstance", BNM::Image("Unity.InputSystem.dll"));
		}
		
		
		
	};
}
