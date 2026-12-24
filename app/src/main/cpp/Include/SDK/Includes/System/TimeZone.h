#pragma once
#include <BNMIncludes.hpp>

namespace System {
	class TimeZone : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("System", "TimeZone", BNM::Image("mscorlib.dll"));
		}
		
		
		
	};
}
