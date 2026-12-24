#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct ValueEnumerator
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "ValueEnumerator", BNM::Image("Oculus.VR.dll"));
		}
		
		BNM::IL2CPP::Il2CppObject* m_Enumerator;
		
		
	};
}
