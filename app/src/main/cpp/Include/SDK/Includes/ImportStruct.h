#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct ImportStruct
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "ImportStruct", BNM::Image("UnityEngine.UIElementsModule.dll"));
		}
		
		BNM::IL2CPP::Il2CppObject* styleSheet;
		BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* mediaQueries;
		
		
	};
}
