#pragma once
#include <BNMIncludes.hpp>

namespace Unity {
	namespace Burst {
		struct FunctionPointer$1
		{
			static BNM::Class StaticClass() {
				return BNM::Class("Unity.Burst", "FunctionPointer`1", BNM::Image("Unity.Burst.dll"));
			}
			
			BNM::Types::nuint _ptr;
			
			
		};
	}
}
