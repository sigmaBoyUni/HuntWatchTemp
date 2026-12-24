#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace Serialization {
			class IFormatter
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Runtime.Serialization", "IFormatter", BNM::Image("mscorlib.dll"));
				}
				
				
				/* @brief Orig Type: System.Object */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T Deserialize(BNM::IL2CPP::Il2CppObject* serializationStream) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Deserialize", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](serializationStream);
				}
				
			};
		}
	}
}
