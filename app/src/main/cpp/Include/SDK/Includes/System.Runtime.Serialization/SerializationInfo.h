#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace Serialization {
			class SerializationInfo : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Runtime.Serialization", "SerializationInfo", BNM::Image("mscorlib.dll"));
				}
				
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T defaultSize() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("defaultSize");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_defaultSize(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("defaultSize");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T s_mscorlibAssemblySimpleName() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_mscorlibAssemblySimpleName");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				static void set_s_mscorlibAssemblySimpleName(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("s_mscorlibAssemblySimpleName");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T s_mscorlibFileName() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_mscorlibFileName");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				static void set_s_mscorlibFileName(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("s_mscorlibFileName");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T m_members() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_members");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String[] */
				void set_m_members(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_members");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Object[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T m_data() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_data");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Object[] */
				void set_m_data(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_data");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Type[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T m_types() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_types");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Type[] */
				void set_m_types(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_types");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.String,System.Int32> */
				template <typename T = void* /*GENERICTYPE*/> T m_nameToIndex() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_nameToIndex");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.String,System.Int32> */
				void set_m_nameToIndex(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_nameToIndex");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T m_currMember() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_currMember");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_m_currMember(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_currMember");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Runtime.Serialization.IFormatterConverter */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T m_converter() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_converter");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Runtime.Serialization.IFormatterConverter */
				void set_m_converter(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_converter");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T m_fullTypeName() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_fullTypeName");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				void set_m_fullTypeName(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("m_fullTypeName");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T m_assemName() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_assemName");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				void set_m_assemName(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("m_assemName");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Type */
				template <typename T = BNM::MonoType*> T objectType() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("objectType");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Type */
				void set_objectType(BNM::MonoType* value) {
					static BNM::Field<BNM::MonoType*> __bnm__field__ = StaticClass().GetField("objectType");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T isFullTypeNameSetExplicit() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("isFullTypeNameSetExplicit");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_isFullTypeNameSetExplicit(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("isFullTypeNameSetExplicit");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T isAssemblyNameSetExplicit() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("isAssemblyNameSetExplicit");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_isAssemblyNameSetExplicit(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("isAssemblyNameSetExplicit");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T requireSameTokenInPartialTrust() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("requireSameTokenInPartialTrust");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_requireSameTokenInPartialTrust(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("requireSameTokenInPartialTrust");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T get_FullTypeName() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_FullTypeName", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T get_AssemblyName() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AssemblyName", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SetType(BNM::MonoType* type) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetType", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](type);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T Compare(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* a, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* b) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Compare", 2);
					return __bnm__method__(a, b);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T DemandForUnsafeAssemblyNameAssignments(BNM::Structures::Mono::String* originalAssemblyName, BNM::Structures::Mono::String* newAssemblyName) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DemandForUnsafeAssemblyNameAssignments", 2);
					return __bnm__method__(originalAssemblyName, newAssemblyName);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T IsAssemblyNameAssignmentSafe(BNM::Structures::Mono::String* originalAssemblyName, BNM::Structures::Mono::String* newAssemblyName) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsAssemblyNameAssignmentSafe", 2);
					return __bnm__method__(originalAssemblyName, newAssemblyName);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_MemberCount() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_MemberCount", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Type */
				template <typename T = BNM::MonoType*> T get_ObjectType() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ObjectType", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_IsFullTypeNameSetExplicit() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsFullTypeNameSetExplicit", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_IsAssemblyNameSetExplicit() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsAssemblyNameSetExplicit", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Runtime.Serialization.SerializationInfoEnumerator */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T GetEnumerator() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEnumerator", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ExpandArrays() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ExpandArrays", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T AddValue(BNM::Structures::Mono::String* name, BNM::IL2CPP::Il2CppObject* $value, BNM::MonoType* type) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddValue", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, $value, type);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T AddValue_1(BNM::Structures::Mono::String* name, BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddValue", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, $value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T AddValue_2(BNM::Structures::Mono::String* name, bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddValue", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, $value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T AddValue_3(BNM::Structures::Mono::String* name, BNM::Types::byte $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddValue", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, $value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T AddValue_4(BNM::Structures::Mono::String* name, short $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddValue", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, $value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T AddValue_5(BNM::Structures::Mono::String* name, int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddValue", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, $value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T AddValue_6(BNM::Structures::Mono::String* name, int64_t $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddValue", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, $value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T AddValue_7(BNM::Structures::Mono::String* name, BNM::Types::ulong $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddValue", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, $value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T AddValue_8(BNM::Structures::Mono::String* name, float $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddValue", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, $value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T AddValue_9(BNM::Structures::Mono::String* name, BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddValue", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, $value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T AddValueInternal(BNM::Structures::Mono::String* name, BNM::IL2CPP::Il2CppObject* $value, BNM::MonoType* type) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddValueInternal", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, $value, type);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T UpdateValue(BNM::Structures::Mono::String* name, BNM::IL2CPP::Il2CppObject* $value, BNM::MonoType* type) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateValue", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, $value, type);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T FindElement(BNM::Structures::Mono::String* name) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindElement", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name);
				}
				/* @brief Orig Type: System.Object */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T GetElement(BNM::Structures::Mono::String* name, BNM::IL2CPP::Il2CppObject** foundType) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetElement", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, foundType);
				}
				/* @brief Orig Type: System.Object */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T GetElementNoThrow(BNM::Structures::Mono::String* name, BNM::IL2CPP::Il2CppObject** foundType) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetElementNoThrow", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, foundType);
				}
				/* @brief Orig Type: System.Object */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T GetValue(BNM::Structures::Mono::String* name, BNM::MonoType* type) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetValue", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, type);
				}
				/* @brief Orig Type: System.Object */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T GetValueNoThrow(BNM::Structures::Mono::String* name, BNM::MonoType* type) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetValueNoThrow", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, type);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T GetBoolean(BNM::Structures::Mono::String* name) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetBoolean", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T GetInt32(BNM::Structures::Mono::String* name) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetInt32", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name);
				}
				/* @brief Orig Type: System.Int64 */
				template <typename T = int64_t> T GetInt64(BNM::Structures::Mono::String* name) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetInt64", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T GetSingle(BNM::Structures::Mono::String* name) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSingle", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T GetString(BNM::Structures::Mono::String* name) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetString", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name);
				}
				
			};
		}
	}
}
