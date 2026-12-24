#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct PokeCollision
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "PokeCollision", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
		}
		
		BNM::IL2CPP::Il2CppObject* interactable;
		BNM::IL2CPP::Il2CppObject* filter;
		
		
	};
}
