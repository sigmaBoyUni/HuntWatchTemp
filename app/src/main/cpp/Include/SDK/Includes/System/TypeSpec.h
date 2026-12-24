#pragma once
#include <BNMIncludes.hpp>

namespace System {
	class TypeSpec : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("System", "TypeSpec", BNM::Image("mscorlib.dll"));
		}
		
		/* @brief Orig Type: System.TypeIdentifier */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T name() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("name");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.TypeIdentifier */
		void set_name(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("name");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T assembly_name() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("assembly_name");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		void set_assembly_name(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("assembly_name");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<System.TypeIdentifier> */
		template <typename T = void* /*GENERICTYPE*/> T nested() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("nested");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<System.TypeIdentifier> */
		void set_nested(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("nested");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<System.TypeSpec> */
		template <typename T = void* /*GENERICTYPE*/> T generic_params() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("generic_params");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<System.TypeSpec> */
		void set_generic_params(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("generic_params");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<System.ModifierSpec> */
		template <typename T = void* /*GENERICTYPE*/> T modifier_spec() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("modifier_spec");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<System.ModifierSpec> */
		void set_modifier_spec(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("modifier_spec");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T is_byref() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("is_byref");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_is_byref(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("is_byref");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T display_fullname() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("display_fullname");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		void set_display_fullname(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("display_fullname");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_HasModifiers() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_HasModifiers", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T GetDisplayFullName(int flags) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDisplayFullName", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](flags);
		}
		/* @brief Orig Type: System.Text.StringBuilder */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetModifierString(BNM::IL2CPP::Il2CppObject* sb) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetModifierString", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](sb);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T get_DisplayFullName() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_DisplayFullName", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.TypeSpec */
		template <typename T = System::TypeSpec*> static T Parse(BNM::Structures::Mono::String* typeName) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Parse", 1);
			return __bnm__method__(typeName);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T UnescapeInternalName(BNM::Structures::Mono::String* displayName) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnescapeInternalName", 1);
			return __bnm__method__(displayName);
		}
		/* @brief Orig Type: System.Type */
		template <typename T = BNM::MonoType*> T Resolve(void* /*GENERICTYPE*/ assemblyResolver, void* /*GENERICTYPE*/ typeResolver, bool throwOnError, bool ignoreCase, int stackMark) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Resolve", 5);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](assemblyResolver, typeResolver, throwOnError, ignoreCase, stackMark);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T AddName(BNM::Structures::Mono::String* type_name) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddName", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](type_name);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T AddModifier(BNM::IL2CPP::Il2CppObject* md) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddModifier", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](md);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SkipSpace(BNM::Structures::Mono::String* name, BNM::IL2CPP::Il2CppObject* pos) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SkipSpace", 2);
			return __bnm__method__(name, pos);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T BoundCheck(int idx, BNM::Structures::Mono::String* s) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BoundCheck", 2);
			return __bnm__method__(idx, s);
		}
		/* @brief Orig Type: System.TypeIdentifier */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T ParsedTypeIdentifier(BNM::Structures::Mono::String* displayName) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ParsedTypeIdentifier", 1);
			return __bnm__method__(displayName);
		}
		/* @brief Orig Type: System.TypeSpec */
		template <typename T = System::TypeSpec*> static T Parse_1(BNM::Structures::Mono::String* name, BNM::IL2CPP::Il2CppObject* p, bool is_recurse, bool allow_aqn) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Parse", 4);
			return __bnm__method__(name, p, is_recurse, allow_aqn);
		}
		
	};
}
