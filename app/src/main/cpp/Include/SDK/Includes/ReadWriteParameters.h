#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct ReadWriteParameters
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "ReadWriteParameters", BNM::Image("mscorlib.dll"));
		}
		
		BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* Buffer;
		int Offset;
		int Count;
		
		
	};
}
