#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace TextCore {
		namespace Text {
			struct WordWrapState
			{
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.TextCore.Text", "WordWrapState", BNM::Image("UnityEngine.TextCoreTextEngineModule.dll"));
				}
				
				int previousWordBreak;
				int totalCharacterCount;
				int visibleCharacterCount;
				int visibleSpriteCount;
				int visibleLinkCount;
				int firstCharacterIndex;
				int firstVisibleCharacterIndex;
				int lastCharacterIndex;
				int lastVisibleCharIndex;
				int lineNumber;
				float maxCapHeight;
				float maxAscender;
				float maxDescender;
				float maxLineAscender;
				float maxLineDescender;
				float previousLineAscender;
				float xAdvance;
				float preferredWidth;
				float preferredHeight;
				float previousLineScale;
				int wordCount;
				int fontStyle;
				float fontScale;
				float fontScaleMultiplier;
				float currentFontSize;
				float baselineOffset;
				float lineOffset;
				BNM::IL2CPP::Il2CppObject* textInfo;
				BNM::IL2CPP::Il2CppObject* lineInfo;
				BNM::Structures::Unity::Color32 vertexColor;
				BNM::Structures::Unity::Color32 underlineColor;
				BNM::Structures::Unity::Color32 strikethroughColor;
				BNM::Structures::Unity::Color32 highlightColor;
				BNM::IL2CPP::Il2CppObject* basicStyleStack;
				void* /*GENERICTYPE*/ colorStack;
				void* /*GENERICTYPE*/ underlineColorStack;
				void* /*GENERICTYPE*/ strikethroughColorStack;
				void* /*GENERICTYPE*/ highlightColorStack;
				void* /*GENERICTYPE*/ colorGradientStack;
				void* /*GENERICTYPE*/ sizeStack;
				void* /*GENERICTYPE*/ indentStack;
				void* /*GENERICTYPE*/ fontWeightStack;
				void* /*GENERICTYPE*/ styleStack;
				void* /*GENERICTYPE*/ baselineStack;
				void* /*GENERICTYPE*/ actionStack;
				void* /*GENERICTYPE*/ materialReferenceStack;
				void* /*GENERICTYPE*/ lineJustificationStack;
				int spriteAnimationId;
				BNM::IL2CPP::Il2CppObject* currentFontAsset;
				BNM::IL2CPP::Il2CppObject* currentSpriteAsset;
				BNM::IL2CPP::Il2CppObject* currentMaterial;
				int currentMaterialIndex;
				BNM::IL2CPP::Il2CppObject* meshExtents;
				bool tagNoParsing;
				bool isNonBreakingSpace;
				
				
			};
		}
	}
}
