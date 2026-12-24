#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		class InputSettings : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.InputSystem", "InputSettings", BNM::Image("Unity.InputSystem.dll"));
			}
			
			/* @brief Orig Type: System.String[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T m_SupportedDevices() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_SupportedDevices");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String[] */
			void set_m_SupportedDevices(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_SupportedDevices");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.InputSettings/UpdateMode */
			template <typename T = int> T m_UpdateMode() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_UpdateMode");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.InputSystem.InputSettings/UpdateMode */
			void set_m_UpdateMode(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_UpdateMode");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T m_MaxEventBytesPerUpdate() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_MaxEventBytesPerUpdate");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_m_MaxEventBytesPerUpdate(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_MaxEventBytesPerUpdate");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T m_MaxQueuedEventsPerUpdate() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_MaxQueuedEventsPerUpdate");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_m_MaxQueuedEventsPerUpdate(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_MaxQueuedEventsPerUpdate");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_CompensateForScreenOrientation() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_CompensateForScreenOrientation");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_CompensateForScreenOrientation(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_CompensateForScreenOrientation");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.InputSettings/BackgroundBehavior */
			template <typename T = int> T m_BackgroundBehavior() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_BackgroundBehavior");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.InputSystem.InputSettings/BackgroundBehavior */
			void set_m_BackgroundBehavior(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_BackgroundBehavior");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.InputSettings/EditorInputBehaviorInPlayMode */
			template <typename T = int> T m_EditorInputBehaviorInPlayMode() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_EditorInputBehaviorInPlayMode");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.InputSystem.InputSettings/EditorInputBehaviorInPlayMode */
			void set_m_EditorInputBehaviorInPlayMode(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_EditorInputBehaviorInPlayMode");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T m_DefaultDeadzoneMin() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_DefaultDeadzoneMin");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set_m_DefaultDeadzoneMin(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_DefaultDeadzoneMin");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T m_DefaultDeadzoneMax() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_DefaultDeadzoneMax");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set_m_DefaultDeadzoneMax(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_DefaultDeadzoneMax");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T m_DefaultButtonPressPoint() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_DefaultButtonPressPoint");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set_m_DefaultButtonPressPoint(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_DefaultButtonPressPoint");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T m_ButtonReleaseThreshold() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ButtonReleaseThreshold");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set_m_ButtonReleaseThreshold(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_ButtonReleaseThreshold");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T m_DefaultTapTime() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_DefaultTapTime");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set_m_DefaultTapTime(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_DefaultTapTime");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T m_DefaultSlowTapTime() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_DefaultSlowTapTime");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set_m_DefaultSlowTapTime(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_DefaultSlowTapTime");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T m_DefaultHoldTime() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_DefaultHoldTime");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set_m_DefaultHoldTime(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_DefaultHoldTime");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T m_TapRadius() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_TapRadius");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set_m_TapRadius(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_TapRadius");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T m_MultiTapDelayTime() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_MultiTapDelayTime");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set_m_MultiTapDelayTime(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_MultiTapDelayTime");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_DisableRedundantEventsMerging() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_DisableRedundantEventsMerging");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_DisableRedundantEventsMerging(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_DisableRedundantEventsMerging");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_ShortcutKeysConsumeInputs() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ShortcutKeysConsumeInputs");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_ShortcutKeysConsumeInputs(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_ShortcutKeysConsumeInputs");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.HashSet`1<System.String> */
			template <typename T = void* /*GENERICTYPE*/> T m_FeatureFlags() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_FeatureFlags");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.HashSet`1<System.String> */
			void set_m_FeatureFlags(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_FeatureFlags");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T optimizedControlsFeatureEnabled() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("optimizedControlsFeatureEnabled");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			static void set_optimizedControlsFeatureEnabled(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("optimizedControlsFeatureEnabled");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T readValueCachingFeatureEnabled() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("readValueCachingFeatureEnabled");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			static void set_readValueCachingFeatureEnabled(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("readValueCachingFeatureEnabled");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T paranoidReadValueCachingChecksEnabled() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("paranoidReadValueCachingChecksEnabled");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			static void set_paranoidReadValueCachingChecksEnabled(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("paranoidReadValueCachingChecksEnabled");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T s_OldUnsupportedFixedAndDynamicUpdateSetting() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_OldUnsupportedFixedAndDynamicUpdateSetting");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_s_OldUnsupportedFixedAndDynamicUpdateSetting(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("s_OldUnsupportedFixedAndDynamicUpdateSetting");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: UnityEngine.InputSystem.InputSettings/UpdateMode */
			template <typename T = int> T get_updateMode() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_updateMode", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_updateMode(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_updateMode", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_compensateForScreenOrientation() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_compensateForScreenOrientation", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_compensateForScreenOrientation(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_compensateForScreenOrientation", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_filterNoiseOnCurrent() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_filterNoiseOnCurrent", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_filterNoiseOnCurrent(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_filterNoiseOnCurrent", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_defaultDeadzoneMin() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_defaultDeadzoneMin", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_defaultDeadzoneMin(float $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_defaultDeadzoneMin", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_defaultDeadzoneMax() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_defaultDeadzoneMax", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_defaultDeadzoneMax(float $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_defaultDeadzoneMax", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_defaultButtonPressPoint() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_defaultButtonPressPoint", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_defaultButtonPressPoint(float $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_defaultButtonPressPoint", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_buttonReleaseThreshold() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_buttonReleaseThreshold", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_buttonReleaseThreshold(float $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_buttonReleaseThreshold", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_defaultTapTime() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_defaultTapTime", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_defaultTapTime(float $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_defaultTapTime", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_defaultSlowTapTime() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_defaultSlowTapTime", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_defaultSlowTapTime(float $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_defaultSlowTapTime", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_defaultHoldTime() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_defaultHoldTime", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_defaultHoldTime(float $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_defaultHoldTime", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_tapRadius() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_tapRadius", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_tapRadius(float $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_tapRadius", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_multiTapDelayTime() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_multiTapDelayTime", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_multiTapDelayTime(float $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_multiTapDelayTime", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.InputSettings/BackgroundBehavior */
			template <typename T = int> T get_backgroundBehavior() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_backgroundBehavior", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_backgroundBehavior(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_backgroundBehavior", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.InputSettings/EditorInputBehaviorInPlayMode */
			template <typename T = int> T get_editorInputBehaviorInPlayMode() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_editorInputBehaviorInPlayMode", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_editorInputBehaviorInPlayMode(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_editorInputBehaviorInPlayMode", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_maxEventBytesPerUpdate() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_maxEventBytesPerUpdate", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_maxEventBytesPerUpdate(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_maxEventBytesPerUpdate", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_maxQueuedEventsPerUpdate() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_maxQueuedEventsPerUpdate", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_maxQueuedEventsPerUpdate(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_maxQueuedEventsPerUpdate", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Utilities.ReadOnlyArray`1<System.String> */
			template <typename T = void* /*GENERICTYPE*/> T get_supportedDevices() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_supportedDevices", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_supportedDevices(void* /*GENERICTYPE*/ $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_supportedDevices", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_disableRedundantEventsMerging() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_disableRedundantEventsMerging", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_disableRedundantEventsMerging(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_disableRedundantEventsMerging", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_shortcutKeysConsumeInput() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_shortcutKeysConsumeInput", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_shortcutKeysConsumeInput(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_shortcutKeysConsumeInput", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetInternalFeatureFlag(BNM::Structures::Mono::String* featureName, bool enabled) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetInternalFeatureFlag", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](featureName, enabled);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T IsFeatureEnabled(BNM::Structures::Mono::String* featureName) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsFeatureEnabled", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](featureName);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnChange() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnChange", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
