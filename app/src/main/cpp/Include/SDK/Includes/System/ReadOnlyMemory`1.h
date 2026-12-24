#pragma once
#include <BNMIncludes.hpp>

namespace System {
	struct ReadOnlyMemory$1
	{
		static BNM::Class StaticClass() {
			return BNM::Class("System", "ReadOnlyMemory`1", BNM::Image("mscorlib.dll"));
		}
		
		BNM::IL2CPP::Il2CppObject* _object;
		int _index;
		int _length;
		
		
	};
}
