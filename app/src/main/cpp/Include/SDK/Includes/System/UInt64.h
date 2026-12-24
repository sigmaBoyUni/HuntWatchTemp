#pragma once
#include <BNMIncludes.hpp>

namespace System {
	struct UInt64
	{
		static BNM::Class StaticClass() {
			return BNM::Class("System", "UInt64", BNM::Image("mscorlib.dll"));
		}
		
		System::UInt64* m_value;
		static System::UInt64* MaxValue;
		static System::UInt64* MinValue;
		
		
	};
}
