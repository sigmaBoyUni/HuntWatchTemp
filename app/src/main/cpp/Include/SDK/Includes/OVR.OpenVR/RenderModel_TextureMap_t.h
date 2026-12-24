#pragma once
#include <BNMIncludes.hpp>

namespace OVR {
	namespace OpenVR {
		struct RenderModel_TextureMap_t
		{
			static BNM::Class StaticClass() {
				return BNM::Class("OVR.OpenVR", "RenderModel_TextureMap_t", BNM::Image("Oculus.VR.dll"));
			}
			
			BNM::Types::ushort unWidth;
			BNM::Types::ushort unHeight;
			BNM::Types::nuint rubTextureMapData;
			
			
		};
	}
}
