#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct DeviceArray
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "DeviceArray", BNM::Image("Unity.InputSystem.dll"));
		}
		
		bool m_HaveValue;
		int m_DeviceCount;
		BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* m_DeviceArray;
		
		
	};
}
