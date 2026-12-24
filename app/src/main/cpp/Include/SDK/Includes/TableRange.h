#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct TableRange
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "TableRange", BNM::Image("mscorlib.dll"));
		}
		
		int Start;
		int End;
		int Count;
		int IndexStart;
		int IndexEnd;
		
		
	};
}
