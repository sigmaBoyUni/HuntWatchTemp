#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct SlotTransformOverride
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "SlotTransformOverride", BNM::Image("Assembly-CSharp.dll"));
		}
		
		BNM::IL2CPP::Il2CppObject* overrideTransform;
		int positionState;
		
		
	};
}
