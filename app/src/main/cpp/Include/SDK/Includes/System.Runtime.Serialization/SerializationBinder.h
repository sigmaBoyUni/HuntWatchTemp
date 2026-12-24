#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace Serialization {
			class SerializationBinder : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Runtime.Serialization", "SerializationBinder", BNM::Image("mscorlib.dll"));
				}
				
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> T BindToName(BNM::MonoType* serializedType, BNM::IL2CPP::Il2CppObject** assemblyName, BNM::IL2CPP::Il2CppObject** typeName) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BindToName", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](serializedType, assemblyName, typeName);
				}
				/* @brief Orig Type: System.Type */
				template <typename T = BNM::MonoType*> T BindToType(BNM::Structures::Mono::String* assemblyName, BNM::Structures::Mono::String* typeName) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BindToType", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](assemblyName, typeName);
				}
				
			};
		}
	}
}
