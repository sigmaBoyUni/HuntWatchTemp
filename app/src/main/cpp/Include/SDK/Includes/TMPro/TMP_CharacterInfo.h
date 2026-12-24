#pragma once
#include <BNMIncludes.hpp>

namespace TMPro {
	struct TMP_CharacterInfo
	{
		static BNM::Class StaticClass() {
			return BNM::Class("TMPro", "TMP_CharacterInfo", BNM::Image("Unity.TextMeshPro.dll"));
		}
		
		char character;
		int index;
		int stringLength;
		int elementType;
		BNM::IL2CPP::Il2CppObject* textElement;
		BNM::IL2CPP::Il2CppObject* fontAsset;
		BNM::IL2CPP::Il2CppObject* spriteAsset;
		int spriteIndex;
		BNM::IL2CPP::Il2CppObject* material;
		int materialReferenceIndex;
		bool isUsingAlternateTypeface;
		float pointSize;
		int lineNumber;
		int pageNumber;
		int vertexIndex;
		BNM::IL2CPP::Il2CppObject* vertex_BL;
		BNM::IL2CPP::Il2CppObject* vertex_TL;
		BNM::IL2CPP::Il2CppObject* vertex_TR;
		BNM::IL2CPP::Il2CppObject* vertex_BR;
		BNM::Structures::Unity::Vector3 topLeft;
		BNM::Structures::Unity::Vector3 bottomLeft;
		BNM::Structures::Unity::Vector3 topRight;
		BNM::Structures::Unity::Vector3 bottomRight;
		float origin;
		float xAdvance;
		float ascender;
		float baseLine;
		float descender;
		float adjustedAscender;
		float adjustedDescender;
		float aspectRatio;
		float scale;
		BNM::Structures::Unity::Color32 color;
		BNM::Structures::Unity::Color32 underlineColor;
		int underlineVertexIndex;
		BNM::Structures::Unity::Color32 strikethroughColor;
		int strikethroughVertexIndex;
		BNM::Structures::Unity::Color32 highlightColor;
		BNM::IL2CPP::Il2CppObject* highlightState;
		int style;
		bool isVisible;
		
		
	};
}
