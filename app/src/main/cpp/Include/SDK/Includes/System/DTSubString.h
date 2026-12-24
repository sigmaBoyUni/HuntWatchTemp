#pragma once
#include <BNMIncludes.hpp>

namespace System {
	struct DTSubString
	{
		static BNM::Class StaticClass() {
			return BNM::Class("System", "DTSubString", BNM::Image("mscorlib.dll"));
		}
		
		void* /*GENERICTYPE*/ s;
		int index;
		int length;
		int type;
		int $value;
		
		
	};
}
