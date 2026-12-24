#pragma once
#include <BNMIncludes.hpp>

namespace System {
	class ArrayTypeMismatchException : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("System", "ArrayTypeMismatchException", BNM::Image("mscorlib.dll"));
		}
		
		
		
	};
}
