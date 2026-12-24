#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct MeshContainer
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "MeshContainer", BNM::Image("UnityEngine.CoreModule.dll"));
		}
		
		BNM::IL2CPP::Il2CppObject* gameObject;
		BNM::IL2CPP::Il2CppObject* instance;
		void* /*GENERICTYPE*/ subMeshInstances;
		
		
	};
}
