#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace ComponentModel {
		class InheritanceAttribute : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.ComponentModel", "InheritanceAttribute", BNM::Image("System.dll"));
			}
			
			/* @brief Orig Type: System.ComponentModel.InheritanceAttribute */
			template <typename T = System::ComponentModel::InheritanceAttribute*> static T Inherited() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Inherited");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.ComponentModel.InheritanceAttribute */
			static void set_Inherited(System::ComponentModel::InheritanceAttribute* value) {
				static BNM::Field<System::ComponentModel::InheritanceAttribute*> __bnm__field__ = StaticClass().GetField("Inherited");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.ComponentModel.InheritanceAttribute */
			template <typename T = System::ComponentModel::InheritanceAttribute*> static T InheritedReadOnly() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("InheritedReadOnly");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.ComponentModel.InheritanceAttribute */
			static void set_InheritedReadOnly(System::ComponentModel::InheritanceAttribute* value) {
				static BNM::Field<System::ComponentModel::InheritanceAttribute*> __bnm__field__ = StaticClass().GetField("InheritedReadOnly");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.ComponentModel.InheritanceAttribute */
			template <typename T = System::ComponentModel::InheritanceAttribute*> static T NotInherited() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("NotInherited");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.ComponentModel.InheritanceAttribute */
			static void set_NotInherited(System::ComponentModel::InheritanceAttribute* value) {
				static BNM::Field<System::ComponentModel::InheritanceAttribute*> __bnm__field__ = StaticClass().GetField("NotInherited");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.ComponentModel.InheritanceAttribute */
			template <typename T = System::ComponentModel::InheritanceAttribute*> static T Default() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Default");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.ComponentModel.InheritanceAttribute */
			static void set_Default(System::ComponentModel::InheritanceAttribute* value) {
				static BNM::Field<System::ComponentModel::InheritanceAttribute*> __bnm__field__ = StaticClass().GetField("Default");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.ComponentModel.InheritanceLevel */
			template <typename T = int> T $InheritanceLevel$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$InheritanceLevel$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.ComponentModel.InheritanceLevel */
			void set_$InheritanceLevel$(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$InheritanceLevel$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.ComponentModel.InheritanceLevel */
			template <typename T = int> T get_InheritanceLevel() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_InheritanceLevel", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T Equals(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Equals", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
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
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T ToString() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToString", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
