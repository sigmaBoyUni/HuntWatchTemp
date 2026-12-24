#pragma once
#include <BNMIncludes.hpp>

namespace TMPro {
	struct TMP_WordInfo
	{
		static BNM::Class StaticClass() {
			return BNM::Class("TMPro", "TMP_WordInfo", BNM::Image("Unity.TextMeshPro.dll"));
		}
		
		BNM::IL2CPP::Il2CppObject* textComponent;
		int firstCharacterIndex;
		int lastCharacterIndex;
		int characterCount;
		
		
	};
}
