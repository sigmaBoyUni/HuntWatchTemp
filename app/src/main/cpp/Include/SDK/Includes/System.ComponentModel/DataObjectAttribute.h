#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace ComponentModel {
		class DataObjectAttribute : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.ComponentModel", "DataObjectAttribute", BNM::Image("System.dll"));
			}
			
			/* @brief Orig Type: System.ComponentModel.DataObjectAttribute */
			template <typename T = System::ComponentModel::DataObjectAttribute*> static T DataObject() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DataObject");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.ComponentModel.DataObjectAttribute */
			static void set_DataObject(System::ComponentModel::DataObjectAttribute* value) {
				static BNM::Field<System::ComponentModel::DataObjectAttribute*> __bnm__field__ = StaticClass().GetField("DataObject");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.ComponentModel.DataObjectAttribute */
			template <typename T = System::ComponentModel::DataObjectAttribute*> static T NonDataObject() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("NonDataObject");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.ComponentModel.DataObjectAttribute */
			static void set_NonDataObject(System::ComponentModel::DataObjectAttribute* value) {
				static BNM::Field<System::ComponentModel::DataObjectAttribute*> __bnm__field__ = StaticClass().GetField("NonDataObject");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.ComponentModel.DataObjectAttribute */
			template <typename T = System::ComponentModel::DataObjectAttribute*> static T Default() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Default");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.ComponentModel.DataObjectAttribute */
			static void set_Default(System::ComponentModel::DataObjectAttribute* value) {
				static BNM::Field<System::ComponentModel::DataObjectAttribute*> __bnm__field__ = StaticClass().GetField("Default");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T $IsDataObject$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$IsDataObject$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_$IsDataObject$(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$IsDataObject$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_IsDataObject() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsDataObject", 0);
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
