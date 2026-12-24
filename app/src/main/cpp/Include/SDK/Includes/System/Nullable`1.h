#pragma once
#include <BNMIncludes.hpp>

namespace System {
	struct Nullable$1
	{
		static BNM::Class StaticClass() {
			return BNM::Class("System", "Nullable`1", BNM::Image("mscorlib.dll"));
		}
		
		bool hasValue;
		void* $value;
		
		
	};
}
