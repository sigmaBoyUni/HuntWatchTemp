#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				class XRGazeAssistance : public BNM::UnityEngine::MonoBehaviour
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("UnityEngine.XR.Interaction.Toolkit", "XRGazeAssistance", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
					}
					
					/* @brief Orig Type: System.Single */
					template <typename T = float> static T k_MinAttachDistance() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_MinAttachDistance");
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Single */
					static void set_k_MinAttachDistance(float value) {
						static BNM::Field<float> __bnm__field__ = StaticClass().GetField("k_MinAttachDistance");
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> static T k_MinFallbackDivergence() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_MinFallbackDivergence");
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Single */
					static void set_k_MinFallbackDivergence(float value) {
						static BNM::Field<float> __bnm__field__ = StaticClass().GetField("k_MinFallbackDivergence");
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> static T k_MaxFallbackDivergence() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_MaxFallbackDivergence");
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Single */
					static void set_k_MaxFallbackDivergence(float value) {
						static BNM::Field<float> __bnm__field__ = StaticClass().GetField("k_MaxFallbackDivergence");
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> static T k_MinAimAssistRequiredAngle() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_MinAimAssistRequiredAngle");
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Single */
					static void set_k_MinAimAssistRequiredAngle(float value) {
						static BNM::Field<float> __bnm__field__ = StaticClass().GetField("k_MinAimAssistRequiredAngle");
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> static T k_MaxAimAssistRequiredAngle() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_MaxAimAssistRequiredAngle");
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Single */
					static void set_k_MaxAimAssistRequiredAngle(float value) {
						static BNM::Field<float> __bnm__field__ = StaticClass().GetField("k_MaxAimAssistRequiredAngle");
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.XRGazeInteractor */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_GazeInteractor() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_GazeInteractor");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.XRGazeInteractor */
					void set_m_GazeInteractor(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_GazeInteractor");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T m_FallbackDivergence() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_FallbackDivergence");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Single */
					void set_m_FallbackDivergence(float value) {
						static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_FallbackDivergence");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T m_HideCursorWithNoActiveRays() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_HideCursorWithNoActiveRays");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_m_HideCursorWithNoActiveRays(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_HideCursorWithNoActiveRays");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.XR.Interaction.Toolkit.XRGazeAssistance/InteractorData> */
					template <typename T = void* /*GENERICTYPE*/> T m_RayInteractors() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_RayInteractors");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.XR.Interaction.Toolkit.XRGazeAssistance/InteractorData> */
					void set_m_RayInteractors(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_RayInteractors");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T m_AimAssistRequiredAngle() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_AimAssistRequiredAngle");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Single */
					void set_m_AimAssistRequiredAngle(float value) {
						static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_AimAssistRequiredAngle");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T m_AimAssistRequiredSpeed() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_AimAssistRequiredSpeed");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Single */
					void set_m_AimAssistRequiredSpeed(float value) {
						static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_AimAssistRequiredSpeed");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T m_AimAssistPercent() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_AimAssistPercent");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Single */
					void set_m_AimAssistPercent(float value) {
						static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_AimAssistPercent");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T m_AimAssistMaxSpeedPercent() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_AimAssistMaxSpeedPercent");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Single */
					void set_m_AimAssistMaxSpeedPercent(float value) {
						static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_AimAssistMaxSpeedPercent");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.XRGazeAssistance/InteractorData */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_SelectingInteractorData() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_SelectingInteractorData");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.XRGazeAssistance/InteractorData */
					void set_m_SelectingInteractorData(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_SelectingInteractorData");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.XRInteractorReticleVisual */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_GazeReticleVisual() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_GazeReticleVisual");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.XRInteractorReticleVisual */
					void set_m_GazeReticleVisual(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_GazeReticleVisual");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T m_HasGazeReticleVisual() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_HasGazeReticleVisual");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_m_HasGazeReticleVisual(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_HasGazeReticleVisual");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.XRGazeInteractor */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_gazeInteractor() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_gazeInteractor", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_gazeInteractor(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_gazeInteractor", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T get_fallbackDivergence() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_fallbackDivergence", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_fallbackDivergence(float $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_fallbackDivergence", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_hideCursorWithNoActiveRays() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_hideCursorWithNoActiveRays", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_hideCursorWithNoActiveRays(bool $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_hideCursorWithNoActiveRays", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.XR.Interaction.Toolkit.XRGazeAssistance/InteractorData> */
					template <typename T = void* /*GENERICTYPE*/> T get_rayInteractors() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_rayInteractors", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_rayInteractors(void* /*GENERICTYPE*/ $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_rayInteractors", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T get_aimAssistRequiredAngle() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_aimAssistRequiredAngle", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_aimAssistRequiredAngle(float $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_aimAssistRequiredAngle", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T get_aimAssistRequiredSpeed() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_aimAssistRequiredSpeed", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_aimAssistRequiredSpeed(float $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_aimAssistRequiredSpeed", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T get_aimAssistPercent() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_aimAssistPercent", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_aimAssistPercent(float $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_aimAssistPercent", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T get_aimAssistMaxSpeedPercent() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_aimAssistMaxSpeedPercent", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_aimAssistMaxSpeedPercent(float $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_aimAssistMaxSpeedPercent", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T Initialize() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize", 0);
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
					template <typename T = void> T Update() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T LateUpdate() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LateUpdate", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnBeforeRender() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnBeforeRender", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: UnityEngine.Vector3 */
					template <typename T = BNM::Structures::Unity::Vector3> T GetAssistedVelocity(BNM::IL2CPP::Il2CppObject* source, BNM::IL2CPP::Il2CppObject* velocity, float gravity) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAssistedVelocity", 3);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](source, velocity, gravity);
					}
					/* @brief Orig Type: UnityEngine.Vector3 */
					template <typename T = BNM::Structures::Unity::Vector3> T GetAssistedVelocity_1(BNM::IL2CPP::Il2CppObject* source, BNM::IL2CPP::Il2CppObject* velocity, float gravity, float maxAngle) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAssistedVelocity", 4);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](source, velocity, gravity, maxAngle);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> static T GetAssistedVelocityInternal(BNM::IL2CPP::Il2CppObject* source, BNM::IL2CPP::Il2CppObject* target, BNM::IL2CPP::Il2CppObject* velocity, float gravity, float maxAngle, float requiredSpeed, float maxSpeedPercent, float assistPercent, float epsilon, BNM::IL2CPP::Il2CppObject** adjustedVelocity) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAssistedVelocityInternal", 10);
						return __bnm__method__(source, target, velocity, gravity, maxAngle, requiredSpeed, maxSpeedPercent, assistPercent, epsilon, adjustedVelocity);
					}
					/* @brief Orig Type: UnityEngine.Vector3 */
					template <typename T = BNM::Structures::Unity::Vector3> T UnityEngine_XR_Interaction_Toolkit_IXRAimAssist_GetAssistedVelocity(BNM::IL2CPP::Il2CppObject* source, BNM::IL2CPP::Il2CppObject* velocity, float gravity) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.XR.Interaction.Toolkit.IXRAimAssist.GetAssistedVelocity", 3);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](source, velocity, gravity);
					}
					/* @brief Orig Type: UnityEngine.Vector3 */
					template <typename T = BNM::Structures::Unity::Vector3> T UnityEngine_XR_Interaction_Toolkit_IXRAimAssist_GetAssistedVelocity_1(BNM::IL2CPP::Il2CppObject* source, BNM::IL2CPP::Il2CppObject* velocity, float gravity, float maxAngle) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.XR.Interaction.Toolkit.IXRAimAssist.GetAssistedVelocity", 4);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](source, velocity, gravity, maxAngle);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> static T GetAssistedVelocityInternal$BurstManaged(BNM::IL2CPP::Il2CppObject* source, BNM::IL2CPP::Il2CppObject* target, BNM::IL2CPP::Il2CppObject* velocity, float gravity, float maxAngle, float requiredSpeed, float maxSpeedPercent, float assistPercent, float epsilon, BNM::IL2CPP::Il2CppObject** adjustedVelocity) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAssistedVelocityInternal$BurstManaged", 10);
						return __bnm__method__(source, target, velocity, gravity, maxAngle, requiredSpeed, maxSpeedPercent, assistPercent, epsilon, adjustedVelocity);
					}
					
				};
			}
		}
	}
}
