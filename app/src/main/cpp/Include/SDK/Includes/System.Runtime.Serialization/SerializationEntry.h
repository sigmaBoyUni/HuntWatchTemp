#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace Serialization {
			struct SerializationEntry
			{
				static BNM::Class StaticClass() {
					return BNM::Class("System.Runtime.Serialization", "SerializationEntry", BNM::Image("mscorlib.dll"));
				}
				
				BNM::Structures::Mono::String* _name;
				BNM::IL2CPP::Il2CppObject* _value;
				BNM::MonoType* _type;
				
				
			};
		}
	}
}
