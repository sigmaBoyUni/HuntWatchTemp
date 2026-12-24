#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace Serialization {
			class ISurrogateSelector
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Runtime.Serialization", "ISurrogateSelector", BNM::Image("mscorlib.dll"));
				}
				
				
				/* @brief Orig Type: System.Runtime.Serialization.ISerializationSurrogate */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T GetSurrogate(BNM::MonoType* type, BNM::IL2CPP::Il2CppObject* context, BNM::IL2CPP::Il2CppObject** selector) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSurrogate", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](type, context, selector);
				}
				
			};
		}
	}
}
