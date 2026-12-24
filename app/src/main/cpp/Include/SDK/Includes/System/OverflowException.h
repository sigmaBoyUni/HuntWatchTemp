#pragma once
#include <BNMIncludes.hpp>

namespace System {
	class OverflowException : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("System", "OverflowException", BNM::Image("mscorlib.dll"));
		}
		
		
		
	};
}
