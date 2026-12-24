#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct KeyEnumerator
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "KeyEnumerator", BNM::Image("Oculus.VR.dll"));
		}
		
		BNM::IL2CPP::Il2CppObject* m_Enumerator;
		
		
	};
}
