#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class IGroupBox
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "IGroupBox", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			
			
		};
	}
}
