#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Yoga {
		struct YogaSize
		{
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.Yoga", "YogaSize", BNM::Image("UnityEngine.UIElementsNativeModule.dll"));
			}
			
			float width;
			float height;
			
			
		};
	}
}
