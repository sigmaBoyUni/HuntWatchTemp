#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct SubMeshInstance
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "SubMeshInstance", BNM::Image("UnityEngine.CoreModule.dll"));
		}
		
		int meshInstanceID;
		int vertexOffset;
		int gameObjectInstanceID;
		int subMeshIndex;
		BNM::IL2CPP::Il2CppObject* transform;
		
		
	};
}
