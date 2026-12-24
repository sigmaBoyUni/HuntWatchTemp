#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct GUIGlobals
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "GUIGlobals", BNM::Image("UnityEngine.UIElementsModule.dll"));
		}
		
		BNM::IL2CPP::Il2CppObject* matrix;
		BNM::Structures::Unity::Color color;
		BNM::Structures::Unity::Color contentColor;
		BNM::Structures::Unity::Color backgroundColor;
		bool enabled;
		bool changed;
		int displayIndex;
		
		
	};
}
