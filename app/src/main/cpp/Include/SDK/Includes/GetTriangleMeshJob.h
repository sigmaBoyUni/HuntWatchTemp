#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct GetTriangleMeshJob
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "GetTriangleMeshJob", BNM::Image("Oculus.VR.dll"));
		}
		
		BNM::IL2CPP::Il2CppObject* Space;
		void* /*GENERICTYPE*/ Vertices;
		void* /*GENERICTYPE*/ Triangles;
		
		
	};
}
