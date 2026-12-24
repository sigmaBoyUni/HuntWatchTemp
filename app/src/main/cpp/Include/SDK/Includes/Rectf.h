#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct Rectf
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "Rectf", BNM::Image("Oculus.VR.dll"));
		}
		
		BNM::IL2CPP::Il2CppObject* Pos;
		BNM::IL2CPP::Il2CppObject* Size;
		
		
	};
}
