#pragma once
#include <BNMIncludes.hpp>

namespace System {
	struct TypedReference
	{
		static BNM::Class StaticClass() {
			return BNM::Class("System", "TypedReference", BNM::Image("mscorlib.dll"));
		}
		
		BNM::IL2CPP::Il2CppObject* type;
		BNM::Types::nuint Value;
		BNM::Types::nuint Type;
		
		
	};
}
