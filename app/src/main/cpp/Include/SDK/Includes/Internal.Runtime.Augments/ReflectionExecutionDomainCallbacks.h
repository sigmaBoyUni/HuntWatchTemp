#pragma once
#include <BNMIncludes.hpp>

namespace Internal {
	namespace Runtime {
		namespace Augments {
			class ReflectionExecutionDomainCallbacks : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Internal.Runtime.Augments", "ReflectionExecutionDomainCallbacks", BNM::Image("mscorlib.dll"));
				}
				
				
				/* @brief Orig Type: System.Exception */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T CreateMissingMetadataException(BNM::MonoType* attributeType) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateMissingMetadataException", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](attributeType);
				}
				
			};
		}
	}
}
