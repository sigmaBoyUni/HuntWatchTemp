#pragma once
#include <BNMIncludes.hpp>

namespace System {
	struct SByte
	{
		static BNM::Class StaticClass() {
			return BNM::Class("System", "SByte", BNM::Image("mscorlib.dll"));
		}
		
		System::SByte* m_value;
		static System::SByte* MaxValue;
		static System::SByte* MinValue;
		
		
	};
}
