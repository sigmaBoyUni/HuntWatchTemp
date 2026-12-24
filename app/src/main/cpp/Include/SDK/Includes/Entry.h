#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct Entry
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "Entry", BNM::Image("UnityEngine.UIElementsModule.dll"));
		}
		
		void* /*GENERICTYPE*/ vertices;
		void* /*GENERICTYPE*/ indices;
		BNM::IL2CPP::Il2CppObject* material;
		BNM::IL2CPP::Il2CppObject* custom;
		BNM::IL2CPP::Il2CppObject* font;
		float fontTexSDFScale;
		BNM::IL2CPP::Il2CppObject* texture;
		BNM::IL2CPP::Il2CppObject* customCommand;
		BNM::IL2CPP::Il2CppObject* clipRectID;
		int addFlags;
		bool uvIsDisplacement;
		bool isTextEntry;
		bool isClipRegisterEntry;
		int stencilRef;
		int maskDepth;
		
		
	};
}
