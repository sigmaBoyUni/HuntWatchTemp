#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct DateMapping
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "DateMapping", BNM::Image("mscorlib.dll"));
		}
		
		int HijriMonthsLengthFlags;
		BNM::IL2CPP::Il2CppObject* GregorianDate;
		
		
	};
}
