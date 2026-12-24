#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct ExtraField
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "ExtraField", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		int m_eType;
		BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* m_szName;
		BNM::IL2CPP::Il2CppObject* m_val;
		
		
	};
}
