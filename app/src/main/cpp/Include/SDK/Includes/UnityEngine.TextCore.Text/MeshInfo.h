#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace TextCore {
		namespace Text {
			struct MeshInfo
			{
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.TextCore.Text", "MeshInfo", BNM::Image("UnityEngine.TextCoreTextEngineModule.dll"));
				}
				
				static BNM::Structures::Unity::Color32 k_DefaultColor;
				int vertexCount;
				BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* vertices;
				BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* uvs0;
				BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* uvs2;
				BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* colors32;
				BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* triangles;
				BNM::IL2CPP::Il2CppObject* material;
				
				
			};
		}
	}
}
