#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				namespace Filtering {
					class XRTargetEvaluator : public BNM::IL2CPP::Il2CppObject
					{
						public:
						static BNM::Class StaticClass() {
							return BNM::Class("UnityEngine.XR.Interaction.Toolkit.Filtering", "XRTargetEvaluator", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
						}
						
						/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.Filtering.XRTargetFilter */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Filter() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Filter");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.Filtering.XRTargetFilter */
						void set_m_Filter(BNM::IL2CPP::Il2CppObject* value) {
							static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Filter");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Boolean */
						template <typename T = bool> T m_Enabled() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Enabled");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Boolean */
						void set_m_Enabled(bool value) {
							static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_Enabled");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: UnityEngine.AnimationCurve */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Weight() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Weight");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: UnityEngine.AnimationCurve */
						void set_m_Weight(BNM::IL2CPP::Il2CppObject* value) {
							static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Weight");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Boolean */
						template <typename T = bool> T m_IsAwake() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_IsAwake");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Boolean */
						void set_m_IsAwake(bool value) {
							static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_IsAwake");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Boolean */
						template <typename T = bool> T m_IsEnabled() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_IsEnabled");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Boolean */
						void set_m_IsEnabled(bool value) {
							static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_IsEnabled");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Boolean */
						template <typename T = bool> T m_IsRegistered() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_IsRegistered");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Boolean */
						void set_m_IsRegistered(bool value) {
							static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_IsRegistered");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						
						/* @brief Orig Type: System.Boolean */
						template <typename T = bool> static T IsInstanceType(BNM::MonoType* evaluatorType) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsInstanceType", 1);
							return __bnm__method__(evaluatorType);
						}
						/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.Filtering.XRTargetEvaluator */
						template <typename T = UnityEngine::XR::Interaction::Toolkit::Filtering::XRTargetEvaluator*> static T CreateInstance(BNM::MonoType* evaluatorType, BNM::IL2CPP::Il2CppObject* filter) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateInstance", 2);
							return __bnm__method__(evaluatorType, filter);
						}
						/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.Filtering.XRTargetFilter */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T get_filter() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_filter", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Boolean */
						template <typename T = bool> T get_enabled() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_enabled", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T set_enabled(bool $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_enabled", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
						}
						/* @brief Orig Type: UnityEngine.AnimationCurve */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T get_weight() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_weight", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T set_weight(BNM::IL2CPP::Il2CppObject* $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_weight", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
						}
						/* @brief Orig Type: System.Boolean */
						template <typename T = bool> T get_disposed() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_disposed", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T RegisterHandlers() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RegisterHandlers", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T UnregisterHandlers() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnregisterHandlers", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T AwakeInternal() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AwakeInternal", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T DisposeInternal() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DisposeInternal", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T EnableInternal() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EnableInternal", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T DisableInternal() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DisableInternal", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T Awake() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Awake", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T OnDispose() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDispose", 0);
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
						template <typename T = void> T Reset() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Reset", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Single */
						template <typename T = float> T GetWeightedScore(BNM::IL2CPP::Il2CppObject* interactor, BNM::IL2CPP::Il2CppObject* target) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetWeightedScore", 2);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor, target);
						}
						/* @brief Orig Type: System.Single */
						template <typename T = float> T CalculateNormalizedScore(BNM::IL2CPP::Il2CppObject* interactor, BNM::IL2CPP::Il2CppObject* target) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CalculateNormalizedScore", 2);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor, target);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T Dispose() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						
					};
				}
			}
		}
	}
}
