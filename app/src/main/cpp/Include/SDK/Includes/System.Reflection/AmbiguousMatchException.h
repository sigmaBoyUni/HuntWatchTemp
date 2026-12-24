#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Reflection {
		class AmbiguousMatchException : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Reflection", "AmbiguousMatchException", BNM::Image("mscorlib.dll"));
			}
			
			
			
		};
	}
}
