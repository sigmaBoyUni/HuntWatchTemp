#pragma once
#include <BNMIncludes.hpp>

namespace System {
	struct BRECORD
	{
		static BNM::Class StaticClass() {
			return BNM::Class("System", "BRECORD", BNM::Image("mscorlib.dll"));
		}
		
		BNM::Types::nuint pvRecord;
		BNM::Types::nuint pRecInfo;
		
		
	};
}
