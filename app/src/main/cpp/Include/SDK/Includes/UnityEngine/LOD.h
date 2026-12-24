#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	struct LOD
	{
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "LOD", BNM::Image("UnityEngine.CoreModule.dll"));
		}
		
		float screenRelativeTransitionHeight;
		float fadeTransitionWidth;
		BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* renderers;
		
		
	};
}
