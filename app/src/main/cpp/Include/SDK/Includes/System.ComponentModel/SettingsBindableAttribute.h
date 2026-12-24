#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace ComponentModel {
		class SettingsBindableAttribute : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.ComponentModel", "SettingsBindableAttribute", BNM::Image("System.dll"));
			}
			
			/* @brief Orig Type: System.ComponentModel.SettingsBindableAttribute */
			template <typename T = System::ComponentModel::SettingsBindableAttribute*> static T Yes() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Yes");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.ComponentModel.SettingsBindableAttribute */
			static void set_Yes(System::ComponentModel::SettingsBindableAttribute* value) {
				static BNM::Field<System::ComponentModel::SettingsBindableAttribute*> __bnm__field__ = StaticClass().GetField("Yes");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.ComponentModel.SettingsBindableAttribute */
			template <typename T = System::ComponentModel::SettingsBindableAttribute*> static T No() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("No");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.ComponentModel.SettingsBindableAttribute */
			static void set_No(System::ComponentModel::SettingsBindableAttribute* value) {
				static BNM::Field<System::ComponentModel::SettingsBindableAttribute*> __bnm__field__ = StaticClass().GetField("No");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T $Bindable$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Bindable$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_$Bindable$(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$Bindable$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_Bindable() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Bindable", 0);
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
			
		};
	}
}
