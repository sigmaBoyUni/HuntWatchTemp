#pragma once
#include <BNMIncludes.hpp>

namespace Mono {
	namespace Security {
		namespace Cryptography {
			class KeyPairPersistence : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Mono.Security.Cryptography", "KeyPairPersistence", BNM::Image("mscorlib.dll"));
				}
				
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T _userPathExists() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_userPathExists");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				static void set__userPathExists(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_userPathExists");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T _userPath() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_userPath");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				static void set__userPath(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("_userPath");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T _machinePathExists() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_machinePathExists");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				static void set__machinePathExists(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_machinePathExists");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T _machinePath() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_machinePath");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				static void set__machinePath(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("_machinePath");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Security.Cryptography.CspParameters */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _params() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_params");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Security.Cryptography.CspParameters */
				void set__params(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_params");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T _keyvalue() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_keyvalue");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				void set__keyvalue(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("_keyvalue");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T _filename() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_filename");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				void set__filename(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("_filename");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T _container() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_container");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				void set__container(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("_container");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Object */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T lockobj() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("lockobj");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Object */
				static void set_lockobj(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("lockobj");
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T get_Filename() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Filename", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T get_KeyValue() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_KeyValue", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_KeyValue(BNM::Structures::Mono::String* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_KeyValue", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Security.Cryptography.CspParameters */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Parameters() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Parameters", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T Load() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Load", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Save() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Save", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Remove() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Remove", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T get_UserPath() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_UserPath", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T get_MachinePath() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_MachinePath", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T _CanSecure(void* /*POINTER*/ root) {
					static auto __bnm__method__ = (T(*)(void* /*POINTER*/))BNM::GetExternMethod("Mono.Security.Cryptography::KeyPairPersistence::_CanSecure");
					return (T)__bnm__method__(root);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T _ProtectUser(void* /*POINTER*/ path) {
					static auto __bnm__method__ = (T(*)(void* /*POINTER*/))BNM::GetExternMethod("Mono.Security.Cryptography::KeyPairPersistence::_ProtectUser");
					return (T)__bnm__method__(path);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T _ProtectMachine(void* /*POINTER*/ path) {
					static auto __bnm__method__ = (T(*)(void* /*POINTER*/))BNM::GetExternMethod("Mono.Security.Cryptography::KeyPairPersistence::_ProtectMachine");
					return (T)__bnm__method__(path);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T _IsUserProtected(void* /*POINTER*/ path) {
					static auto __bnm__method__ = (T(*)(void* /*POINTER*/))BNM::GetExternMethod("Mono.Security.Cryptography::KeyPairPersistence::_IsUserProtected");
					return (T)__bnm__method__(path);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T _IsMachineProtected(void* /*POINTER*/ path) {
					static auto __bnm__method__ = (T(*)(void* /*POINTER*/))BNM::GetExternMethod("Mono.Security.Cryptography::KeyPairPersistence::_IsMachineProtected");
					return (T)__bnm__method__(path);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T CanSecure(BNM::Structures::Mono::String* path) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CanSecure", 1);
					return __bnm__method__(path);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T ProtectUser(BNM::Structures::Mono::String* path) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProtectUser", 1);
					return __bnm__method__(path);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T ProtectMachine(BNM::Structures::Mono::String* path) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProtectMachine", 1);
					return __bnm__method__(path);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T IsUserProtected(BNM::Structures::Mono::String* path) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsUserProtected", 1);
					return __bnm__method__(path);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T IsMachineProtected(BNM::Structures::Mono::String* path) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsMachineProtected", 1);
					return __bnm__method__(path);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_CanChange() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CanChange", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_UseDefaultKeyContainer() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_UseDefaultKeyContainer", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_UseMachineKeyStore() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_UseMachineKeyStore", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T get_ContainerName() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ContainerName", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Security.Cryptography.CspParameters */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T Copy(BNM::IL2CPP::Il2CppObject* p) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Copy", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](p);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T FromXml(BNM::Structures::Mono::String* xml) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FromXml", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](xml);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T ToXml() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToXml", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
