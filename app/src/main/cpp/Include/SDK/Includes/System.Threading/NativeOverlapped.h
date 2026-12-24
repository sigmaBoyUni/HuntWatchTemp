#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Threading {
		struct NativeOverlapped
		{
			static BNM::Class StaticClass() {
				return BNM::Class("System.Threading", "NativeOverlapped", BNM::Image("mscorlib.dll"));
			}
			
			BNM::Types::nuint InternalLow;
			BNM::Types::nuint InternalHigh;
			int OffsetLow;
			int OffsetHigh;
			BNM::Types::nuint EventHandle;
			
			
		};
	}
}
