#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Globalization {
		struct DaylightTimeStruct
		{
			static BNM::Class StaticClass() {
				return BNM::Class("System.Globalization", "DaylightTimeStruct", BNM::Image("mscorlib.dll"));
			}
			
			BNM::IL2CPP::Il2CppObject* Start;
			BNM::IL2CPP::Il2CppObject* End;
			BNM::IL2CPP::Il2CppObject* Delta;
			
			
		};
	}
}
