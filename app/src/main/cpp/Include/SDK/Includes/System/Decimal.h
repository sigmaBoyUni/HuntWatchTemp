#pragma once
#include <BNMIncludes.hpp>

namespace System {
	struct Decimal
	{
		static BNM::Class StaticClass() {
			return BNM::Class("System", "Decimal", BNM::Image("mscorlib.dll"));
		}
		
		static int SignMask;
		static int ScaleMask;
		static int ScaleShift;
		static System::Decimal* Zero;
		static System::Decimal* One;
		static System::Decimal* MinusOne;
		static System::Decimal* MaxValue;
		static System::Decimal* MinValue;
		int flags;
		int hi;
		int lo;
		int mid;
		BNM::Types::ulong ulomidLE;
		
		
	};
}
