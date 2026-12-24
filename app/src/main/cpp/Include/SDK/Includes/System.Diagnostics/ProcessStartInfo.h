#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Diagnostics {
		class ProcessStartInfo : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Diagnostics", "ProcessStartInfo", BNM::Image("System.dll"));
			}
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T fileName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("fileName");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_fileName(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("fileName");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T arguments() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("arguments");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_arguments(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("arguments");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T directory() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("directory");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_directory(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("directory");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T verb() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("verb");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_verb(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("verb");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Diagnostics.ProcessWindowStyle */
			template <typename T = int> T windowStyle() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("windowStyle");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Diagnostics.ProcessWindowStyle */
			void set_windowStyle(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("windowStyle");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T errorDialog() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("errorDialog");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_errorDialog(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("errorDialog");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> T errorDialogParentHandle() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("errorDialogParentHandle");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.IntPtr */
			void set_errorDialogParentHandle(BNM::Types::nuint value) {
				static BNM::Field<BNM::Types::nuint> __bnm__field__ = StaticClass().GetField("errorDialogParentHandle");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T useShellExecute() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("useShellExecute");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_useShellExecute(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("useShellExecute");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T userName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("userName");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_userName(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("userName");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T domain() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("domain");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_domain(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("domain");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Security.SecureString */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T password() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("password");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Security.SecureString */
			void set_password(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("password");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T passwordInClearText() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("passwordInClearText");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_passwordInClearText(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("passwordInClearText");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T loadUserProfile() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("loadUserProfile");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_loadUserProfile(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("loadUserProfile");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T redirectStandardInput() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("redirectStandardInput");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_redirectStandardInput(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("redirectStandardInput");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T redirectStandardOutput() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("redirectStandardOutput");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_redirectStandardOutput(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("redirectStandardOutput");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T redirectStandardError() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("redirectStandardError");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_redirectStandardError(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("redirectStandardError");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Text.Encoding */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T standardOutputEncoding() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("standardOutputEncoding");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Text.Encoding */
			void set_standardOutputEncoding(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("standardOutputEncoding");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Text.Encoding */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T standardErrorEncoding() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("standardErrorEncoding");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Text.Encoding */
			void set_standardErrorEncoding(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("standardErrorEncoding");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T createNoWindow() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("createNoWindow");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_createNoWindow(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("createNoWindow");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.WeakReference */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T weakParentProcess() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("weakParentProcess");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.WeakReference */
			void set_weakParentProcess(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("weakParentProcess");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Specialized.StringDictionary */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T environmentVariables() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("environmentVariables");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Specialized.StringDictionary */
			void set_environmentVariables(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("environmentVariables");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T empty() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("empty");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String[] */
			static void set_empty(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("empty");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.ObjectModel.Collection`1<System.String> */
			template <typename T = void* /*GENERICTYPE*/> T _argumentList() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_argumentList");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.ObjectModel.Collection`1<System.String> */
			void set__argumentList(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_argumentList");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.IDictionary`2<System.String,System.String> */
			template <typename T = void* /*GENERICTYPE*/> T environment() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("environment");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.IDictionary`2<System.String,System.String> */
			void set_environment(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("environment");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Text.Encoding */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T $StandardInputEncoding$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$StandardInputEncoding$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Text.Encoding */
			void set_$StandardInputEncoding$(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$StandardInputEncoding$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Collections.ObjectModel.Collection`1<System.String> */
			template <typename T = void* /*GENERICTYPE*/> T get_ArgumentList() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ArgumentList", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_Arguments() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Arguments", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Arguments(BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Arguments", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Collections.Specialized.StringDictionary */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_EnvironmentVariables() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_EnvironmentVariables", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_RedirectStandardInput() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_RedirectStandardInput", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_RedirectStandardInput(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_RedirectStandardInput", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_RedirectStandardOutput() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_RedirectStandardOutput", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_RedirectStandardOutput(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_RedirectStandardOutput", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_RedirectStandardError() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_RedirectStandardError", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_RedirectStandardError(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_RedirectStandardError", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Text.Encoding */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_StandardErrorEncoding() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_StandardErrorEncoding", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Text.Encoding */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_StandardOutputEncoding() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_StandardOutputEncoding", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_UseShellExecute() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_UseShellExecute", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_UseShellExecute(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_UseShellExecute", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_UserName() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_UserName", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Security.SecureString */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Password() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Password", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_Domain() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Domain", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_LoadUserProfile() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_LoadUserProfile", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_FileName() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_FileName", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_FileName(BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_FileName", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_WorkingDirectory() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_WorkingDirectory", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_WindowStyle(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_WindowStyle", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_HaveEnvVars() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_HaveEnvVars", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Text.Encoding */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_StandardInputEncoding() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_StandardInputEncoding", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
