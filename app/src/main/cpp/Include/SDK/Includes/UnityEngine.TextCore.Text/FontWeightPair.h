#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace TextCore {
		namespace Text {
			struct FontWeightPair
			{
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.TextCore.Text", "FontWeightPair", BNM::Image("UnityEngine.TextCoreTextEngineModule.dll"));
				}
				
				BNM::IL2CPP::Il2CppObject* regularTypeface;
				BNM::IL2CPP::Il2CppObject* italicTypeface;
				
				
			};
		}
	}
}
