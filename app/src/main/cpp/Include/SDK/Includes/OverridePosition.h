#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct OverridePosition
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "OverridePosition", BNM::Image("Assembly-CSharp.dll"));
		}
		
		BNM::IL2CPP::Il2CppObject* go;
		BNM::IL2CPP::Il2CppObject* bakingTransform;
		BNM::IL2CPP::Il2CppObject* gameTransform;
		
		
	};
}
