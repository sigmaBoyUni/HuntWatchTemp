#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Reflection {
		class Module : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Reflection", "Module", BNM::Image("mscorlib.dll"));
			}
			
			/* @brief Orig Type: System.Reflection.TypeFilter */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T FilterTypeName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("FilterTypeName");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Reflection.TypeFilter */
			static void set_FilterTypeName(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("FilterTypeName");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Reflection.TypeFilter */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T FilterTypeNameIgnoreCase() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("FilterTypeNameIgnoreCase");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Reflection.TypeFilter */
			static void set_FilterTypeNameIgnoreCase(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("FilterTypeNameIgnoreCase");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Reflection.BindingFlags */
			template <typename T = int> static T DefaultLookup() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DefaultLookup");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Reflection.BindingFlags */
			static void set_DefaultLookup(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("DefaultLookup");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Reflection.Assembly */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Assembly() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Assembly", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_FullyQualifiedName() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_FullyQualifiedName", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Guid */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_ModuleVersionId() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ModuleVersionId", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_ScopeName() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ScopeName", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T IsResource() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsResource", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T IsDefined(BNM::MonoType* attributeType, bool inherit) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsDefined", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](attributeType, inherit);
			}
			/* @brief Orig Type: System.Object[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetCustomAttributes(BNM::MonoType* attributeType, bool inherit) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCustomAttributes", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](attributeType, inherit);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T GetObjectData(BNM::IL2CPP::Il2CppObject* info, BNM::IL2CPP::Il2CppObject* context) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetObjectData", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](info, context);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T Equals(BNM::IL2CPP::Il2CppObject* o) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Equals", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](o);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T GetHashCode() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetHashCode", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T op_Equality(System::Reflection::Module* left, System::Reflection::Module* right) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("op_Equality", 2);
				return __bnm__method__(left, right);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T ToString() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToString", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T FilterTypeNameImpl(BNM::MonoType* cls, BNM::IL2CPP::Il2CppObject* filterCriteria) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FilterTypeNameImpl", 2);
				return __bnm__method__(cls, filterCriteria);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T FilterTypeNameIgnoreCaseImpl(BNM::MonoType* cls, BNM::IL2CPP::Il2CppObject* filterCriteria) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FilterTypeNameIgnoreCaseImpl", 2);
				return __bnm__method__(cls, filterCriteria);
			}
			/* @brief Orig Type: System.Guid */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetModuleVersionId() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetModuleVersionId", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
