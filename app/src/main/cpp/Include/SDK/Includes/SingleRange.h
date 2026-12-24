#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct SingleRange
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "SingleRange", BNM::Image("System.dll"));
		}
		
		char First;
		char Last;
		
		
	};
}
