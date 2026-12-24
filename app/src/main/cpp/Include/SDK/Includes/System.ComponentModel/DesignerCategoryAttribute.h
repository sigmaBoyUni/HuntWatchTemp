#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace ComponentModel {
		class DesignerCategoryAttribute : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.ComponentModel", "DesignerCategoryAttribute", BNM::Image("System.dll"));
			}
			
			/* @brief Orig Type: System.ComponentModel.DesignerCategoryAttribute */
			template <typename T = System::ComponentModel::DesignerCategoryAttribute*> static T Component() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Component");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.ComponentModel.DesignerCategoryAttribute */
			static void set_Component(System::ComponentModel::DesignerCategoryAttribute* value) {
				static BNM::Field<System::ComponentModel::DesignerCategoryAttribute*> __bnm__field__ = StaticClass().GetField("Component");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.ComponentModel.DesignerCategoryAttribute */
			template <typename T = System::ComponentModel::DesignerCategoryAttribute*> static T Default() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Default");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.ComponentModel.DesignerCategoryAttribute */
			static void set_Default(System::ComponentModel::DesignerCategoryAttribute* value) {
				static BNM::Field<System::ComponentModel::DesignerCategoryAttribute*> __bnm__field__ = StaticClass().GetField("Default");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.ComponentModel.DesignerCategoryAttribute */
			template <typename T = System::ComponentModel::DesignerCategoryAttribute*> static T Form() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Form");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.ComponentModel.DesignerCategoryAttribute */
			static void set_Form(System::ComponentModel::DesignerCategoryAttribute* value) {
				static BNM::Field<System::ComponentModel::DesignerCategoryAttribute*> __bnm__field__ = StaticClass().GetField("Form");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.ComponentModel.DesignerCategoryAttribute */
			template <typename T = System::ComponentModel::DesignerCategoryAttribute*> static T Generic() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Generic");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.ComponentModel.DesignerCategoryAttribute */
			static void set_Generic(System::ComponentModel::DesignerCategoryAttribute* value) {
				static BNM::Field<System::ComponentModel::DesignerCategoryAttribute*> __bnm__field__ = StaticClass().GetField("Generic");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T $Category$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Category$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_$Category$(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("$Category$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_Category() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Category", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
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
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_TypeId() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_TypeId", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
