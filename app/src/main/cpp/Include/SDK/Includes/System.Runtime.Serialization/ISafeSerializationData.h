#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace Serialization {
			class ISafeSerializationData
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Runtime.Serialization", "ISafeSerializationData", BNM::Image("mscorlib.dll"));
				}
				
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> T CompleteDeserialization(BNM::IL2CPP::Il2CppObject* deserialized) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CompleteDeserialization", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](deserialized);
				}
				
			};
		}
	}
}
