#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				namespace AffordanceSystem {
					namespace Receiver {
						class BaseAffordanceStateReceiver$1 : public BNM::UnityEngine::MonoBehaviour
						{
							public:
							static BNM::Class StaticClass() {
								return BNM::Class("UnityEngine.XR.Interaction.Toolkit.AffordanceSystem.Receiver", "BaseAffordanceStateReceiver`1", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
							}
							
							/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.AffordanceSystem.State.BaseAffordanceStateProvider */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T m_AffordanceStateProvider() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_AffordanceStateProvider");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.AffordanceSystem.State.BaseAffordanceStateProvider */
							void set_m_AffordanceStateProvider(BNM::IL2CPP::Il2CppObject* value) {
								static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_AffordanceStateProvider");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: System.Boolean */
							template <typename T = bool> T m_ReplaceIdleStateValueWithInitialValue() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ReplaceIdleStateValueWithInitialValue");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: System.Boolean */
							void set_m_ReplaceIdleStateValueWithInitialValue(bool value) {
								static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_ReplaceIdleStateValueWithInitialValue");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.AffordanceSystem.Theme.BaseAffordanceTheme`1<T> */
							template <typename T = void* /*GENERICTYPE*/> T m_AffordanceTheme() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_AffordanceTheme");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.AffordanceSystem.Theme.BaseAffordanceTheme`1<T> */
							void set_m_AffordanceTheme(void* /*GENERICTYPE*/ value) {
								static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_AffordanceTheme");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: Unity.XR.CoreUtils.Bindings.Variables.BindableVariable`1<UnityEngine.XR.Interaction.Toolkit.AffordanceSystem.State.AffordanceStateData> */
							template <typename T = void* /*GENERICTYPE*/> T m_AffordanceStateData() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_AffordanceStateData");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: Unity.XR.CoreUtils.Bindings.Variables.BindableVariable`1<UnityEngine.XR.Interaction.Toolkit.AffordanceSystem.State.AffordanceStateData> */
							void set_m_AffordanceStateData(void* /*GENERICTYPE*/ value) {
								static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_AffordanceStateData");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: System.Boolean */
							template <typename T = bool> T m_Initialized() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Initialized");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: System.Boolean */
							void set_m_Initialized(bool value) {
								static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_Initialized");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: T */
							template <typename T = void*> T $initialValue$() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$initialValue$");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: T */
							void set_$initialValue$(void* value) {
								static BNM::Field<void*> __bnm__field__ = StaticClass().GetField("$initialValue$");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: System.Boolean */
							template <typename T = bool> T $initialValueCaptured$() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$initialValueCaptured$");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: System.Boolean */
							void set_$initialValueCaptured$(bool value) {
								static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$initialValueCaptured$");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							
							/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.AffordanceSystem.State.BaseAffordanceStateProvider */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T get_affordanceStateProvider() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_affordanceStateProvider", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T set_affordanceStateProvider(BNM::IL2CPP::Il2CppObject* $value) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_affordanceStateProvider", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
							}
							/* @brief Orig Type: System.Boolean */
							template <typename T = bool> T get_replaceIdleStateValueWithInitialValue() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_replaceIdleStateValueWithInitialValue", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T set_replaceIdleStateValueWithInitialValue(bool $value) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_replaceIdleStateValueWithInitialValue", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
							}
							/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.AffordanceSystem.Theme.BaseAffordanceTheme`1<T> */
							template <typename T = void* /*GENERICTYPE*/> T get_affordanceTheme() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_affordanceTheme", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T set_affordanceTheme(void* /*GENERICTYPE*/ $value) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_affordanceTheme", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
							}
							/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.AffordanceSystem.Theme.BaseAffordanceTheme`1<T> */
							template <typename T = void* /*GENERICTYPE*/> T get_defaultAffordanceTheme() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_defaultAffordanceTheme", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: Unity.XR.CoreUtils.Bindings.Variables.BindableVariable`1<T> */
							template <typename T = void* /*GENERICTYPE*/> T get_affordanceValue() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_affordanceValue", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: Unity.XR.CoreUtils.Bindings.Variables.IReadOnlyBindableVariable`1<T> */
							template <typename T = void* /*GENERICTYPE*/> T get_currentAffordanceValue() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_currentAffordanceValue", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: Unity.XR.CoreUtils.Bindings.Variables.IReadOnlyBindableVariable`1<UnityEngine.XR.Interaction.Toolkit.AffordanceSystem.State.AffordanceStateData> */
							template <typename T = void* /*GENERICTYPE*/> T get_currentAffordanceStateData() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_currentAffordanceStateData", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: T */
							template <typename T = void*> T get_initialValue() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_initialValue", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T set_initialValue(void* $value) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_initialValue", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
							}
							/* @brief Orig Type: System.Boolean */
							template <typename T = bool> T get_initialValueCaptured() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_initialValueCaptured", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T set_initialValueCaptured(bool $value) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_initialValueCaptured", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T Awake() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Awake", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T OnEnable() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnEnable", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T OnDisable() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDisable", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T Start() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Start", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T Initialize() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.AffordanceSystem.Theme.BaseAffordanceTheme`1<T> */
							template <typename T = void* /*GENERICTYPE*/> T GenerateNewAffordanceThemeInstance() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GenerateNewAffordanceThemeInstance", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T OnAffordanceThemeChanged(void* /*GENERICTYPE*/ newValue) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnAffordanceThemeChanged", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](newValue);
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T LogIfMissingAffordanceStates(void* /*GENERICTYPE*/ theme) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LogIfMissingAffordanceStates", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](theme);
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T OnAffordanceStateUpdated(BNM::IL2CPP::Il2CppObject* previousState, BNM::IL2CPP::Il2CppObject* newState) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnAffordanceStateUpdated", 2);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](previousState, newState);
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T ConsumeAffordance(void* newValue) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConsumeAffordance", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](newValue);
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T OnAffordanceValueUpdated(void* newValue) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnAffordanceValueUpdated", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](newValue);
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T CaptureInitialValue() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CaptureInitialValue", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: T */
							template <typename T = void*> T GetCurrentValueForCapture() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCurrentValueForCapture", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: T */
							template <typename T = void*> T ProcessTargetAffordanceValue(void* newValue) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessTargetAffordanceValue", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](newValue);
							}
							
						};
					}
				}
			}
		}
	}
}
