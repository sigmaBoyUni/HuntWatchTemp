#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	struct UIVertex
	{
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "UIVertex", BNM::Image("UnityEngine.TextRenderingModule.dll"));
		}
		
		BNM::Structures::Unity::Vector3 position;
		BNM::Structures::Unity::Vector3 normal;
		BNM::Structures::Unity::Vector4 tangent;
		BNM::Structures::Unity::Color32 color;
		BNM::Structures::Unity::Vector4 uv0;
		BNM::Structures::Unity::Vector4 uv1;
		BNM::Structures::Unity::Vector4 uv2;
		BNM::Structures::Unity::Vector4 uv3;
		static BNM::Structures::Unity::Color32 s_DefaultColor;
		static BNM::Structures::Unity::Vector4 s_DefaultTangent;
		static UnityEngine::UIVertex* simpleVert;
		
		
	};
}
