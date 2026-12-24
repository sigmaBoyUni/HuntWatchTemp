#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct DefaultTypeDescriptor
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "DefaultTypeDescriptor", BNM::Image("System.dll"));
		}
		
		BNM::IL2CPP::Il2CppObject* _node;
		BNM::MonoType* _objectType;
		BNM::IL2CPP::Il2CppObject* _instance;
		
		
	};
}
