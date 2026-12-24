#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class DeviceLostEvent : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "DeviceLostEvent", BNM::Image("Unity.InputSystem.dll"));
		}
		
		
		
	};
}
