#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace ComponentModel {
		class Component : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.ComponentModel", "Component", BNM::Image("System.dll"));
			}
			
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T EventDisposed() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("EventDisposed");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Object */
			static void set_EventDisposed(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("EventDisposed");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.ComponentModel.ISite */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T site() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("site");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.ComponentModel.ISite */
			void set_site(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("site");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.ComponentModel.EventHandlerList */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T events() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("events");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.ComponentModel.EventHandlerList */
			void set_events(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("events");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Finalize() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Finalize", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_CanRaiseEvents() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CanRaiseEvents", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_CanRaiseEventsInternal() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CanRaiseEventsInternal", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T add_Disposed(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_Disposed", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T remove_Disposed(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_Disposed", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.ComponentModel.EventHandlerList */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Events() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Events", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.ComponentModel.ISite */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Site() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Site", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Site(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Site", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Dispose() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Dispose_1(bool disposing) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](disposing);
			}
			/* @brief Orig Type: System.ComponentModel.IContainer */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Container() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Container", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetService(BNM::MonoType* service) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetService", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](service);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_DesignMode() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_DesignMode", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T ToString() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToString", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
