#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct SpecialCharacter
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "SpecialCharacter", BNM::Image("UnityEngine.TextCoreTextEngineModule.dll"));
		}
		
		BNM::IL2CPP::Il2CppObject* character;
		BNM::IL2CPP::Il2CppObject* fontAsset;
		BNM::IL2CPP::Il2CppObject* material;
		int materialIndex;
		
		
	};
}
