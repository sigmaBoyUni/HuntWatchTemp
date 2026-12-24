#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace ComponentModel {
		class PropertyTabAttribute : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.ComponentModel", "PropertyTabAttribute", BNM::Image("System.dll"));
			}
			
			/* @brief Orig Type: System.Type[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _tabClasses() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_tabClasses");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Type[] */
			void set__tabClasses(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_tabClasses");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _tabClassNames() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_tabClassNames");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String[] */
			void set__tabClassNames(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_tabClassNames");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.ComponentModel.PropertyTabScope[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T $TabScopes$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$TabScopes$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.ComponentModel.PropertyTabScope[] */
			void set_$TabScopes$(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("$TabScopes$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Type[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_TabClasses() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_TabClasses", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_TabClassNames() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_TabClassNames", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.ComponentModel.PropertyTabScope[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_TabScopes() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_TabScopes", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_TabScopes(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_TabScopes", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T Equals(BNM::IL2CPP::Il2CppObject* other) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Equals", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](other);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T Equals_1(System::ComponentModel::PropertyTabAttribute* other) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Equals", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](other);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T GetHashCode() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetHashCode", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InitializeArrays(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* tabClassNames, int tabScopes) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitializeArrays", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](tabClassNames, tabScopes);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InitializeArrays_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* tabClasses, int tabScopes) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitializeArrays", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](tabClasses, tabScopes);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InitializeArrays_2(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* tabClassNames, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* tabClasses, int tabScopes) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitializeArrays", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](tabClassNames, tabClasses, tabScopes);
			}
			
		};
	}
}
