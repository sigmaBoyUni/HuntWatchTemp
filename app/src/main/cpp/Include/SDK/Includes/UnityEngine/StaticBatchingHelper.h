#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	struct StaticBatchingHelper
	{
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "StaticBatchingHelper", BNM::Image("UnityEngine.CoreModule.dll"));
		}
		
		
		
	};
}
