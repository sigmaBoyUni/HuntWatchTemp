#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace Serialization {
			class OnDeserializingAttribute : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Runtime.Serialization", "OnDeserializingAttribute", BNM::Image("mscorlib.dll"));
				}
				
				
				
			};
		}
	}
}
