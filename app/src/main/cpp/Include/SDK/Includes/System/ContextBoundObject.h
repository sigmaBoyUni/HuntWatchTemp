#pragma once
#include <BNMIncludes.hpp>

namespace System {
	class ContextBoundObject : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("System", "ContextBoundObject", BNM::Image("mscorlib.dll"));
		}
		
		
		
	};
}
