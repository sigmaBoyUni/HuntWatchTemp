#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace ComponentModel {
		namespace Design {
			class ITypeDescriptorFilterService
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.ComponentModel.Design", "ITypeDescriptorFilterService", BNM::Image("System.dll"));
				}
				
				
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T FilterAttributes(BNM::IL2CPP::Il2CppObject* component, BNM::IL2CPP::Il2CppObject* attributes) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FilterAttributes", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](component, attributes);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T FilterEvents(BNM::IL2CPP::Il2CppObject* component, BNM::IL2CPP::Il2CppObject* events) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FilterEvents", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](component, events);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T FilterProperties(BNM::IL2CPP::Il2CppObject* component, BNM::IL2CPP::Il2CppObject* properties) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FilterProperties", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](component, properties);
				}
				
			};
		}
	}
}
