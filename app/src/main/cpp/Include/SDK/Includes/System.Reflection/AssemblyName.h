#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Reflection {
		class AssemblyName : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Reflection", "AssemblyName", BNM::Image("mscorlib.dll"));
			}
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T name() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("name");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_name(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("name");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T codebase() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("codebase");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_codebase(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("codebase");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T major() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("major");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_major(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("major");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T minor() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("minor");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_minor(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("minor");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T build() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("build");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_build(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("build");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T revision() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("revision");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_revision(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("revision");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Globalization.CultureInfo */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T cultureinfo() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("cultureinfo");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Globalization.CultureInfo */
			void set_cultureinfo(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("cultureinfo");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Reflection.AssemblyNameFlags */
			template <typename T = int> T flags() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("flags");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Reflection.AssemblyNameFlags */
			void set_flags(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("flags");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Configuration.Assemblies.AssemblyHashAlgorithm */
			template <typename T = int> T hashalg() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("hashalg");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Configuration.Assemblies.AssemblyHashAlgorithm */
			void set_hashalg(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("hashalg");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Reflection.StrongNameKeyPair */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T keypair() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("keypair");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Reflection.StrongNameKeyPair */
			void set_keypair(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("keypair");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T publicKey() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("publicKey");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte[] */
			void set_publicKey(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("publicKey");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T keyToken() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("keyToken");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte[] */
			void set_keyToken(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("keyToken");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Configuration.Assemblies.AssemblyVersionCompatibility */
			template <typename T = int> T versioncompat() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("versioncompat");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Configuration.Assemblies.AssemblyVersionCompatibility */
			void set_versioncompat(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("versioncompat");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Version */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T version() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("version");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Version */
			void set_version(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("version");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Reflection.ProcessorArchitecture */
			template <typename T = int> T processor_architecture() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("processor_architecture");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Reflection.ProcessorArchitecture */
			void set_processor_architecture(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("processor_architecture");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Reflection.AssemblyContentType */
			template <typename T = int> T contentType() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("contentType");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Reflection.AssemblyContentType */
			void set_contentType(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("contentType");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T ParseAssemblyName(BNM::Types::nuint name, BNM::IL2CPP::Il2CppObject** aname, BNM::IL2CPP::Il2CppObject** is_version_definited, BNM::IL2CPP::Il2CppObject** is_token_defined) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::IL2CPP::Il2CppObject**, BNM::IL2CPP::Il2CppObject**, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("System.Reflection::AssemblyName::ParseAssemblyName");
				return (T)__bnm__method__(name, aname, is_version_definited, is_token_defined);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_Name() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Name", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Name(BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Name", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Globalization.CultureInfo */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_CultureInfo() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CultureInfo", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_CultureInfo(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_CultureInfo", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Reflection.AssemblyNameFlags */
			template <typename T = int> T get_Flags() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Flags", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Flags(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Flags", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_FullName() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_FullName", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Version */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Version() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Version", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Version(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Version", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T ToString() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToString", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Byte[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetPublicKey() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPublicKey", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Byte[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetPublicKeyToken() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPublicKeyToken", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_IsPublicKeyValid() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsPublicKeyValid", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Byte[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T InternalGetPublicKeyToken() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InternalGetPublicKeyToken", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T get_public_token(void* /*POINTER*/ token, void* /*POINTER*/ pubkey, int len) {
				static auto __bnm__method__ = (T(*)(void* /*POINTER*/, void* /*POINTER*/, int))BNM::GetExternMethod("System.Reflection::AssemblyName::get_public_token");
				return (T)__bnm__method__(token, pubkey, len);
			}
			/* @brief Orig Type: System.Byte[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T ComputePublicKeyToken() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ComputePublicKeyToken", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetPublicKey(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* publicKey) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetPublicKey", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](publicKey);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T GetObjectData(BNM::IL2CPP::Il2CppObject* info, BNM::IL2CPP::Il2CppObject* context) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetObjectData", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](info, context);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Clone() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Clone", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnDeserialization(BNM::IL2CPP::Il2CppObject* sender) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDeserialization", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](sender);
			}
			/* @brief Orig Type: Mono.MonoAssemblyName* */
			template <typename T = void* /*POINTER*/> static T GetNativeName(BNM::Types::nuint assembly_ptr) {
				static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("System.Reflection::AssemblyName::GetNativeName");
				return (T)__bnm__method__(assembly_ptr);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T FillName(void* /*POINTER*/ native, BNM::Structures::Mono::String* codeBase, bool addVersion, bool addPublickey, bool defaultToken, bool assemblyRef) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FillName", 6);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](native, codeBase, addVersion, addPublickey, defaultToken, assemblyRef);
			}
			/* @brief Orig Type: System.Reflection.AssemblyName */
			template <typename T = System::Reflection::AssemblyName*> static T Create(BNM::IL2CPP::Il2CppObject* assembly, bool fillCodebase) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Create", 2);
				return __bnm__method__(assembly, fillCodebase);
			}
			
		};
	}
}
