#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct PathParser
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "PathParser", BNM::Image("Unity.InputSystem.dll"));
		}
		
		BNM::Structures::Mono::String* path;
		int length;
		int leftIndexInPath;
		int rightIndexInPath;
		BNM::IL2CPP::Il2CppObject* current;
		
		
	};
}
