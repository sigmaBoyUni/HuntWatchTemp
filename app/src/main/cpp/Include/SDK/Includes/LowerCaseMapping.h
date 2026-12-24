#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct LowerCaseMapping
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "LowerCaseMapping", BNM::Image("System.dll"));
		}
		
		char ChMin;
		char ChMax;
		int LcOp;
		int Data;
		
		
	};
}
