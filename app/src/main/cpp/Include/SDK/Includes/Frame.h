#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct Frame
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "Frame", BNM::Image("Unity.TextMeshPro.dll"));
		}
		
		BNM::Structures::Mono::String* filename;
		BNM::IL2CPP::Il2CppObject* frame;
		bool rotated;
		bool trimmed;
		BNM::IL2CPP::Il2CppObject* spriteSourceSize;
		BNM::IL2CPP::Il2CppObject* sourceSize;
		BNM::Structures::Unity::Vector2 pivot;
		
		
	};
}
