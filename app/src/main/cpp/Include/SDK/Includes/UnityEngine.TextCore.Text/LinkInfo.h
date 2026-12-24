#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace TextCore {
		namespace Text {
			struct LinkInfo
			{
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.TextCore.Text", "LinkInfo", BNM::Image("UnityEngine.TextCoreTextEngineModule.dll"));
				}
				
				int hashCode;
				int linkIdFirstCharacterIndex;
				int linkIdLength;
				int linkTextfirstCharacterIndex;
				int linkTextLength;
				BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* linkId;
				
				
			};
		}
	}
}
