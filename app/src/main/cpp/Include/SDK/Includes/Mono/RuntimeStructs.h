#pragma once
#include <BNMIncludes.hpp>

namespace Mono {
	class RuntimeStructs

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("Mono", "RuntimeStructs", BNM::Image("mscorlib.dll"));
		}
		
		
		
	};
}
