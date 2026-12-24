#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct ContextFlagMapping
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "ContextFlagMapping", BNM::Image("System.dll"));
		}
		
		BNM::Types::uint GssFlags;
		int ContextFlag;
		
		
	};
}
