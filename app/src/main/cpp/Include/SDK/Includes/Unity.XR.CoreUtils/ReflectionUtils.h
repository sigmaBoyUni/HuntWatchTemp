#pragma once
#include <BNMIncludes.hpp>

namespace Unity {
	namespace XR {
		namespace CoreUtils {
			class ReflectionUtils

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Unity.XR.CoreUtils", "ReflectionUtils", BNM::Image("Unity.XR.CoreUtils.dll"));
				}
				
				/* @brief Orig Type: System.Reflection.Assembly[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T s_Assemblies() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_Assemblies");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Reflection.Assembly[] */
				static void set_s_Assemblies(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("s_Assemblies");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.List`1<System.Type[]> */
				template <typename T = void* /*GENERICTYPE*/> static T s_TypesPerAssembly() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_TypesPerAssembly");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.List`1<System.Type[]> */
				static void set_s_TypesPerAssembly(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("s_TypesPerAssembly");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.List`1<System.Collections.Generic.Dictionary`2<System.String,System.Type>> */
				template <typename T = void* /*GENERICTYPE*/> static T s_AssemblyTypeMaps() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_AssemblyTypeMaps");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.List`1<System.Collections.Generic.Dictionary`2<System.String,System.Type>> */
				static void set_s_AssemblyTypeMaps(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("s_AssemblyTypeMaps");
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Reflection.Assembly[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T GetCachedAssemblies() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCachedAssemblies", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Collections.Generic.List`1<System.Type[]> */
				template <typename T = void* /*GENERICTYPE*/> static T GetCachedTypesPerAssembly() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCachedTypesPerAssembly", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Collections.Generic.List`1<System.Collections.Generic.Dictionary`2<System.String,System.Type>> */
				template <typename T = void* /*GENERICTYPE*/> static T GetCachedAssemblyTypeMaps() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCachedAssemblyTypeMaps", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T PreWarmTypeCache() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PreWarmTypeCache", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T ForEachAssembly(void* /*GENERICTYPE*/ callback) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ForEachAssembly", 1);
					return __bnm__method__(callback);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T ForEachType(void* /*GENERICTYPE*/ callback) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ForEachType", 1);
					return __bnm__method__(callback);
				}
				/* @brief Orig Type: System.Type */
				template <typename T = BNM::MonoType*> static T FindType(void* /*GENERICTYPE*/ predicate) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindType", 1);
					return __bnm__method__(predicate);
				}
				/* @brief Orig Type: System.Type */
				template <typename T = BNM::MonoType*> static T FindTypeByFullName(BNM::Structures::Mono::String* fullName) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindTypeByFullName", 1);
					return __bnm__method__(fullName);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T FindTypesBatch(void* /*GENERICTYPE*/ predicates, void* /*GENERICTYPE*/ resultList) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindTypesBatch", 2);
					return __bnm__method__(predicates, resultList);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T FindTypesByFullNameBatch(void* /*GENERICTYPE*/ typeNames, void* /*GENERICTYPE*/ resultList) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindTypesByFullNameBatch", 2);
					return __bnm__method__(typeNames, resultList);
				}
				/* @brief Orig Type: System.Type */
				template <typename T = BNM::MonoType*> static T FindTypeInAssemblyByFullName(BNM::Structures::Mono::String* assemblyName, BNM::Structures::Mono::String* typeName) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindTypeInAssemblyByFullName", 2);
					return __bnm__method__(assemblyName, typeName);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T NicifyVariableName(BNM::Structures::Mono::String* name) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("NicifyVariableName", 1);
					return __bnm__method__(name);
				}
				
			};
		}
	}
}
