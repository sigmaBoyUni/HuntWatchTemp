#pragma once
#include <BNMIncludes.hpp>

namespace TMPro {
	struct TMP_MaterialReference
	{
		static BNM::Class StaticClass() {
			return BNM::Class("TMPro", "TMP_MaterialReference", BNM::Image("Unity.TextMeshPro.dll"));
		}
		
		BNM::IL2CPP::Il2CppObject* material;
		int referenceCount;
		
		
	};
}
