#pragma once
#include <BNMIncludes.hpp>

namespace OVR {
	namespace OpenVR {
		struct IVRScreenshots
		{
			static BNM::Class StaticClass() {
				return BNM::Class("OVR.OpenVR", "IVRScreenshots", BNM::Image("Oculus.VR.dll"));
			}
			
			BNM::IL2CPP::Il2CppObject* RequestScreenshot;
			BNM::IL2CPP::Il2CppObject* HookScreenshot;
			BNM::IL2CPP::Il2CppObject* GetScreenshotPropertyType;
			BNM::IL2CPP::Il2CppObject* GetScreenshotPropertyFilename;
			BNM::IL2CPP::Il2CppObject* UpdateScreenshotProgress;
			BNM::IL2CPP::Il2CppObject* TakeStereoScreenshot;
			BNM::IL2CPP::Il2CppObject* SubmitScreenshot;
			
			
		};
	}
}
