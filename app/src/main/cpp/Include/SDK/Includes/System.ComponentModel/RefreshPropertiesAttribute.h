#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace ComponentModel {
		class RefreshPropertiesAttribute : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.ComponentModel", "RefreshPropertiesAttribute", BNM::Image("System.dll"));
			}
			
			/* @brief Orig Type: System.ComponentModel.RefreshPropertiesAttribute */
			template <typename T = System::ComponentModel::RefreshPropertiesAttribute*> static T All() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("All");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.ComponentModel.RefreshPropertiesAttribute */
			static void set_All(System::ComponentModel::RefreshPropertiesAttribute* value) {
				static BNM::Field<System::ComponentModel::RefreshPropertiesAttribute*> __bnm__field__ = StaticClass().GetField("All");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.ComponentModel.RefreshPropertiesAttribute */
			template <typename T = System::ComponentModel::RefreshPropertiesAttribute*> static T Repaint() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Repaint");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.ComponentModel.RefreshPropertiesAttribute */
			static void set_Repaint(System::ComponentModel::RefreshPropertiesAttribute* value) {
				static BNM::Field<System::ComponentModel::RefreshPropertiesAttribute*> __bnm__field__ = StaticClass().GetField("Repaint");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.ComponentModel.RefreshPropertiesAttribute */
			template <typename T = System::ComponentModel::RefreshPropertiesAttribute*> static T Default() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Default");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.ComponentModel.RefreshPropertiesAttribute */
			static void set_Default(System::ComponentModel::RefreshPropertiesAttribute* value) {
				static BNM::Field<System::ComponentModel::RefreshPropertiesAttribute*> __bnm__field__ = StaticClass().GetField("Default");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.ComponentModel.RefreshProperties */
			template <typename T = int> T refresh() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("refresh");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.ComponentModel.RefreshProperties */
			void set_refresh(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("refresh");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.ComponentModel.RefreshProperties */
			template <typename T = int> T get_RefreshProperties() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_RefreshProperties", 0);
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
			
		};
	}
}
