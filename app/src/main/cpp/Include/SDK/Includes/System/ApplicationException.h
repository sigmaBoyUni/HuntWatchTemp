#pragma once
#include <BNMIncludes.hpp>

namespace System {
	class ApplicationException : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("System", "ApplicationException", BNM::Image("mscorlib.dll"));
		}
		
		
		
	};
}
