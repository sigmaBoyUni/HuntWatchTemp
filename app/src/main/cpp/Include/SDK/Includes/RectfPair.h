#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct RectfPair
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "RectfPair", BNM::Image("Oculus.VR.dll"));
		}
		
		BNM::IL2CPP::Il2CppObject* Rect0;
		BNM::IL2CPP::Il2CppObject* Rect1;
		
		
	};
}
