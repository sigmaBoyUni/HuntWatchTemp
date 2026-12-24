#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		class UnsafeNclNativeMethods

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Net", "UnsafeNclNativeMethods", BNM::Image("System.dll"));
			}
			
			
			
		};
	}
}
