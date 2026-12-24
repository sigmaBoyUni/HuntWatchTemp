#pragma once
#include <BNMIncludes.hpp>

namespace TMPro {
	struct TMP_LinkInfo
	{
		static BNM::Class StaticClass() {
			return BNM::Class("TMPro", "TMP_LinkInfo", BNM::Image("Unity.TextMeshPro.dll"));
		}
		
		BNM::IL2CPP::Il2CppObject* textComponent;
		int hashCode;
		int linkIdFirstCharacterIndex;
		int linkIdLength;
		int linkTextfirstCharacterIndex;
		int linkTextLength;
		BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* linkID;
		
		
	};
}
