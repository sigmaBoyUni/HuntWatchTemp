#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct PopulateMeshDataJob
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "PopulateMeshDataJob", BNM::Image("Oculus.VR.dll"));
		}
		
		void* /*GENERICTYPE*/ Vertices;
		void* /*GENERICTYPE*/ Triangles;
		BNM::IL2CPP::Il2CppObject* MeshData;
		
		
	};
}
