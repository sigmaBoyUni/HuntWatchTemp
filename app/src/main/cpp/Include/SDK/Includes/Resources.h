#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct Resources
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "Resources", BNM::Image("UnityEngine.UI.dll"));
		}
		
		BNM::IL2CPP::Il2CppObject* standard;
		BNM::IL2CPP::Il2CppObject* background;
		BNM::IL2CPP::Il2CppObject* inputField;
		BNM::IL2CPP::Il2CppObject* knob;
		BNM::IL2CPP::Il2CppObject* checkmark;
		BNM::IL2CPP::Il2CppObject* dropdown;
		BNM::IL2CPP::Il2CppObject* mask;
		
		
	};
}
