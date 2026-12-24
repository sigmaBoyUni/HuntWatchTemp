#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct GPtrArray
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "GPtrArray", BNM::Image("mscorlib.dll"));
		}
		
		void* /*POINTER*/ data;
		int len;
		
		
	};
}
