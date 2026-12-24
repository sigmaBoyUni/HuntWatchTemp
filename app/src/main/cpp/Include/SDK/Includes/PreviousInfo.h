#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct PreviousInfo
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "PreviousInfo", BNM::Image("mscorlib.dll"));
		}
		
		int Code;
		void* /*POINTER*/ SortKey;
		
		
	};
}
