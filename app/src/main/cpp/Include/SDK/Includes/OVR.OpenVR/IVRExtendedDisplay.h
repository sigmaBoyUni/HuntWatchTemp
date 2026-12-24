#pragma once
#include <BNMIncludes.hpp>

namespace OVR {
	namespace OpenVR {
		struct IVRExtendedDisplay
		{
			static BNM::Class StaticClass() {
				return BNM::Class("OVR.OpenVR", "IVRExtendedDisplay", BNM::Image("Oculus.VR.dll"));
			}
			
			BNM::IL2CPP::Il2CppObject* GetWindowBounds;
			BNM::IL2CPP::Il2CppObject* GetEyeOutputViewport;
			BNM::IL2CPP::Il2CppObject* GetDXGIOutputInfo;
			
			
		};
	}
}
