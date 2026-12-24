#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct ThreadedLoadingDebug
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "ThreadedLoadingDebug", BNM::Image("UnityEngine.CoreModule.dll"));
		}
		
		
		
	};
}
