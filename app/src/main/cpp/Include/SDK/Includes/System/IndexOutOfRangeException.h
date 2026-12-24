#pragma once
#include <BNMIncludes.hpp>

namespace System {
	class IndexOutOfRangeException : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("System", "IndexOutOfRangeException", BNM::Image("mscorlib.dll"));
		}
		
		
		
	};
}
