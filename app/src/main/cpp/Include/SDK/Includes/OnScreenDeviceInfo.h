#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct OnScreenDeviceInfo
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "OnScreenDeviceInfo", BNM::Image("Unity.InputSystem.dll"));
		}
		
		BNM::IL2CPP::Il2CppObject* eventPtr;
		void* /*GENERICTYPE*/ buffer;
		BNM::IL2CPP::Il2CppObject* device;
		BNM::IL2CPP::Il2CppObject* firstControl;
		
		
	};
}
