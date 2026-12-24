#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct EmptyData
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "EmptyData", BNM::Image("UnityEngine.UIElementsModule.dll"));
		}
		
		static void* /*GENERICTYPE*/ Default;
		
		
	};
}
