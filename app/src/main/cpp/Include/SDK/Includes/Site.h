#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class Site : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "Site", BNM::Image("System.dll"));
		}
		
		/* @brief Orig Type: System.ComponentModel.IComponent */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T component() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("component");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.ComponentModel.IComponent */
		void set_component(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("component");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.ComponentModel.Container */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T container() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("container");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.ComponentModel.Container */
		void set_container(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("container");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T name() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("name");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		void set_name(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("name");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.ComponentModel.IComponent */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Component() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Component", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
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
		template <typename T = BNM::Structures::Mono::String*> T get_Name() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Name", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_Name(BNM::Structures::Mono::String* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Name", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		
	};
}
