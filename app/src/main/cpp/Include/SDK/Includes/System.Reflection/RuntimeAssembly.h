#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Reflection {
		class RuntimeAssembly : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Reflection", "RuntimeAssembly", BNM::Image("mscorlib.dll"));
			}
			
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> T _mono_assembly() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_mono_assembly");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.IntPtr */
			void set__mono_assembly(BNM::Types::nuint value) {
				static BNM::Field<BNM::Types::nuint> __bnm__field__ = StaticClass().GetField("_mono_assembly");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _evidence() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_evidence");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Object */
			void set__evidence(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_evidence");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Reflection.Assembly/ResolveEventHolder */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T resolve_event_holder() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("resolve_event_holder");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Reflection.Assembly/ResolveEventHolder */
			void set_resolve_event_holder(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("resolve_event_holder");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _minimum() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_minimum");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Object */
			void set__minimum(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_minimum");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _optional() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_optional");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Object */
			void set__optional(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_optional");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _refuse() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_refuse");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Object */
			void set__refuse(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_refuse");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _granted() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_granted");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Object */
			void set__granted(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_granted");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _denied() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_denied");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Object */
			void set__denied(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_denied");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T fromByteArray() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("fromByteArray");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_fromByteArray(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("fromByteArray");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T assemblyName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("assemblyName");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_assemblyName(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("assemblyName");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T GetObjectData(BNM::IL2CPP::Il2CppObject* info, BNM::IL2CPP::Il2CppObject* context) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetObjectData", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](info, context);
			}
			/* @brief Orig Type: System.Reflection.RuntimeAssembly */
			template <typename T = System::Reflection::RuntimeAssembly*> static T LoadWithPartialNameInternal(BNM::Structures::Mono::String* partialName, BNM::IL2CPP::Il2CppObject* securityEvidence, int stackMark) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LoadWithPartialNameInternal", 3);
				return __bnm__method__(partialName, securityEvidence, stackMark);
			}
			/* @brief Orig Type: System.Reflection.RuntimeAssembly */
			template <typename T = System::Reflection::RuntimeAssembly*> static T LoadWithPartialNameInternal_1(BNM::IL2CPP::Il2CppObject* an, BNM::IL2CPP::Il2CppObject* securityEvidence, int stackMark) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LoadWithPartialNameInternal", 3);
				return __bnm__method__(an, securityEvidence, stackMark);
			}
			/* @brief Orig Type: System.Reflection.AssemblyName */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetName(bool copiedName) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetName", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](copiedName);
			}
			/* @brief Orig Type: System.Type */
			template <typename T = BNM::MonoType*> T GetType(BNM::Structures::Mono::String* name, bool throwOnError, bool ignoreCase) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetType", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, throwOnError, ignoreCase);
			}
			/* @brief Orig Type: System.Reflection.Module */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetModule(BNM::Structures::Mono::String* name) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetModule", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name);
			}
			/* @brief Orig Type: System.Reflection.Module[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetModules(bool getResourceModules) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetModules", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](getResourceModules);
			}
			/* @brief Orig Type: System.Byte[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T GetAotId() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAotId", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T get_code_base(BNM::IL2CPP::Il2CppObject* a, bool escaped) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, bool))BNM::GetExternMethod("System.Reflection::RuntimeAssembly::get_code_base");
				return (T)__bnm__method__(a, escaped);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_location() {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("System.Reflection::RuntimeAssembly::get_location");
				return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T get_fullname(BNM::IL2CPP::Il2CppObject* a) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("System.Reflection::RuntimeAssembly::get_fullname");
				return (T)__bnm__method__(a);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T GetAotIdInternal(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* aotid) {
				static auto __bnm__method__ = (T(*)(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*))BNM::GetExternMethod("System.Reflection::RuntimeAssembly::GetAotIdInternal");
				return (T)__bnm__method__(aotid);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_ReflectionOnly() {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("System.Reflection::RuntimeAssembly::get_ReflectionOnly");
				return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T GetCodeBase(BNM::IL2CPP::Il2CppObject* a, bool escaped) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCodeBase", 2);
				return __bnm__method__(a, escaped);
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
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T GetManifestResourceInfoInternal(BNM::Structures::Mono::String* name, BNM::IL2CPP::Il2CppObject* info) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::Structures::Mono::String*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("System.Reflection::RuntimeAssembly::GetManifestResourceInfoInternal");
				return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, name, info);
			}
			/* @brief Orig Type: System.Reflection.ManifestResourceInfo */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetManifestResourceInfo(BNM::Structures::Mono::String* resourceName) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetManifestResourceInfo", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](resourceName);
			}
			/* @brief Orig Type: System.String[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetManifestResourceNames() {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("System.Reflection::RuntimeAssembly::GetManifestResourceNames");
				return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> T GetManifestResourceInternal(BNM::Structures::Mono::String* name, BNM::IL2CPP::Il2CppObject** size, BNM::IL2CPP::Il2CppObject** module) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::Structures::Mono::String*, BNM::IL2CPP::Il2CppObject**, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("System.Reflection::RuntimeAssembly::GetManifestResourceInternal");
				return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, name, size, module);
			}
			/* @brief Orig Type: System.IO.Stream */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetManifestResourceStream(BNM::Structures::Mono::String* name) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetManifestResourceStream", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name);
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
			/* @brief Orig Type: System.Reflection.Module[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetModulesInternal() {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("System.Reflection::RuntimeAssembly::GetModulesInternal");
				return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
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
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T ToString() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToString", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
