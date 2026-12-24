#pragma once
#include <BNMIncludes.hpp>

namespace OVR {
	namespace OpenVR {
		struct IVRDriverManager
		{
			static BNM::Class StaticClass() {
				return BNM::Class("OVR.OpenVR", "IVRDriverManager", BNM::Image("Oculus.VR.dll"));
			}
			
			BNM::IL2CPP::Il2CppObject* GetDriverCount;
			BNM::IL2CPP::Il2CppObject* GetDriverName;
			BNM::IL2CPP::Il2CppObject* GetDriverHandle;
			
			
		};
	}
}
