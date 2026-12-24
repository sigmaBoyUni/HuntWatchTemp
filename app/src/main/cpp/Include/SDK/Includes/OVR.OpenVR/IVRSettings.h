#pragma once
#include <BNMIncludes.hpp>

namespace OVR {
	namespace OpenVR {
		struct IVRSettings
		{
			static BNM::Class StaticClass() {
				return BNM::Class("OVR.OpenVR", "IVRSettings", BNM::Image("Oculus.VR.dll"));
			}
			
			BNM::IL2CPP::Il2CppObject* GetSettingsErrorNameFromEnum;
			BNM::IL2CPP::Il2CppObject* Sync;
			BNM::IL2CPP::Il2CppObject* SetBool;
			BNM::IL2CPP::Il2CppObject* SetInt32;
			BNM::IL2CPP::Il2CppObject* SetFloat;
			BNM::IL2CPP::Il2CppObject* SetString;
			BNM::IL2CPP::Il2CppObject* GetBool;
			BNM::IL2CPP::Il2CppObject* GetInt32;
			BNM::IL2CPP::Il2CppObject* GetFloat;
			BNM::IL2CPP::Il2CppObject* GetString;
			BNM::IL2CPP::Il2CppObject* RemoveSection;
			BNM::IL2CPP::Il2CppObject* RemoveKeyInSection;
			
			
		};
	}
}
