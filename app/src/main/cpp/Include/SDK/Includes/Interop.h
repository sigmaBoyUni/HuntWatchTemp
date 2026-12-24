#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class Interop

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "Interop", BNM::Image("System.dll"));
		}
		
		
		
	};
}
