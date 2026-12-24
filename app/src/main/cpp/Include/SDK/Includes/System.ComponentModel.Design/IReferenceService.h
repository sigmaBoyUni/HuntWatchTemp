#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace ComponentModel {
		namespace Design {
			class IReferenceService
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.ComponentModel.Design", "IReferenceService", BNM::Image("System.dll"));
				}
				
				
				/* @brief Orig Type: System.Object */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T GetReference(BNM::Structures::Mono::String* name) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetReference", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T GetName(BNM::IL2CPP::Il2CppObject* reference) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetName", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](reference);
				}
				/* @brief Orig Type: System.Object[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetReferences(BNM::MonoType* baseType) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetReferences", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](baseType);
				}
				
			};
		}
	}
}
