#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct MonoClass
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "MonoClass", BNM::Image("mscorlib.dll"));
		}
		
		
		
	};
}
