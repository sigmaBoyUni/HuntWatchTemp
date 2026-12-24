#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace ComponentModel {
		class EventDescriptor : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.ComponentModel", "EventDescriptor", BNM::Image("System.dll"));
			}
			
			
			/* @brief Orig Type: System.Type */
			template <typename T = BNM::MonoType*> T get_ComponentType() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ComponentType", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Type */
			template <typename T = BNM::MonoType*> T get_EventType() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_EventType", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_IsMulticast() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsMulticast", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T AddEventHandler(BNM::IL2CPP::Il2CppObject* component, BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddEventHandler", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](component, $value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T RemoveEventHandler(BNM::IL2CPP::Il2CppObject* component, BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveEventHandler", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](component, $value);
			}
			
		};
	}
}
