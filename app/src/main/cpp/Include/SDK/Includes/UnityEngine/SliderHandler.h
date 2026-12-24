#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	struct SliderHandler
	{
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "SliderHandler", BNM::Image("UnityEngine.IMGUIModule.dll"));
		}
		
		BNM::Structures::Unity::Rect position;
		float currentValue;
		float size;
		float start;
		float end;
		BNM::IL2CPP::Il2CppObject* slider;
		BNM::IL2CPP::Il2CppObject* thumb;
		BNM::IL2CPP::Il2CppObject* thumbExtent;
		bool horiz;
		int id;
		
		
	};
}
