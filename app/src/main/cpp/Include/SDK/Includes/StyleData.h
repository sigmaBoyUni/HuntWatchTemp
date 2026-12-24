#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct StyleData
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "StyleData", BNM::Image("UnityEngine.UIElementsModule.dll"));
		}
		
		void* startValue;
		void* endValue;
		void* reversingAdjustedStartValue;
		void* currentValue;
		
		
	};
}
