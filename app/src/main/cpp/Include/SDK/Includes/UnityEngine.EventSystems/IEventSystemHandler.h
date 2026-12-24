#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace EventSystems {
		class IEventSystemHandler
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.EventSystems", "IEventSystemHandler", BNM::Image("UnityEngine.UI.dll"));
			}
			
			
			
		};
	}
}
