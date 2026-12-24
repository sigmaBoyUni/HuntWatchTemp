#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct OVRTelemetryMarker
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "OVRTelemetryMarker", BNM::Image("Oculus.VR.dll"));
		}
		
		BNM::IL2CPP::Il2CppObject* $State$;
		int $MarkerId$;
		int $InstanceKey$;
		BNM::IL2CPP::Il2CppObject* _client;
		
		
	};
}
