#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class ComNativeDescriptionProvider : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "ComNativeDescriptionProvider", BNM::Image("System.dll"));
		}
		
		/* @brief Orig Type: System.ComponentModel.IComNativeDescriptorHandler */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T _handler() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_handler");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.ComponentModel.IComNativeDescriptorHandler */
		void set__handler(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_handler");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.ComponentModel.IComNativeDescriptorHandler */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Handler() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Handler", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_Handler(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Handler", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.ComponentModel.ICustomTypeDescriptor */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetTypeDescriptor(BNM::MonoType* objectType, BNM::IL2CPP::Il2CppObject* instance) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTypeDescriptor", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](objectType, instance);
		}
		
	};
}
