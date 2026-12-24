#pragma once
#include <BNMIncludes.hpp>

namespace OVR {
	namespace OpenVR {
		struct RenderModel_t_Packed
		{
			static BNM::Class StaticClass() {
				return BNM::Class("OVR.OpenVR", "RenderModel_t_Packed", BNM::Image("Oculus.VR.dll"));
			}
			
			BNM::Types::nuint rVertexData;
			BNM::Types::uint unVertexCount;
			BNM::Types::nuint rIndexData;
			BNM::Types::uint unTriangleCount;
			int diffuseTextureId;
			
			
		};
	}
}
