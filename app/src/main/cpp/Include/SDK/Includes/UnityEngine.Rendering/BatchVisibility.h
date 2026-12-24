#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Rendering {
		struct BatchVisibility
		{
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.Rendering", "BatchVisibility", BNM::Image("UnityEngine.CoreModule.dll"));
			}
			
			int offset;
			int instancesCount;
			int visibleCount;
			
			
		};
	}
}
