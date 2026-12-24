#pragma once
#include <BNMIncludes.hpp>

namespace TMPro {
	struct TMP_FontWeightPair
	{
		static BNM::Class StaticClass() {
			return BNM::Class("TMPro", "TMP_FontWeightPair", BNM::Image("Unity.TextMeshPro.dll"));
		}
		
		BNM::IL2CPP::Il2CppObject* regularTypeface;
		BNM::IL2CPP::Il2CppObject* italicTypeface;
		
		
	};
}
