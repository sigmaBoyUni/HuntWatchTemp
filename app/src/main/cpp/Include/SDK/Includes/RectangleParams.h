#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct RectangleParams
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "RectangleParams", BNM::Image("UnityEngine.UIElementsModule.dll"));
		}
		
		BNM::Structures::Unity::Rect rect;
		BNM::Structures::Unity::Rect uv;
		BNM::Structures::Unity::Color color;
		BNM::IL2CPP::Il2CppObject* texture;
		BNM::IL2CPP::Il2CppObject* sprite;
		BNM::IL2CPP::Il2CppObject* vectorImage;
		BNM::IL2CPP::Il2CppObject* material;
		BNM::IL2CPP::Il2CppObject* scaleMode;
		BNM::Structures::Unity::Color playmodeTintColor;
		BNM::Structures::Unity::Vector2 topLeftRadius;
		BNM::Structures::Unity::Vector2 topRightRadius;
		BNM::Structures::Unity::Vector2 bottomRightRadius;
		BNM::Structures::Unity::Vector2 bottomLeftRadius;
		int leftSlice;
		int topSlice;
		int rightSlice;
		int bottomSlice;
		float sliceScale;
		BNM::Structures::Unity::Rect spriteGeomRect;
		BNM::IL2CPP::Il2CppObject* colorPage;
		int meshFlags;
		
		
	};
}
