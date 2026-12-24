#pragma once
#include <BNMIncludes.hpp>

namespace System {
	struct UInt32
	{
		static BNM::Class StaticClass() {
			return BNM::Class("System", "UInt32", BNM::Image("mscorlib.dll"));
		}
		
		System::UInt32* m_value;
		static System::UInt32* MaxValue;
		static System::UInt32* MinValue;
		
		
	};
}
