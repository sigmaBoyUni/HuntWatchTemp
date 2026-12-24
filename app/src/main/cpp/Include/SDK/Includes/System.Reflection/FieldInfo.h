#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Reflection {
		class FieldInfo : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Reflection", "FieldInfo", BNM::Image("mscorlib.dll"));
			}
			
			
			/* @brief Orig Type: System.Reflection.MemberTypes */
			template <typename T = int> T get_MemberType() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_MemberType", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Reflection.FieldAttributes */
			template <typename T = int> T get_Attributes() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Attributes", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Type */
			template <typename T = BNM::MonoType*> T get_FieldType() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_FieldType", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_IsInitOnly() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsInitOnly", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_IsLiteral() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsLiteral", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_IsNotSerialized() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsNotSerialized", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_IsStatic() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsStatic", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_IsPrivate() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsPrivate", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_IsPublic() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsPublic", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.RuntimeFieldHandle */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_FieldHandle() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_FieldHandle", 0);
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
			template <typename T = bool> static T op_Equality(System::Reflection::FieldInfo* left, System::Reflection::FieldInfo* right) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("op_Equality", 2);
				return __bnm__method__(left, right);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T op_Inequality(System::Reflection::FieldInfo* left, System::Reflection::FieldInfo* right) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("op_Inequality", 2);
				return __bnm__method__(left, right);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetValue(BNM::IL2CPP::Il2CppObject* obj) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetValue", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetValue(BNM::IL2CPP::Il2CppObject* obj, BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetValue", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj, $value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetValue_1(BNM::IL2CPP::Il2CppObject* obj, BNM::IL2CPP::Il2CppObject* $value, int invokeAttr, BNM::IL2CPP::Il2CppObject* binder, BNM::IL2CPP::Il2CppObject* culture) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetValue", 5);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj, $value, invokeAttr, binder, culture);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetValueDirect(BNM::IL2CPP::Il2CppObject* obj, BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetValueDirect", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj, $value);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetRawConstantValue() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetRawConstantValue", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Reflection.FieldInfo */
			template <typename T = System::Reflection::FieldInfo*> static T internal_from_handle_type(BNM::Types::nuint field_handle, BNM::Types::nuint type_handle) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Types::nuint))BNM::GetExternMethod("System.Reflection::FieldInfo::internal_from_handle_type");
				return (T)__bnm__method__(field_handle, type_handle);
			}
			/* @brief Orig Type: System.Reflection.FieldInfo */
			template <typename T = System::Reflection::FieldInfo*> static T GetFieldFromHandle(BNM::IL2CPP::Il2CppObject* handle) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFieldFromHandle", 1);
				return __bnm__method__(handle);
			}
			/* @brief Orig Type: System.Reflection.FieldInfo */
			template <typename T = System::Reflection::FieldInfo*> static T GetFieldFromHandle_1(BNM::IL2CPP::Il2CppObject* handle, BNM::IL2CPP::Il2CppObject* declaringType) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFieldFromHandle", 2);
				return __bnm__method__(handle, declaringType);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T GetFieldOffset() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFieldOffset", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Runtime.InteropServices.MarshalAsAttribute */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_marshal_info() {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("System.Reflection::FieldInfo::get_marshal_info");
				return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
			}
			/* @brief Orig Type: System.Object[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetPseudoCustomAttributes() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPseudoCustomAttributes", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Reflection.CustomAttributeData[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetPseudoCustomAttributesData() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPseudoCustomAttributesData", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
