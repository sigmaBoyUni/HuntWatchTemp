#pragma once
#include <BNMIncludes.hpp>

namespace System {
	struct Int64
	{
		static BNM::Class StaticClass() {
			return BNM::Class("System", "Int64", BNM::Image("mscorlib.dll"));
		}
		
		System::Int64* m_value;
		static System::Int64* MaxValue;
		static System::Int64* MinValue;
		
		
	};
}
