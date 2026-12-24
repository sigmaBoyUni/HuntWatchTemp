#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Reflection {
		class TargetInvocationException : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Reflection", "TargetInvocationException", BNM::Image("mscorlib.dll"));
			}
			
			
			
		};
	}
}
