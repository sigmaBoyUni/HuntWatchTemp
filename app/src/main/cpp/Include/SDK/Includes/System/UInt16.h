#pragma once
#include <BNMIncludes.hpp>

namespace System {
	struct UInt16
	{
		static BNM::Class StaticClass() {
			return BNM::Class("System", "UInt16", BNM::Image("mscorlib.dll"));
		}
		
		System::UInt16* m_value;
		static System::UInt16* MaxValue;
		static System::UInt16* MinValue;
		
		
	};
}
