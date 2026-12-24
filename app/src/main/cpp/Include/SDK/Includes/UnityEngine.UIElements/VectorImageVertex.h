#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		struct VectorImageVertex
		{
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "VectorImageVertex", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			BNM::Structures::Unity::Vector3 position;
			BNM::Structures::Unity::Color32 tint;
			BNM::Structures::Unity::Vector2 uv;
			BNM::Types::uint settingIndex;
			
			
		};
	}
}
