#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace Serialization {
			class DeserializationEventHandler : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Runtime.Serialization", "DeserializationEventHandler", BNM::Image("mscorlib.dll"));
				}
				
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Invoke(BNM::IL2CPP::Il2CppObject* sender) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](sender);
				}
				
			};
		}
	}
}
