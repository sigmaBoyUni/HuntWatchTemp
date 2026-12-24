#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				class XRGazeInteractor : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("UnityEngine.XR.Interaction.Toolkit", "XRGazeInteractor", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
					}
					
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.XRGazeInteractor/GazeAssistanceCalculation */
					template <typename T = int> T m_GazeAssistanceCalculation() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_GazeAssistanceCalculation");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.XRGazeInteractor/GazeAssistanceCalculation */
					void set_m_GazeAssistanceCalculation(int value) {
						static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_GazeAssistanceCalculation");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T m_GazeAssistanceColliderFixedSize() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_GazeAssistanceColliderFixedSize");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Single */
					void set_m_GazeAssistanceColliderFixedSize(float value) {
						static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_GazeAssistanceColliderFixedSize");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T m_GazeAssistanceColliderScale() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_GazeAssistanceColliderScale");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Single */
					void set_m_GazeAssistanceColliderScale(float value) {
						static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_GazeAssistanceColliderScale");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.XRInteractableSnapVolume */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_GazeAssistanceSnapVolume() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_GazeAssistanceSnapVolume");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.XRInteractableSnapVolume */
					void set_m_GazeAssistanceSnapVolume(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_GazeAssistanceSnapVolume");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T m_GazeAssistanceDistanceScaling() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_GazeAssistanceDistanceScaling");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_m_GazeAssistanceDistanceScaling(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_GazeAssistanceDistanceScaling");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T m_ClampGazeAssistanceDistanceScaling() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ClampGazeAssistanceDistanceScaling");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_m_ClampGazeAssistanceDistanceScaling(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_ClampGazeAssistanceDistanceScaling");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T m_GazeAssistanceDistanceScalingClampValue() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_GazeAssistanceDistanceScalingClampValue");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Single */
					void set_m_GazeAssistanceDistanceScalingClampValue(float value) {
						static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_GazeAssistanceDistanceScalingClampValue");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.XRGazeInteractor/GazeAssistanceCalculation */
					template <typename T = int> T get_gazeAssistanceCalculation() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_gazeAssistanceCalculation", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_gazeAssistanceCalculation(int $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_gazeAssistanceCalculation", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T get_gazeAssistanceColliderFixedSize() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_gazeAssistanceColliderFixedSize", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_gazeAssistanceColliderFixedSize(float $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_gazeAssistanceColliderFixedSize", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T get_gazeAssistanceColliderScale() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_gazeAssistanceColliderScale", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_gazeAssistanceColliderScale(float $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_gazeAssistanceColliderScale", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.XRInteractableSnapVolume */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_gazeAssistanceSnapVolume() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_gazeAssistanceSnapVolume", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_gazeAssistanceSnapVolume(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_gazeAssistanceSnapVolume", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_gazeAssistanceDistanceScaling() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_gazeAssistanceDistanceScaling", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_gazeAssistanceDistanceScaling(bool $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_gazeAssistanceDistanceScaling", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_clampGazeAssistanceDistanceScaling() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_clampGazeAssistanceDistanceScaling", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_clampGazeAssistanceDistanceScaling(bool $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_clampGazeAssistanceDistanceScaling", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T get_gazeAssistanceDistanceScalingClampValue() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_gazeAssistanceDistanceScalingClampValue", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_gazeAssistanceDistanceScalingClampValue(float $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_gazeAssistanceDistanceScalingClampValue", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T Awake() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Awake", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T CreateGazeAssistanceSnapVolume() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateGazeAssistanceSnapVolume", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T PreprocessInteractor(int updatePhase) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PreprocessInteractor", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](updatePhase);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T UpdateSnapVolumeInteractable(BNM::IL2CPP::Il2CppObject* interactable) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateSnapVolumeInteractable", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactable);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T CalculateSnapColliderSize(BNM::IL2CPP::Il2CppObject* interactableCollider) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CalculateSnapColliderSize", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactableCollider);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T CanInteract(BNM::IL2CPP::Il2CppObject* interactable) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CanInteract", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactable);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T GetHoverTimeToSelect(BNM::IL2CPP::Il2CppObject* interactable) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetHoverTimeToSelect", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactable);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T GetTimeToAutoDeselect(BNM::IL2CPP::Il2CppObject* interactable) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTimeToAutoDeselect", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactable);
					}
					
				};
			}
		}
	}
}
