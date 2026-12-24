#pragma once
#include <BNMIncludes.hpp>

namespace System {
	class ContextStaticAttribute : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("System", "ContextStaticAttribute", BNM::Image("mscorlib.dll"));
		}
		
		
		
	};
}
