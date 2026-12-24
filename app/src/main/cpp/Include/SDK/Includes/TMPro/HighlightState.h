#pragma once
#include <BNMIncludes.hpp>

namespace TMPro {
	struct HighlightState
	{
		static BNM::Class StaticClass() {
			return BNM::Class("TMPro", "HighlightState", BNM::Image("Unity.TextMeshPro.dll"));
		}
		
		BNM::Structures::Unity::Color32 color;
		BNM::IL2CPP::Il2CppObject* padding;
		
		
	};
}
