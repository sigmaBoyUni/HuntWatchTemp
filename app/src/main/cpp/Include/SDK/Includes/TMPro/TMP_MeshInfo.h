#pragma once
#include <BNMIncludes.hpp>

namespace TMPro {
	struct TMP_MeshInfo
	{
		static BNM::Class StaticClass() {
			return BNM::Class("TMPro", "TMP_MeshInfo", BNM::Image("Unity.TextMeshPro.dll"));
		}
		
		static BNM::Structures::Unity::Color32 s_DefaultColor;
		static BNM::Structures::Unity::Vector3 s_DefaultNormal;
		static BNM::Structures::Unity::Vector4 s_DefaultTangent;
		static BNM::IL2CPP::Il2CppObject* s_DefaultBounds;
		BNM::IL2CPP::Il2CppObject* mesh;
		int vertexCount;
		BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* vertices;
		BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* normals;
		BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* tangents;
		BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* uvs0;
		BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* uvs2;
		BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* colors32;
		BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* triangles;
		BNM::IL2CPP::Il2CppObject* material;
		
		
	};
}
