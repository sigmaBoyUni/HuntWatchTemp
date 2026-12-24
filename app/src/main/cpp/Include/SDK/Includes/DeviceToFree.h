#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct DeviceToFree
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "DeviceToFree", BNM::Image("UnityEngine.UIElementsModule.dll"));
		}
		
		BNM::Types::uint handle;
		BNM::IL2CPP::Il2CppObject* page;
		
		
	};
}
