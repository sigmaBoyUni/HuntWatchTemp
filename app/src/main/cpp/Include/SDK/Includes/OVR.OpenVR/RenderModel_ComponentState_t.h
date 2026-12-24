#pragma once
#include <BNMIncludes.hpp>

namespace OVR {
	namespace OpenVR {
		struct RenderModel_ComponentState_t
		{
			static BNM::Class StaticClass() {
				return BNM::Class("OVR.OpenVR", "RenderModel_ComponentState_t", BNM::Image("Oculus.VR.dll"));
			}
			
			BNM::IL2CPP::Il2CppObject* mTrackingToComponentRenderModel;
			BNM::IL2CPP::Il2CppObject* mTrackingToComponentLocal;
			BNM::Types::uint uProperties;
			
			
		};
	}
}
