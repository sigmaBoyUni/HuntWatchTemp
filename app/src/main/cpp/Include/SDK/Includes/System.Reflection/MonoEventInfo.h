#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Reflection {
		struct MonoEventInfo
		{
			static BNM::Class StaticClass() {
				return BNM::Class("System.Reflection", "MonoEventInfo", BNM::Image("mscorlib.dll"));
			}
			
			BNM::MonoType* declaring_type;
			BNM::MonoType* reflected_type;
			BNM::Structures::Mono::String* name;
			BNM::IL2CPP::Il2CppObject* add_method;
			BNM::IL2CPP::Il2CppObject* remove_method;
			BNM::IL2CPP::Il2CppObject* raise_method;
			int attrs;
			BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* other_methods;
			
			
		};
	}
}
