#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct EventData
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "EventData", BNM::Image("mscorlib.dll"));
		}
		
		BNM::Types::nuint $DataPointer$;
		int $Size$;
		int $Reserved$;
		
		
	};
}
