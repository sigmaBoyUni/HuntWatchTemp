#pragma once
#include <BNMIncludes.hpp>

namespace System {
	class OutOfMemoryException : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("System", "OutOfMemoryException", BNM::Image("mscorlib.dll"));
		}
		
		
		
	};
}
