#pragma once
#include <BNMIncludes.hpp>

namespace TMPro {
	struct FontAssetCreationSettings
	{
		static BNM::Class StaticClass() {
			return BNM::Class("TMPro", "FontAssetCreationSettings", BNM::Image("Unity.TextMeshPro.dll"));
		}
		
		BNM::Structures::Mono::String* sourceFontFileName;
		BNM::Structures::Mono::String* sourceFontFileGUID;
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
