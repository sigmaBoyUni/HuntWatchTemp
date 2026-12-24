#pragma once
#include <BNMIncludes.hpp>

namespace System {
	struct Int32
	{
		static BNM::Class StaticClass() {
			return BNM::Class("System", "Int32", BNM::Image("mscorlib.dll"));
		}
		
		System::Int32* m_value;
		static System::Int32* MaxValue;
		static System::Int32* MinValue;
		
		
	};
}
