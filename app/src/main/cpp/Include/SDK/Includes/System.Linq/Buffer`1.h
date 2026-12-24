#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Linq {
		struct Buffer$1
		{
			static BNM::Class StaticClass() {
				return BNM::Class("System.Linq", "Buffer`1", BNM::Image("System.Core.dll"));
			}
			
			void* items;
			int count;
			
			
		};
	}
}
