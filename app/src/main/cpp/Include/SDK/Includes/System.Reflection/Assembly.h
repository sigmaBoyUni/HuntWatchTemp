#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Reflection {
		class Assembly : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Reflection", "Assembly", BNM::Image("mscorlib.dll"));
			}
			
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_CodeBase() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CodeBase", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_EscapedCodeBase() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_EscapedCodeBase", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_FullName() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_FullName", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> T get_MonoAssembly() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_MonoAssembly", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_Location() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Location", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T GetObjectData(BNM::IL2CPP::Il2CppObject* info, BNM::IL2CPP::Il2CppObject* context) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetObjectData", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](info, context);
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
			/* @brief Orig Type: System.IO.Stream */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetManifestResourceStream(BNM::Structures::Mono::String* name) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetManifestResourceStream", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name);
			}
			/* @brief Orig Type: System.IO.Stream */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetManifestResourceStream_1(BNM::MonoType* type, BNM::Structures::Mono::String* name, bool skipSecurityCheck, int stackMark) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetManifestResourceStream", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](type, name, skipSecurityCheck, stackMark);
			}
			/* @brief Orig Type: System.IO.Stream */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetManifestResourceStream_2(BNM::Structures::Mono::String* name, int stackMark, bool skipSecurityCheck) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetManifestResourceStream", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, stackMark, skipSecurityCheck);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T GetSimpleName() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSimpleName", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Byte[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetPublicKey() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPublicKey", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Version */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetVersion() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetVersion", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Reflection.AssemblyNameFlags */
			template <typename T = int> T GetFlags() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFlags", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Type[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetTypes(bool exportedOnly) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, bool))BNM::GetExternMethod("System.Reflection::Assembly::GetTypes");
				return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, exportedOnly);
			}
			/* @brief Orig Type: System.Type[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetTypes_1() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTypes", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Type */
			template <typename T = BNM::MonoType*> T GetType(BNM::Structures::Mono::String* name, bool throwOnError) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetType", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, throwOnError);
			}
			/* @brief Orig Type: System.Type */
			template <typename T = BNM::MonoType*> T GetType_1(BNM::Structures::Mono::String* name) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetType", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name);
			}
			/* @brief Orig Type: System.Type */
			template <typename T = BNM::MonoType*> T InternalGetType(BNM::IL2CPP::Il2CppObject* module, BNM::Structures::Mono::String* name, bool throwOnError, bool ignoreCase) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, BNM::Structures::Mono::String*, bool, bool))BNM::GetExternMethod("System.Reflection::Assembly::InternalGetType");
				return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, module, name, throwOnError, ignoreCase);
			}
			/* @brief Orig Type: System.Reflection.AssemblyName */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetName(bool copiedName) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetName", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](copiedName);
			}
			/* @brief Orig Type: System.Reflection.AssemblyName */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetName_1() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetName", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T ToString() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToString", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Reflection.Assembly */
			template <typename T = System::Reflection::Assembly*> static T GetAssembly(BNM::MonoType* type) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAssembly", 1);
				return __bnm__method__(type);
			}
			/* @brief Orig Type: System.Reflection.Assembly */
			template <typename T = System::Reflection::Assembly*> static T GetEntryAssembly() {
				static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("System.Reflection::Assembly::GetEntryAssembly");
				return (T)__bnm__method__();
			}
			/* @brief Orig Type: System.Reflection.RuntimeAssembly */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T InternalGetSatelliteAssembly(BNM::Structures::Mono::String* name, BNM::IL2CPP::Il2CppObject* culture, BNM::IL2CPP::Il2CppObject* version, bool throwOnFileNotFound, int stackMark) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InternalGetSatelliteAssembly", 5);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, culture, version, throwOnFileNotFound, stackMark);
			}
			/* @brief Orig Type: System.Reflection.Assembly */
			template <typename T = System::Reflection::Assembly*> static T LoadFrom(BNM::Structures::Mono::String* assemblyFile, bool refOnly, int stackMark) {
				static auto __bnm__method__ = (T(*)(BNM::Structures::Mono::String*, bool, int))BNM::GetExternMethod("System.Reflection::Assembly::LoadFrom");
				return (T)__bnm__method__(assemblyFile, refOnly, stackMark);
			}
			/* @brief Orig Type: System.Reflection.Assembly */
			template <typename T = System::Reflection::Assembly*> static T Load(BNM::Structures::Mono::String* assemblyString) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Load", 1);
				return __bnm__method__(assemblyString);
			}
			/* @brief Orig Type: System.Reflection.Assembly */
			template <typename T = System::Reflection::Assembly*> static T ReflectionOnlyLoad(BNM::Structures::Mono::String* assemblyString) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReflectionOnlyLoad", 1);
				return __bnm__method__(assemblyString);
			}
			/* @brief Orig Type: System.Reflection.Assembly */
			template <typename T = System::Reflection::Assembly*> static T load_with_partial_name(BNM::Structures::Mono::String* name, BNM::IL2CPP::Il2CppObject* e) {
				static auto __bnm__method__ = (T(*)(BNM::Structures::Mono::String*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("System.Reflection::Assembly::load_with_partial_name");
				return (T)__bnm__method__(name, e);
			}
			/* @brief Orig Type: System.Reflection.Assembly */
			template <typename T = System::Reflection::Assembly*> static T LoadWithPartialName(BNM::Structures::Mono::String* partialName, BNM::IL2CPP::Il2CppObject* securityEvidence) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LoadWithPartialName", 2);
				return __bnm__method__(partialName, securityEvidence);
			}
			/* @brief Orig Type: System.Reflection.Assembly */
			template <typename T = System::Reflection::Assembly*> static T LoadWithPartialName_1(BNM::Structures::Mono::String* partialName, BNM::IL2CPP::Il2CppObject* securityEvidence, bool oldBehavior) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LoadWithPartialName", 3);
				return __bnm__method__(partialName, securityEvidence, oldBehavior);
			}
			/* @brief Orig Type: System.Reflection.Module[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetModules() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetModules", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Reflection.Module[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetModulesInternal() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetModulesInternal", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Reflection.Assembly */
			template <typename T = System::Reflection::Assembly*> static T GetExecutingAssembly() {
				static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("System.Reflection::Assembly::GetExecutingAssembly");
				return (T)__bnm__method__();
			}
			/* @brief Orig Type: System.Reflection.Assembly */
			template <typename T = System::Reflection::Assembly*> static T GetCallingAssembly() {
				static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("System.Reflection::Assembly::GetCallingAssembly");
				return (T)__bnm__method__();
			}
			/* @brief Orig Type: System.String[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetManifestResourceNames() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetManifestResourceNames", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Reflection.ManifestResourceInfo */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetManifestResourceInfo(BNM::Structures::Mono::String* resourceName) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetManifestResourceInfo", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](resourceName);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_ReflectionOnly() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ReflectionOnly", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T GetHashCode() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetHashCode", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T Equals(BNM::IL2CPP::Il2CppObject* o) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Equals", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](o);
			}
			/* @brief Orig Type: System.Exception */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T CreateNIE() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateNIE", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_IsFullyTrusted() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsFullyTrusted", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Type */
			template <typename T = BNM::MonoType*> T GetType_2(BNM::Structures::Mono::String* name, bool throwOnError, bool ignoreCase) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetType", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, throwOnError, ignoreCase);
			}
			/* @brief Orig Type: System.Reflection.Module */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetModule(BNM::Structures::Mono::String* name) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetModule", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name);
			}
			/* @brief Orig Type: System.Reflection.Module[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetModules_1(bool getResourceModules) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetModules", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](getResourceModules);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_IsDynamic() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsDynamic", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T op_Equality(System::Reflection::Assembly* left, System::Reflection::Assembly* right) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("op_Equality", 2);
				return __bnm__method__(left, right);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T op_Inequality(System::Reflection::Assembly* left, System::Reflection::Assembly* right) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("op_Inequality", 2);
				return __bnm__method__(left, right);
			}
			
		};
	}
}
