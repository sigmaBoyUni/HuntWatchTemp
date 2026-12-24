#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	struct TextGenerationSettings
	{
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "TextGenerationSettings", BNM::Image("UnityEngine.TextRenderingModule.dll"));
		}
		
		BNM::IL2CPP::Il2CppObject* font;
		BNM::Structures::Unity::Color color;
		int fontSize;
		float lineSpacing;
		bool richText;
		float scaleFactor;
		int fontStyle;
		int textAnchor;
		bool alignByGeometry;
		bool resizeTextForBestFit;
		int resizeTextMinSize;
		int resizeTextMaxSize;
		bool updateBounds;
		int verticalOverflow;
		int horizontalOverflow;
		BNM::Structures::Unity::Vector2 generationExtents;
		BNM::Structures::Unity::Vector2 pivot;
		bool generateOutOfBounds;
		
		
	};
}
