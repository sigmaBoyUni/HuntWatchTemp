#pragma once
#include <BNMIncludes.hpp>

namespace OVR {
	namespace OpenVR {
		struct IVRIOBuffer
		{
			static BNM::Class StaticClass() {
				return BNM::Class("OVR.OpenVR", "IVRIOBuffer", BNM::Image("Oculus.VR.dll"));
			}
			
			BNM::IL2CPP::Il2CppObject* Open;
			BNM::IL2CPP::Il2CppObject* Close;
			BNM::IL2CPP::Il2CppObject* Read;
			BNM::IL2CPP::Il2CppObject* Write;
			BNM::IL2CPP::Il2CppObject* PropertyContainer;
			
			
		};
	}
}
