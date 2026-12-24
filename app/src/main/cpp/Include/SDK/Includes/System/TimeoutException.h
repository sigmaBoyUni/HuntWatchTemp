#pragma once
#include <BNMIncludes.hpp>

namespace System {
	class TimeoutException : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("System", "TimeoutException", BNM::Image("mscorlib.dll"));
		}
		
		
		
	};
}
