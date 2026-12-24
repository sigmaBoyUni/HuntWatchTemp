#pragma once
#include <BNMIncludes.hpp>

namespace System {
	struct Int16
	{
		static BNM::Class StaticClass() {
			return BNM::Class("System", "Int16", BNM::Image("mscorlib.dll"));
		}
		
		System::Int16* m_value;
		static System::Int16* MaxValue;
		static System::Int16* MinValue;
		
		
	};
}
