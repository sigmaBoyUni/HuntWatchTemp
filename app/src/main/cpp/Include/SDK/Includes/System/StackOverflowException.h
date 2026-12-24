#pragma once
#include <BNMIncludes.hpp>

namespace System {
	class StackOverflowException : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("System", "StackOverflowException", BNM::Image("mscorlib.dll"));
		}
		
		
		
	};
}
