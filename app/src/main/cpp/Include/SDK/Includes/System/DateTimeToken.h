#pragma once
#include <BNMIncludes.hpp>

namespace System {
	struct DateTimeToken
	{
		static BNM::Class StaticClass() {
			return BNM::Class("System", "DateTimeToken", BNM::Image("mscorlib.dll"));
		}
		
		int dtt;
		int suffix;
		int num;
		
		
	};
}
