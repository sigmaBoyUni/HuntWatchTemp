#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct PlayableChain
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "PlayableChain", BNM::Image("Unity.Animation.Rigging.dll"));
		}
		
		BNM::Structures::Mono::String* name;
		BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* playables;
		
		
	};
}
