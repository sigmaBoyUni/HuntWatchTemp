#pragma once
#include <BNMIncludes.hpp>

namespace Unity {
	namespace Burst {
		struct SharedStatic$1
		{
			static BNM::Class StaticClass() {
				return BNM::Class("Unity.Burst", "SharedStatic`1", BNM::Image("Unity.Burst.dll"));
			}
			
			void* /*POINTER*/ _buffer;
			
			
		};
	}
}
