#pragma once
#include <BNMIncludes.hpp>

namespace System {
	class InvalidProgramException : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("System", "InvalidProgramException", BNM::Image("mscorlib.dll"));
		}
		
		
		
	};
}
