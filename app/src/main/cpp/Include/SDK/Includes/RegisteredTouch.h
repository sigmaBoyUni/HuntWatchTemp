#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct RegisteredTouch
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "RegisteredTouch", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
		}
		
		bool isValid;
		int touchId;
		BNM::IL2CPP::Il2CppObject* model;
		
		
	};
}
