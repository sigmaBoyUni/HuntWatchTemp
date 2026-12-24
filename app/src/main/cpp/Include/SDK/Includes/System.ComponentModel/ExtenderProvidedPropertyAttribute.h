#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace ComponentModel {
		class ExtenderProvidedPropertyAttribute : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.ComponentModel", "ExtenderProvidedPropertyAttribute", BNM::Image("System.dll"));
			}
			
			/* @brief Orig Type: System.ComponentModel.PropertyDescriptor */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T $ExtenderProperty$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$ExtenderProperty$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.ComponentModel.PropertyDescriptor */
			void set_$ExtenderProperty$(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$ExtenderProperty$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.ComponentModel.IExtenderProvider */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T $Provider$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Provider$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.ComponentModel.IExtenderProvider */
			void set_$Provider$(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$Provider$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Type */
			template <typename T = BNM::MonoType*> T $ReceiverType$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$ReceiverType$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Type */
			void set_$ReceiverType$(BNM::MonoType* value) {
				static BNM::Field<BNM::MonoType*> __bnm__field__ = StaticClass().GetField("$ReceiverType$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.ComponentModel.ExtenderProvidedPropertyAttribute */
			template <typename T = System::ComponentModel::ExtenderProvidedPropertyAttribute*> static T Create(BNM::IL2CPP::Il2CppObject* extenderProperty, BNM::MonoType* receiverType, BNM::IL2CPP::Il2CppObject* provider) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Create", 3);
				return __bnm__method__(extenderProperty, receiverType, provider);
			}
			/* @brief Orig Type: System.ComponentModel.PropertyDescriptor */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_ExtenderProperty() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ExtenderProperty", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_ExtenderProperty(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ExtenderProperty", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.ComponentModel.IExtenderProvider */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Provider() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Provider", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Provider(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Provider", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Type */
			template <typename T = BNM::MonoType*> T get_ReceiverType() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ReceiverType", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_ReceiverType(BNM::MonoType* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ReceiverType", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T Equals(BNM::IL2CPP::Il2CppObject* obj) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Equals", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T GetHashCode() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetHashCode", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T IsDefaultAttribute() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsDefaultAttribute", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
