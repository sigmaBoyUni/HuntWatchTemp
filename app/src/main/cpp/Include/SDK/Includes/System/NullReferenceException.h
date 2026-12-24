#pragma once
#include <BNMIncludes.hpp>

namespace System {
	class NullReferenceException : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("System", "NullReferenceException", BNM::Image("mscorlib.dll"));
		}
		
		
		
	};
}
