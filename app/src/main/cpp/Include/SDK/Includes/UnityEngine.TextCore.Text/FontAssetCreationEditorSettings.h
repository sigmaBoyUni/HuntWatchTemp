#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace TextCore {
		namespace Text {
			struct FontAssetCreationEditorSettings
			{
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.TextCore.Text", "FontAssetCreationEditorSettings", BNM::Image("UnityEngine.TextCoreTextEngineModule.dll"));
				}
				
				BNM::Structures::Mono::String* sourceFontFileGUID;
				int faceIndex;
				int pointSizeSamplingMode;
				int pointSize;
				int padding;
				int packingMode;
				int atlasWidth;
				int atlasHeight;
				int characterSetSelectionMode;
				BNM::Structures::Mono::String* characterSequence;
				BNM::Structures::Mono::String* referencedFontAssetGUID;
				BNM::Structures::Mono::String* referencedTextAssetGUID;
				int fontStyle;
				float fontStyleModifier;
				int renderMode;
				bool includeFontFeatures;
				
				
			};
		}
	}
}
