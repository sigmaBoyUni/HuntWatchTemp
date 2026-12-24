#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Resources {
		struct ResourceLocator
		{
			static BNM::Class StaticClass() {
				return BNM::Class("System.Resources", "ResourceLocator", BNM::Image("mscorlib.dll"));
			}
			
			BNM::IL2CPP::Il2CppObject* _value;
			int _dataPos;
			
			
		};
	}
}
