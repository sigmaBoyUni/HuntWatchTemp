#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				namespace Inputs {
					class XRHandSkeletonPokeDisplacer : public BNM::UnityEngine::MonoBehaviour
					{
						public:
						static BNM::Class StaticClass() {
							return BNM::Class("UnityEngine.XR.Interaction.Toolkit.Inputs", "XRHandSkeletonPokeDisplacer", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
						}
						
						/* @brief Orig Type: System.Single */
						template <typename T = float> static T k_MinSmoothingAmount() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_MinSmoothingAmount");
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Single */
						static void set_k_MinSmoothingAmount(float value) {
							static BNM::Field<float> __bnm__field__ = StaticClass().GetField("k_MinSmoothingAmount");
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Single */
						template <typename T = float> static T k_MaxSmoothingAmount() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_MaxSmoothingAmount");
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Single */
						static void set_k_MaxSmoothingAmount(float value) {
							static BNM::Field<float> __bnm__field__ = StaticClass().GetField("k_MaxSmoothingAmount");
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: UnityEngine.Object */
						template <typename T = BNM::UnityEngine::Object*> T m_PokeInteractorObject() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_PokeInteractorObject");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: UnityEngine.Object */
						void set_m_PokeInteractorObject(BNM::UnityEngine::Object* value) {
							static BNM::Field<BNM::UnityEngine::Object*> __bnm__field__ = StaticClass().GetField("m_PokeInteractorObject");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.AffordanceSystem.State.IPokeStateDataProvider */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T m_PokeInteractor() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_PokeInteractor");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.AffordanceSystem.State.IPokeStateDataProvider */
						void set_m_PokeInteractor(BNM::IL2CPP::Il2CppObject* value) {
							static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_PokeInteractor");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Single */
						template <typename T = float> T m_PokeStrengthSnapThreshold() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_PokeStrengthSnapThreshold");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Single */
						void set_m_PokeStrengthSnapThreshold(float value) {
							static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_PokeStrengthSnapThreshold");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Single */
						template <typename T = float> T m_SmoothingAmount() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_SmoothingAmount");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Single */
						void set_m_SmoothingAmount(float value) {
							static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_SmoothingAmount");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Single */
						template <typename T = float> T m_FixedOffset() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_FixedOffset");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Single */
						void set_m_FixedOffset(float value) {
							static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_FixedOffset");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						
						/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.AffordanceSystem.State.IPokeStateDataProvider */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T get_pokeInteractor() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_pokeInteractor", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T set_pokeInteractor(BNM::IL2CPP::Il2CppObject* $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_pokeInteractor", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
						}
						/* @brief Orig Type: System.Single */
						template <typename T = float> T get_pokeStrengthSnapThreshold() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_pokeStrengthSnapThreshold", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T set_pokeStrengthSnapThreshold(float $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_pokeStrengthSnapThreshold", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
						}
						/* @brief Orig Type: System.Single */
						template <typename T = float> T get_smoothingAmount() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_smoothingAmount", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T set_smoothingAmount(float $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_smoothingAmount", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
						}
						/* @brief Orig Type: System.Single */
						template <typename T = float> T get_fixedOffset() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_fixedOffset", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T set_fixedOffset(float $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_fixedOffset", 1);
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
						template <typename T = void> T Update() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						
					};
				}
			}
		}
	}
}
