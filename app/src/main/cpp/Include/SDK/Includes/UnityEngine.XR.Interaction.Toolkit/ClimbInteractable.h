#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				class ClimbInteractable : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("UnityEngine.XR.Interaction.Toolkit", "ClimbInteractable", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
					}
					
					/* @brief Orig Type: System.Single */
					template <typename T = float> static T k_DefaultMaxInteractionDistance() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_DefaultMaxInteractionDistance");
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Single */
					static void set_k_DefaultMaxInteractionDistance(float value) {
						static BNM::Field<float> __bnm__field__ = StaticClass().GetField("k_DefaultMaxInteractionDistance");
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.ClimbProvider */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_ClimbProvider() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ClimbProvider");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.ClimbProvider */
					void set_m_ClimbProvider(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_ClimbProvider");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.Transform */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_ClimbTransform() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ClimbTransform");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.Transform */
					void set_m_ClimbTransform(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_ClimbTransform");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T m_FilterInteractionByDistance() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_FilterInteractionByDistance");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_m_FilterInteractionByDistance(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_FilterInteractionByDistance");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T m_MaxInteractionDistance() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_MaxInteractionDistance");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Single */
					void set_m_MaxInteractionDistance(float value) {
						static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_MaxInteractionDistance");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.ClimbSettingsDatumProperty */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_ClimbSettingsOverride() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ClimbSettingsOverride");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.ClimbSettingsDatumProperty */
					void set_m_ClimbSettingsOverride(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_ClimbSettingsOverride");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.ClimbProvider */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_climbProvider() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_climbProvider", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_climbProvider(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_climbProvider", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: UnityEngine.Transform */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_climbTransform() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_climbTransform", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_climbTransform(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_climbTransform", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_filterInteractionByDistance() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_filterInteractionByDistance", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_filterInteractionByDistance(bool $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_filterInteractionByDistance", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T get_maxInteractionDistance() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_maxInteractionDistance", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_maxInteractionDistance(float $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_maxInteractionDistance", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.ClimbSettingsDatumProperty */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_climbSettingsOverride() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_climbSettingsOverride", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_climbSettingsOverride(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_climbSettingsOverride", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnValidate() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnValidate", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T Reset() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Reset", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T Awake() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Awake", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T IsHoverableBy(BNM::IL2CPP::Il2CppObject* interactor) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsHoverableBy", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T IsSelectableBy(BNM::IL2CPP::Il2CppObject* interactor) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsSelectableBy", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnSelectEntered(BNM::IL2CPP::Il2CppObject* args) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnSelectEntered", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](args);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnSelectExited(BNM::IL2CPP::Il2CppObject* args) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnSelectExited", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](args);
					}
					
				};
			}
		}
	}
}
