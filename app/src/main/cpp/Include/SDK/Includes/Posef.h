#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct Posef
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "Posef", BNM::Image("Oculus.VR.dll"));
		}
		
		BNM::IL2CPP::Il2CppObject* Orientation;
		BNM::IL2CPP::Il2CppObject* Position;
		static GlobalNamespace::Posef* identity;
		
		
	};
}
