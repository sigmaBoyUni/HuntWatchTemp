#pragma once
#include <BNMIncludes.hpp>

namespace System {
	struct Byte
	{
		static BNM::Class StaticClass() {
			return BNM::Class("System", "Byte", BNM::Image("mscorlib.dll"));
		}
		
		System::Byte* m_value;
		static System::Byte* MaxValue;
		static System::Byte* MinValue;
		
		
	};
}
