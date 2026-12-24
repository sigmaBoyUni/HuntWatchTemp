#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace ComponentModel {
		class DesignerSerializationVisibilityAttribute : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.ComponentModel", "DesignerSerializationVisibilityAttribute", BNM::Image("System.dll"));
			}
			
			/* @brief Orig Type: System.ComponentModel.DesignerSerializationVisibilityAttribute */
			template <typename T = System::ComponentModel::DesignerSerializationVisibilityAttribute*> static T Content() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Content");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.ComponentModel.DesignerSerializationVisibilityAttribute */
			static void set_Content(System::ComponentModel::DesignerSerializationVisibilityAttribute* value) {
				static BNM::Field<System::ComponentModel::DesignerSerializationVisibilityAttribute*> __bnm__field__ = StaticClass().GetField("Content");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.ComponentModel.DesignerSerializationVisibilityAttribute */
			template <typename T = System::ComponentModel::DesignerSerializationVisibilityAttribute*> static T Hidden() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Hidden");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.ComponentModel.DesignerSerializationVisibilityAttribute */
			static void set_Hidden(System::ComponentModel::DesignerSerializationVisibilityAttribute* value) {
				static BNM::Field<System::ComponentModel::DesignerSerializationVisibilityAttribute*> __bnm__field__ = StaticClass().GetField("Hidden");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.ComponentModel.DesignerSerializationVisibilityAttribute */
			template <typename T = System::ComponentModel::DesignerSerializationVisibilityAttribute*> static T Visible() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Visible");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.ComponentModel.DesignerSerializationVisibilityAttribute */
			static void set_Visible(System::ComponentModel::DesignerSerializationVisibilityAttribute* value) {
				static BNM::Field<System::ComponentModel::DesignerSerializationVisibilityAttribute*> __bnm__field__ = StaticClass().GetField("Visible");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.ComponentModel.DesignerSerializationVisibilityAttribute */
			template <typename T = System::ComponentModel::DesignerSerializationVisibilityAttribute*> static T Default() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Default");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.ComponentModel.DesignerSerializationVisibilityAttribute */
			static void set_Default(System::ComponentModel::DesignerSerializationVisibilityAttribute* value) {
				static BNM::Field<System::ComponentModel::DesignerSerializationVisibilityAttribute*> __bnm__field__ = StaticClass().GetField("Default");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.ComponentModel.DesignerSerializationVisibility */
			template <typename T = int> T $Visibility$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Visibility$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.ComponentModel.DesignerSerializationVisibility */
			void set_$Visibility$(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$Visibility$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.ComponentModel.DesignerSerializationVisibility */
			template <typename T = int> T get_Visibility() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Visibility", 0);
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
			
		};
	}
}
