#pragma once
#include <BNMIncludes.hpp>

namespace TMPro {
	struct WordWrapState
	{
		static BNM::Class StaticClass() {
			return BNM::Class("TMPro", "WordWrapState", BNM::Image("Unity.TextMeshPro.dll"));
		}
		
		int previous_WordBreak;
		int total_CharacterCount;
		int visible_CharacterCount;
		int visible_SpriteCount;
		int visible_LinkCount;
		int firstCharacterIndex;
		int firstVisibleCharacterIndex;
		int lastCharacterIndex;
		int lastVisibleCharIndex;
		int lineNumber;
		float maxCapHeight;
		float maxAscender;
		float maxDescender;
		float startOfLineAscender;
		float maxLineAscender;
		float maxLineDescender;
		float pageAscender;
		int horizontalAlignment;
		float marginLeft;
		float marginRight;
		float xAdvance;
		float preferredWidth;
		float preferredHeight;
		float previousLineScale;
		int wordCount;
		int fontStyle;
		int italicAngle;
		float fontScaleMultiplier;
		float currentFontSize;
		float baselineOffset;
		float lineOffset;
		bool isDrivenLineSpacing;
		float glyphHorizontalAdvanceAdjustment;
		float cSpace;
		float mSpace;
		BNM::IL2CPP::Il2CppObject* textInfo;
		BNM::IL2CPP::Il2CppObject* lineInfo;
		BNM::Structures::Unity::Color32 vertexColor;
		BNM::Structures::Unity::Color32 underlineColor;
		BNM::Structures::Unity::Color32 strikethroughColor;
		BNM::Structures::Unity::Color32 highlightColor;
		BNM::IL2CPP::Il2CppObject* basicStyleStack;
		void* /*GENERICTYPE*/ italicAngleStack;
		void* /*GENERICTYPE*/ colorStack;
		void* /*GENERICTYPE*/ underlineColorStack;
		void* /*GENERICTYPE*/ strikethroughColorStack;
		void* /*GENERICTYPE*/ highlightColorStack;
		void* /*GENERICTYPE*/ highlightStateStack;
		void* /*GENERICTYPE*/ colorGradientStack;
		void* /*GENERICTYPE*/ sizeStack;
		void* /*GENERICTYPE*/ indentStack;
		void* /*GENERICTYPE*/ fontWeightStack;
		void* /*GENERICTYPE*/ styleStack;
		void* /*GENERICTYPE*/ baselineStack;
		void* /*GENERICTYPE*/ actionStack;
		void* /*GENERICTYPE*/ materialReferenceStack;
		void* /*GENERICTYPE*/ lineJustificationStack;
		int spriteAnimationID;
		BNM::IL2CPP::Il2CppObject* currentFontAsset;
		BNM::IL2CPP::Il2CppObject* currentSpriteAsset;
		BNM::IL2CPP::Il2CppObject* currentMaterial;
		int currentMaterialIndex;
		BNM::IL2CPP::Il2CppObject* meshExtents;
		bool tagNoParsing;
		bool isNonBreakingSpace;
		
		
	};
}
