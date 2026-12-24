#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		namespace UIR {
			struct Transform3x4
			{
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.UIElements.UIR", "Transform3x4", BNM::Image("UnityEngine.UIElementsModule.dll"));
				}
				
				BNM::Structures::Unity::Vector4 v0;
				BNM::Structures::Unity::Vector4 v1;
				BNM::Structures::Unity::Vector4 v2;
				
				
			};
		}
	}
}
