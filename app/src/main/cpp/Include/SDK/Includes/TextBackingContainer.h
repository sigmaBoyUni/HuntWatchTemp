#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct TextBackingContainer
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "TextBackingContainer", BNM::Image("Unity.TextMeshPro.dll"));
		}
		
		BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* m_Array;
		int m_Count;
		
		
	};
}
