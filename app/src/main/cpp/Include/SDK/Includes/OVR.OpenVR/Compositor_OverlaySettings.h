#pragma once
#include <BNMIncludes.hpp>

namespace OVR {
	namespace OpenVR {
		struct Compositor_OverlaySettings
		{
			static BNM::Class StaticClass() {
				return BNM::Class("OVR.OpenVR", "Compositor_OverlaySettings", BNM::Image("Oculus.VR.dll"));
			}
			
			BNM::Types::uint size;
			bool curved;
			bool antialias;
			float scale;
			float distance;
			float alpha;
			float uOffset;
			float vOffset;
			float uScale;
			float vScale;
			float gridDivs;
			float gridWidth;
			float gridScale;
			BNM::IL2CPP::Il2CppObject* transform;
			
			
		};
	}
}
