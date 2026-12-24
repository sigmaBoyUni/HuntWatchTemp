#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class IInternalListViewBinding
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "IInternalListViewBinding", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			
			
		};
	}
}
