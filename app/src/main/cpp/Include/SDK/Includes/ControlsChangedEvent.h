#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class ControlsChangedEvent : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "ControlsChangedEvent", BNM::Image("Unity.InputSystem.dll"));
		}
		
		
		
	};
}
