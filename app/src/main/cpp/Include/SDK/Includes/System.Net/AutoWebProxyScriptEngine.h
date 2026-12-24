#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		class AutoWebProxyScriptEngine : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Net", "AutoWebProxyScriptEngine", BNM::Image("System.dll"));
			}
			
			/* @brief Orig Type: System.Uri */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T $AutomaticConfigurationScript$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$AutomaticConfigurationScript$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Uri */
			void set_$AutomaticConfigurationScript$(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$AutomaticConfigurationScript$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T $AutomaticallyDetectSettings$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$AutomaticallyDetectSettings$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_$AutomaticallyDetectSettings$(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$AutomaticallyDetectSettings$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Uri */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_AutomaticConfigurationScript() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AutomaticConfigurationScript", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_AutomaticConfigurationScript(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_AutomaticConfigurationScript", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_AutomaticallyDetectSettings() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AutomaticallyDetectSettings", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_AutomaticallyDetectSettings(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_AutomaticallyDetectSettings", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T GetProxies(BNM::IL2CPP::Il2CppObject* destination, BNM::IL2CPP::Il2CppObject** proxyList) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetProxies", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](destination, proxyList);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T GetProxies_1(BNM::IL2CPP::Il2CppObject* destination, BNM::IL2CPP::Il2CppObject** proxyList, BNM::IL2CPP::Il2CppObject* syncStatus) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetProxies", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](destination, proxyList, syncStatus);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Close() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Close", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Abort(BNM::IL2CPP::Il2CppObject* syncStatus) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Abort", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](syncStatus);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T CheckForChanges() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckForChanges", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
