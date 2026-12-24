#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Yoga {
		struct YogaValue
		{
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.Yoga", "YogaValue", BNM::Image("UnityEngine.UIElementsNativeModule.dll"));
			}
			
			float $value;
			int unit;
			
			
		};
	}
}
