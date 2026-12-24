#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace ComponentModel {
		namespace Design {
			class ITypeResolutionService
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.ComponentModel.Design", "ITypeResolutionService", BNM::Image("System.dll"));
				}
				
				
				/* @brief Orig Type: System.Type */
				template <typename T = BNM::MonoType*> T GetType(BNM::Structures::Mono::String* name) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetType", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T GetPathOfAssembly(BNM::IL2CPP::Il2CppObject* name) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPathOfAssembly", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name);
				}
				
			};
		}
	}
}
