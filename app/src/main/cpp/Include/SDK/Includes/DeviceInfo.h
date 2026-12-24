#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct DeviceInfo
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "DeviceInfo", BNM::Image("Unity.InputSystem.dll"));
		}
		
		int m_DeviceId;
		BNM::Structures::Mono::String* m_Layout;
		BNM::IL2CPP::Il2CppObject* m_StateFormat;
		int m_StateSizeInBytes;
		BNM::Structures::Mono::String* m_FullLayoutJson;
		
		
	};
}
