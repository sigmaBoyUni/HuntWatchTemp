#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct meshStruct
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "meshStruct", BNM::Image("AstarPathfindingProject.dll"));
		}
		
		BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* vertices;
		BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* normals;
		BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* uv;
		BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* triangles;
		BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* faceData;
		BNM::Structures::Mono::String* fileName;
		
		
	};
}
