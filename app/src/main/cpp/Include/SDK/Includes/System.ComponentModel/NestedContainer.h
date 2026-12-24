#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace ComponentModel {
		class NestedContainer : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.ComponentModel", "NestedContainer", BNM::Image("System.dll"));
			}
			
			/* @brief Orig Type: System.ComponentModel.IComponent */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T $Owner$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Owner$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.ComponentModel.IComponent */
			void set_$Owner$(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$Owner$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.ComponentModel.IComponent */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Owner() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Owner", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_OwnerName() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_OwnerName", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.ComponentModel.ISite */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T CreateSite(BNM::IL2CPP::Il2CppObject* component, BNM::Structures::Mono::String* name) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateSite", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](component, name);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Dispose(bool disposing) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](disposing);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetService(BNM::MonoType* service) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetService", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](service);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnOwnerDisposed(BNM::IL2CPP::Il2CppObject* sender, BNM::IL2CPP::Il2CppObject* e) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnOwnerDisposed", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](sender, e);
			}
			
		};
	}
}
