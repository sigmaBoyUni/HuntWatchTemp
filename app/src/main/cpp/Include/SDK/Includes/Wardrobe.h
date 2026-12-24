#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct Wardrobe
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "Wardrobe", BNM::Image("Assembly-CSharp.dll"));
		}
		
		BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* wardrobeItemButtons;
		BNM::IL2CPP::Il2CppObject* selfDoll;
		
		
	};
}
