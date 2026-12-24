#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Security {
		namespace AccessControl {
			class ObjectSecurity : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Security.AccessControl", "ObjectSecurity", BNM::Image("mscorlib.dll"));
				}
				
				
				
			};
		}
	}
}
