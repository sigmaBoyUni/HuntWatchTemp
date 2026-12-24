#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		namespace UIR {
			struct DrawBufferRange
			{
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.UIElements.UIR", "DrawBufferRange", BNM::Image("UnityEngine.UIElementsNativeModule.dll"));
				}
				
				int firstIndex;
				int indexCount;
				int minIndexVal;
				int vertsReferenced;
				
				
			};
		}
	}
}
