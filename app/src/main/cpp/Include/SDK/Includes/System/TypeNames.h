#pragma once
#include <BNMIncludes.hpp>

namespace System {
	class TypeNames : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("System", "TypeNames", BNM::Image("mscorlib.dll"));
		}
		
		
		
	};
}
