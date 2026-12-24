#pragma once
#include <BNMIncludes.hpp>

namespace Sirenix {
	namespace Serialization {
		class DefaultSerializationBinder : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Sirenix.Serialization", "DefaultSerializationBinder", BNM::Image("Sirenix.Serialization.dll"));
			}
			
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T ASSEMBLY_LOOKUP_LOCK() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ASSEMBLY_LOOKUP_LOCK");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Object */
			static void set_ASSEMBLY_LOOKUP_LOCK(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("ASSEMBLY_LOOKUP_LOCK");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.String,System.Reflection.Assembly> */
			template <typename T = void* /*GENERICTYPE*/> static T assemblyNameLookUp() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("assemblyNameLookUp");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.String,System.Reflection.Assembly> */
			static void set_assemblyNameLookUp(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("assemblyNameLookUp");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.String,System.Type> */
			template <typename T = void* /*GENERICTYPE*/> static T customTypeNameToTypeBindings() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("customTypeNameToTypeBindings");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.String,System.Type> */
			static void set_customTypeNameToTypeBindings(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("customTypeNameToTypeBindings");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T TYPETONAME_LOCK() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("TYPETONAME_LOCK");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Object */
			static void set_TYPETONAME_LOCK(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("TYPETONAME_LOCK");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.Type,System.String> */
			template <typename T = void* /*GENERICTYPE*/> static T nameMap() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("nameMap");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.Type,System.String> */
			static void set_nameMap(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("nameMap");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T NAMETOTYPE_LOCK() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("NAMETOTYPE_LOCK");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Object */
			static void set_NAMETOTYPE_LOCK(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("NAMETOTYPE_LOCK");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.String,System.Type> */
			template <typename T = void* /*GENERICTYPE*/> static T typeMap() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("typeMap");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.String,System.Type> */
			static void set_typeMap(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("typeMap");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T ASSEMBLY_REGISTER_QUEUE_LOCK() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ASSEMBLY_REGISTER_QUEUE_LOCK");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Object */
			static void set_ASSEMBLY_REGISTER_QUEUE_LOCK(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("ASSEMBLY_REGISTER_QUEUE_LOCK");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<System.Reflection.Assembly> */
			template <typename T = void* /*GENERICTYPE*/> static T assembliesQueuedForRegister() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("assembliesQueuedForRegister");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<System.Reflection.Assembly> */
			static void set_assembliesQueuedForRegister(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("assembliesQueuedForRegister");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<System.AssemblyLoadEventArgs> */
			template <typename T = void* /*GENERICTYPE*/> static T assemblyLoadEventsQueuedForRegister() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("assemblyLoadEventsQueuedForRegister");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<System.AssemblyLoadEventArgs> */
			static void set_assemblyLoadEventsQueuedForRegister(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("assemblyLoadEventsQueuedForRegister");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T RegisterAllQueuedAssembliesRepeating() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RegisterAllQueuedAssembliesRepeating", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T RegisterQueuedAssemblies() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RegisterQueuedAssemblies", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T RegisterQueuedAssemblyLoadEvents() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RegisterQueuedAssemblyLoadEvents", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T RegisterAssembly(BNM::IL2CPP::Il2CppObject* assembly) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RegisterAssembly", 1);
				return __bnm__method__(assembly);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T BindToName(BNM::MonoType* type, BNM::IL2CPP::Il2CppObject* debugContext) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BindToName", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](type, debugContext);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ContainsType(BNM::Structures::Mono::String* typeName) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ContainsType", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](typeName);
			}
			/* @brief Orig Type: System.Type */
			template <typename T = BNM::MonoType*> T BindToType(BNM::Structures::Mono::String* typeName, BNM::IL2CPP::Il2CppObject* debugContext) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BindToType", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](typeName, debugContext);
			}
			/* @brief Orig Type: System.Type */
			template <typename T = BNM::MonoType*> T ParseTypeName(BNM::Structures::Mono::String* typeName, BNM::IL2CPP::Il2CppObject* debugContext) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ParseTypeName", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](typeName, debugContext);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ParseName(BNM::Structures::Mono::String* fullName, BNM::IL2CPP::Il2CppObject** typeName, BNM::IL2CPP::Il2CppObject** assemblyName) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ParseName", 3);
				return __bnm__method__(fullName, typeName, assemblyName);
			}
			/* @brief Orig Type: System.Type */
			template <typename T = BNM::MonoType*> T ParseGenericAndOrArrayType(BNM::Structures::Mono::String* typeName, BNM::IL2CPP::Il2CppObject* debugContext) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ParseGenericAndOrArrayType", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](typeName, debugContext);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T TryParseGenericAndOrArrayTypeName(BNM::Structures::Mono::String* typeName, BNM::IL2CPP::Il2CppObject** actualTypeName, BNM::IL2CPP::Il2CppObject** isGeneric, BNM::IL2CPP::Il2CppObject** genericArgNames, BNM::IL2CPP::Il2CppObject** isArray, BNM::IL2CPP::Il2CppObject** arrayRank) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryParseGenericAndOrArrayTypeName", 6);
				return __bnm__method__(typeName, actualTypeName, isGeneric, genericArgNames, isArray, arrayRank);
			}
			/* @brief Orig Type: System.Char */
			template <typename T = char> static T Peek(BNM::Structures::Mono::String* str, int i, int ahead) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Peek", 3);
				return __bnm__method__(str, i, ahead);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T ReadGenericArg(BNM::Structures::Mono::String* typeName, BNM::IL2CPP::Il2CppObject* i, BNM::IL2CPP::Il2CppObject** argName) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadGenericArg", 3);
				return __bnm__method__(typeName, i, argName);
			}
			
		};
	}
}
