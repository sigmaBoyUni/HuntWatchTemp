#pragma once
#include <BNMIncludes.hpp>

namespace OVR {
	namespace OpenVR {
		struct RenderModel_Vertex_t
		{
			static BNM::Class StaticClass() {
				return BNM::Class("OVR.OpenVR", "RenderModel_Vertex_t", BNM::Image("Oculus.VR.dll"));
			}
			
			BNM::IL2CPP::Il2CppObject* vPosition;
			BNM::IL2CPP::Il2CppObject* vNormal;
			float rfTextureCoord0;
			float rfTextureCoord1;
			
			
		};
	}
}
