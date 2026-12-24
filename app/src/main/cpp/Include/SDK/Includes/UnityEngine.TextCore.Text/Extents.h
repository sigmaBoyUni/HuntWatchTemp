#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace TextCore {
		namespace Text {
			struct Extents
			{
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.TextCore.Text", "Extents", BNM::Image("UnityEngine.TextCoreTextEngineModule.dll"));
				}
				
				BNM::Structures::Unity::Vector2 min;
				BNM::Structures::Unity::Vector2 max;
				
				
			};
		}
	}
}
