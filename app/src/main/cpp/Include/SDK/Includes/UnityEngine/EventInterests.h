#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	struct EventInterests
	{
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "EventInterests", BNM::Image("UnityEngine.IMGUIModule.dll"));
		}
		
		bool $wantsMouseMove$;
		bool $wantsMouseEnterLeaveWindow$;
		bool $wantsLessLayoutEvents$;
		
		
	};
}
