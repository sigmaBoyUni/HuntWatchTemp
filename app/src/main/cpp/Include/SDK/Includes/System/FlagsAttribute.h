#pragma once
#include <BNMIncludes.hpp>

namespace System {
	class FlagsAttribute : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("System", "FlagsAttribute", BNM::Image("mscorlib.dll"));
		}
		
		
		
	};
}
