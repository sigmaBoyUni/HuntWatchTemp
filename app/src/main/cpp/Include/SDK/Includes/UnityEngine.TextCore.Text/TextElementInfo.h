#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace TextCore {
		namespace Text {
			struct TextElementInfo
			{
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.TextCore.Text", "TextElementInfo", BNM::Image("UnityEngine.TextCoreTextEngineModule.dll"));
				}
				
				char character;
				int index;
				BNM::Types::byte elementType;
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
				BNM::IL2CPP::Il2CppObject* vertexTopLeft;
				BNM::IL2CPP::Il2CppObject* vertexBottomLeft;
				BNM::IL2CPP::Il2CppObject* vertexTopRight;
				BNM::IL2CPP::Il2CppObject* vertexBottomRight;
				BNM::Structures::Unity::Vector3 topLeft;
				BNM::Structures::Unity::Vector3 bottomLeft;
				BNM::Structures::Unity::Vector3 topRight;
				BNM::Structures::Unity::Vector3 bottomRight;
				float origin;
				float ascender;
				float baseLine;
				float descender;
				float xAdvance;
				float aspectRatio;
				float scale;
				BNM::Structures::Unity::Color32 color;
				BNM::Structures::Unity::Color32 underlineColor;
				BNM::Structures::Unity::Color32 strikethroughColor;
				BNM::Structures::Unity::Color32 highlightColor;
				int style;
				bool isVisible;
				
				
			};
		}
	}
}
