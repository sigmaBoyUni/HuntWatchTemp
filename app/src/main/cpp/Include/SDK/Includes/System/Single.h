#pragma once
#include <BNMIncludes.hpp>

namespace System {
	struct Single
	{
		static BNM::Class StaticClass() {
			return BNM::Class("System", "Single", BNM::Image("mscorlib.dll"));
		}
		
		System::Single* m_value;
		static System::Single* MinValue;
		static System::Single* Epsilon;
		static System::Single* MaxValue;
		static System::Single* PositiveInfinity;
		static System::Single* NegativeInfinity;
		static System::Single* NaN;
		static System::Single* NegativeZero;
		
		
	};
}
