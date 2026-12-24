#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct DefaultExtendedTypeDescriptor
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "DefaultExtendedTypeDescriptor", BNM::Image("System.dll"));
		}
		
		BNM::IL2CPP::Il2CppObject* _node;
		BNM::IL2CPP::Il2CppObject* _instance;
		
		
	};
}
