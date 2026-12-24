#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class IUnimplemented
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "IUnimplemented", BNM::Image("System.dll"));
		}
		
		
		
	};
}
