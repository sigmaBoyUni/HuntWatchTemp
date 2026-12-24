#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UI {
		class ILayoutSelfController
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UI", "ILayoutSelfController", BNM::Image("UnityEngine.UI.dll"));
			}
			
			
			
		};
	}
}
