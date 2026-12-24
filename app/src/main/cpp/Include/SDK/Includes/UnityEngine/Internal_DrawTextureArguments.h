#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	struct Internal_DrawTextureArguments
	{
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "Internal_DrawTextureArguments", BNM::Image("UnityEngine.CoreModule.dll"));
		}
		
		BNM::Structures::Unity::Rect screenRect;
		BNM::Structures::Unity::Rect sourceRect;
		int leftBorder;
		int rightBorder;
		int topBorder;
		int bottomBorder;
		BNM::Structures::Unity::Color leftBorderColor;
		BNM::Structures::Unity::Color rightBorderColor;
		BNM::Structures::Unity::Color topBorderColor;
		BNM::Structures::Unity::Color bottomBorderColor;
		BNM::Structures::Unity::Color color;
		BNM::Structures::Unity::Vector4 borderWidths;
		BNM::Structures::Unity::Vector4 cornerRadiuses;
		bool smoothCorners;
		int pass;
		BNM::IL2CPP::Il2CppObject* texture;
		BNM::IL2CPP::Il2CppObject* mat;
		
		
	};
}
