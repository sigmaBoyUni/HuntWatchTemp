#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct TextureRectMatrixf
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "TextureRectMatrixf", BNM::Image("Oculus.VR.dll"));
		}
		
		BNM::Structures::Unity::Rect leftRect;
		BNM::Structures::Unity::Rect rightRect;
		BNM::Structures::Unity::Vector4 leftScaleBias;
		BNM::Structures::Unity::Vector4 rightScaleBias;
		static GlobalNamespace::TextureRectMatrixf* zero;
		
		
	};
}
