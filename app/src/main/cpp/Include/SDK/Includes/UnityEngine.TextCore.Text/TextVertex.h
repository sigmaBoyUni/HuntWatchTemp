#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace TextCore {
		namespace Text {
			struct TextVertex
			{
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.TextCore.Text", "TextVertex", BNM::Image("UnityEngine.TextCoreTextEngineModule.dll"));
				}
				
				BNM::Structures::Unity::Vector3 position;
				BNM::Structures::Unity::Vector2 uv;
				BNM::Structures::Unity::Vector2 uv2;
				BNM::Structures::Unity::Vector2 uv4;
				BNM::Structures::Unity::Color32 color;
				
				
			};
		}
	}
}
