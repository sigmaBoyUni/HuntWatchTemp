#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		struct Vertex
		{
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "Vertex", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			static float nearZ;
			BNM::Structures::Unity::Vector3 position;
			BNM::Structures::Unity::Color32 tint;
			BNM::Structures::Unity::Vector2 uv;
			BNM::Structures::Unity::Color32 xformClipPages;
			BNM::Structures::Unity::Color32 ids;
			BNM::Structures::Unity::Color32 flags;
			BNM::Structures::Unity::Color32 opacityColorPages;
			BNM::Structures::Unity::Vector4 circle;
			float textureId;
			
			
		};
	}
}
