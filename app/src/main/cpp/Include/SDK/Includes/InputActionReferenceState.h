#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct InputActionReferenceState
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "InputActionReferenceState", BNM::Image("Unity.InputSystem.dll"));
		}
		
		int refCount;
		bool enabledByInputModule;
		
		
	};
}
