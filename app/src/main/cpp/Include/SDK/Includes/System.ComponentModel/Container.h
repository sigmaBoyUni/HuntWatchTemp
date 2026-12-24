#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace ComponentModel {
		class Container : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.ComponentModel", "Container", BNM::Image("System.dll"));
			}
			
			/* @brief Orig Type: System.ComponentModel.ISite[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T sites() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("sites");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.ComponentModel.ISite[] */
			void set_sites(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("sites");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T siteCount() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("siteCount");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_siteCount(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("siteCount");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.ComponentModel.ComponentCollection */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T components() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("components");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.ComponentModel.ComponentCollection */
			void set_components(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("components");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.ComponentModel.ContainerFilterService */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T filter() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("filter");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.ComponentModel.ContainerFilterService */
			void set_filter(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("filter");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T checkedFilter() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("checkedFilter");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_checkedFilter(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("checkedFilter");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T syncObj() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("syncObj");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Object */
			void set_syncObj(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("syncObj");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Finalize() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Finalize", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Add(BNM::IL2CPP::Il2CppObject* component) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Add", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](component);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Add_1(BNM::IL2CPP::Il2CppObject* component, BNM::Structures::Mono::String* name) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Add", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](component, name);
			}
			/* @brief Orig Type: System.ComponentModel.ISite */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T CreateSite(BNM::IL2CPP::Il2CppObject* component, BNM::Structures::Mono::String* name) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateSite", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](component, name);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Dispose() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Dispose_1(bool disposing) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](disposing);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetService(BNM::MonoType* service) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetService", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](service);
			}
			/* @brief Orig Type: System.ComponentModel.ComponentCollection */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Components() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Components", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Remove(BNM::IL2CPP::Il2CppObject* component) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Remove", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](component);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Remove_1(BNM::IL2CPP::Il2CppObject* component, bool preserveSite) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Remove", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](component, preserveSite);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T RemoveWithoutUnsiting(BNM::IL2CPP::Il2CppObject* component) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveWithoutUnsiting", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](component);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ValidateName(BNM::IL2CPP::Il2CppObject* component, BNM::Structures::Mono::String* name) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ValidateName", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](component, name);
			}
			
		};
	}
}
