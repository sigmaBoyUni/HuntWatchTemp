#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Management {
			class XRGeneralSettings : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.XR.Management", "XRGeneralSettings", BNM::Image("Unity.XR.Management.dll"));
				}
				
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T k_SettingsKey() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_SettingsKey");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				static void set_k_SettingsKey(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("k_SettingsKey");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.XR.Management.XRGeneralSettings */
				template <typename T = UnityEngine::XR::Management::XRGeneralSettings*> static T s_RuntimeSettingsInstance() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_RuntimeSettingsInstance");
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.XR.Management.XRGeneralSettings */
				static void set_s_RuntimeSettingsInstance(UnityEngine::XR::Management::XRGeneralSettings* value) {
					static BNM::Field<UnityEngine::XR::Management::XRGeneralSettings*> __bnm__field__ = StaticClass().GetField("s_RuntimeSettingsInstance");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.XR.Management.XRManagerSettings */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T m_LoaderManagerInstance() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_LoaderManagerInstance");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.XR.Management.XRManagerSettings */
				void set_m_LoaderManagerInstance(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_LoaderManagerInstance");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T m_InitManagerOnStart() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_InitManagerOnStart");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_m_InitManagerOnStart(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_InitManagerOnStart");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.XR.Management.XRManagerSettings */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T m_XRManager() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_XRManager");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.XR.Management.XRManagerSettings */
				void set_m_XRManager(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_XRManager");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T m_ProviderIntialized() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ProviderIntialized");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_m_ProviderIntialized(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_ProviderIntialized");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T m_ProviderStarted() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ProviderStarted");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_m_ProviderStarted(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_ProviderStarted");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: UnityEngine.XR.Management.XRManagerSettings */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Manager() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Manager", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_Manager(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Manager", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: UnityEngine.XR.Management.XRGeneralSettings */
				template <typename T = UnityEngine::XR::Management::XRGeneralSettings*> static T get_Instance() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Instance", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: UnityEngine.XR.Management.XRManagerSettings */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_AssignedSettings() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AssignedSettings", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_InitManagerOnStart() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_InitManagerOnStart", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Awake() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Awake", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T Quit() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Quit", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Start() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Start", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnDestroy() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDestroy", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T AttemptInitializeXRSDKOnLoad() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AttemptInitializeXRSDKOnLoad", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T AttemptStartXRSDKOnBeforeSplashScreen() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AttemptStartXRSDKOnBeforeSplashScreen", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InitXRSDK() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitXRSDK", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T StartXRSDK() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StartXRSDK", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T StopXRSDK() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StopXRSDK", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T DeInitXRSDK() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeInitXRSDK", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
