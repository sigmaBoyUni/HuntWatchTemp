#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Reflection {
		struct MonoPropertyInfo
		{
			static BNM::Class StaticClass() {
				return BNM::Class("System.Reflection", "MonoPropertyInfo", BNM::Image("mscorlib.dll"));
			}
			
			BNM::MonoType* parent;
			BNM::MonoType* declaring_type;
			BNM::Structures::Mono::String* name;
			BNM::IL2CPP::Il2CppObject* get_method;
			BNM::IL2CPP::Il2CppObject* set_method;
			int attrs;
			
			
		};
	}
}
