#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace ComponentModel {
		class ToolboxItemAttribute : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.ComponentModel", "ToolboxItemAttribute", BNM::Image("System.dll"));
			}
			
			/* @brief Orig Type: System.Type */
			template <typename T = BNM::MonoType*> T _toolboxItemType() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_toolboxItemType");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Type */
			void set__toolboxItemType(BNM::MonoType* value) {
				static BNM::Field<BNM::MonoType*> __bnm__field__ = StaticClass().GetField("_toolboxItemType");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T _toolboxItemTypeName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_toolboxItemTypeName");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set__toolboxItemTypeName(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("_toolboxItemTypeName");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.ComponentModel.ToolboxItemAttribute */
			template <typename T = System::ComponentModel::ToolboxItemAttribute*> static T Default() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Default");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.ComponentModel.ToolboxItemAttribute */
			static void set_Default(System::ComponentModel::ToolboxItemAttribute* value) {
				static BNM::Field<System::ComponentModel::ToolboxItemAttribute*> __bnm__field__ = StaticClass().GetField("Default");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.ComponentModel.ToolboxItemAttribute */
			template <typename T = System::ComponentModel::ToolboxItemAttribute*> static T None() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("None");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.ComponentModel.ToolboxItemAttribute */
			static void set_None(System::ComponentModel::ToolboxItemAttribute* value) {
				static BNM::Field<System::ComponentModel::ToolboxItemAttribute*> __bnm__field__ = StaticClass().GetField("None");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T IsDefaultAttribute() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsDefaultAttribute", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Type */
			template <typename T = BNM::MonoType*> T get_ToolboxItemType() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ToolboxItemType", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_ToolboxItemTypeName() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ToolboxItemTypeName", 0);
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
