#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	class Application : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "Application", BNM::Image("UnityEngine.CoreModule.dll"));
		}
		
		/* @brief Orig Type: UnityEngine.Application/LowMemoryCallback */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T lowMemory() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("lowMemory");
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Application/LowMemoryCallback */
		static void set_lowMemory(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("lowMemory");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Application/LogCallback */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_LogCallbackHandler() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_LogCallbackHandler");
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Application/LogCallback */
		static void set_s_LogCallbackHandler(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_LogCallbackHandler");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Application/LogCallback */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_LogCallbackHandlerThreaded() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_LogCallbackHandlerThreaded");
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Application/LogCallback */
		static void set_s_LogCallbackHandlerThreaded(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_LogCallbackHandlerThreaded");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Action`1<System.Boolean> */
		template <typename T = void* /*GENERICTYPE*/> static T focusChanged() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("focusChanged");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Action`1<System.Boolean> */
		static void set_focusChanged(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("focusChanged");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Action`1<System.String> */
		template <typename T = void* /*GENERICTYPE*/> static T deepLinkActivated() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("deepLinkActivated");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Action`1<System.String> */
		static void set_deepLinkActivated(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("deepLinkActivated");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Func`1<System.Boolean> */
		template <typename T = void* /*GENERICTYPE*/> static T wantsToQuit() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("wantsToQuit");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Func`1<System.Boolean> */
		static void set_wantsToQuit(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("wantsToQuit");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Action */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T quitting() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("quitting");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Action */
		static void set_quitting(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("quitting");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Action */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T unloading() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("unloading");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Action */
		static void set_unloading(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("unloading");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Quit(int exitCode) {
			static auto __bnm__method__ = (T(*)(int))BNM::GetExternMethod("UnityEngine::Application::Quit");
			return (T)__bnm__method__(exitCode);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Quit_1() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Quit", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T get_isPlaying() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngine::Application::get_isPlaying");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T get_isFocused() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngine::Application::get_isFocused");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T get_runInBackground() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngine::Application::get_runInBackground");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T set_runInBackground(bool $value) {
			static auto __bnm__method__ = (T(*)(bool))BNM::GetExternMethod("UnityEngine::Application::set_runInBackground");
			return (T)__bnm__method__($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T HasProLicense() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngine::Application::HasProLicense");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T get_isBatchMode() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngine::Application::get_isBatchMode");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T get_dataPath() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngine::Application::get_dataPath");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T get_streamingAssetsPath() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngine::Application::get_streamingAssetsPath");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T get_persistentDataPath() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngine::Application::get_persistentDataPath");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T get_temporaryCachePath() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngine::Application::get_temporaryCachePath");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T get_absoluteURL() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngine::Application::get_absoluteURL");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T get_unityVersion() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngine::Application::get_unityVersion");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T get_version() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngine::Application::get_version");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T get_installerName() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngine::Application::get_installerName");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T get_identifier() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngine::Application::get_identifier");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: UnityEngine.ApplicationSandboxType */
		template <typename T = int> static T get_sandboxType() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngine::Application::get_sandboxType");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T get_productName() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngine::Application::get_productName");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T get_companyName() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngine::Application::get_companyName");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T OpenURL(BNM::Structures::Mono::String* url) {
			static auto __bnm__method__ = (T(*)(BNM::Structures::Mono::String*))BNM::GetExternMethod("UnityEngine::Application::OpenURL");
			return (T)__bnm__method__(url);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T get_targetFrameRate() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngine::Application::get_targetFrameRate");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SetLogCallbackDefined(bool defined) {
			static auto __bnm__method__ = (T(*)(bool))BNM::GetExternMethod("UnityEngine::Application::SetLogCallbackDefined");
			return (T)__bnm__method__(defined);
		}
		/* @brief Orig Type: UnityEngine.RuntimePlatform */
		template <typename T = int> static T get_platform() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngine::Application::get_platform");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T get_isMobilePlatform() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_isMobilePlatform", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: UnityEngine.SystemLanguage */
		template <typename T = int> static T get_systemLanguage() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngine::Application::get_systemLanguage");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: UnityEngine.NetworkReachability */
		template <typename T = int> static T get_internetReachability() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngine::Application::get_internetReachability");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T add_lowMemory(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_lowMemory", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T remove_lowMemory(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_lowMemory", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T CallLowMemory() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CallLowMemory", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T add_logMessageReceived(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_logMessageReceived", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T remove_logMessageReceived(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_logMessageReceived", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T add_logMessageReceivedThreaded(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_logMessageReceivedThreaded", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T remove_logMessageReceivedThreaded(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_logMessageReceivedThreaded", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T CallLogCallback(BNM::Structures::Mono::String* logString, BNM::Structures::Mono::String* stackTrace, int type, bool invokedOnMainThread) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CallLogCallback", 4);
			return __bnm__method__(logString, stackTrace, type, invokedOnMainThread);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T add_onBeforeRender(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_onBeforeRender", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T remove_onBeforeRender(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_onBeforeRender", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T add_focusChanged(void* /*GENERICTYPE*/ $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_focusChanged", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T remove_focusChanged(void* /*GENERICTYPE*/ $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_focusChanged", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T add_quitting(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_quitting", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T remove_quitting(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_quitting", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T Internal_ApplicationWantsToQuit() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Internal_ApplicationWantsToQuit", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Internal_ApplicationQuit() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Internal_ApplicationQuit", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Internal_ApplicationUnload() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Internal_ApplicationUnload", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T InvokeOnBeforeRender() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InvokeOnBeforeRender", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T InvokeFocusChanged(bool focus) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InvokeFocusChanged", 1);
			return __bnm__method__(focus);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T InvokeDeepLinkActivated(BNM::Structures::Mono::String* url) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InvokeDeepLinkActivated", 1);
			return __bnm__method__(url);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T get_isEditor() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_isEditor", 0);
			return __bnm__method__();
		}
		
	};
}
