#pragma once
#include <BNMIncludes.hpp>

namespace OVR {
	namespace OpenVR {
		struct HiddenAreaMesh_t
		{
			static BNM::Class StaticClass() {
				return BNM::Class("OVR.OpenVR", "HiddenAreaMesh_t", BNM::Image("Oculus.VR.dll"));
			}
			
			BNM::Types::nuint pVertexData;
			BNM::Types::uint unTriangleCount;
			
			
		};
	}
}
