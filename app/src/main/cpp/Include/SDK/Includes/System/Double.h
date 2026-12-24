#pragma once
#include <BNMIncludes.hpp>

namespace System {
	struct Double
	{
		static BNM::Class StaticClass() {
			return BNM::Class("System", "Double", BNM::Image("mscorlib.dll"));
		}
		
		System::Double* m_value;
		static System::Double* MinValue;
		static System::Double* MaxValue;
		static System::Double* Epsilon;
		static System::Double* NegativeInfinity;
		static System::Double* PositiveInfinity;
		static System::Double* NaN;
		static System::Double* NegativeZero;
		
		
	};
}
