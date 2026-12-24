#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct MeshInstance
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "MeshInstance", BNM::Image("UnityEngine.CoreModule.dll"));
		}
		
		int meshInstanceID;
		int rendererInstanceID;
		int additionalVertexStreamsMeshInstanceID;
		int enlightenVertexStreamMeshInstanceID;
		BNM::IL2CPP::Il2CppObject* transform;
		BNM::Structures::Unity::Vector4 lightmapScaleOffset;
		BNM::Structures::Unity::Vector4 realtimeLightmapScaleOffset;
		
		
	};
}
