#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace ComponentModel {
		namespace Design {
			class IComponentChangeService
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.ComponentModel.Design", "IComponentChangeService", BNM::Image("System.dll"));
				}
				
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnComponentChanged(BNM::IL2CPP::Il2CppObject* component, BNM::IL2CPP::Il2CppObject* member, BNM::IL2CPP::Il2CppObject* oldValue, BNM::IL2CPP::Il2CppObject* newValue) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnComponentChanged", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](component, member, oldValue, newValue);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnComponentChanging(BNM::IL2CPP::Il2CppObject* component, BNM::IL2CPP::Il2CppObject* member) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnComponentChanging", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](component, member);
				}
				
			};
		}
	}
}
