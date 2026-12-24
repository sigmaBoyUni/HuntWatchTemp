#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UI {
		class ILayoutGroup
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UI", "ILayoutGroup", BNM::Image("UnityEngine.UI.dll"));
			}
			
			
			
		};
	}
}
