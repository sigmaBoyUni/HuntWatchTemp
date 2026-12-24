#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace PoseDetection {
			class Sequence : public BNM::UnityEngine::MonoBehaviour
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.PoseDetection", "Sequence", BNM::Image("Oculus.Interaction.dll"));
				}
				
				/* @brief Orig Type: Oculus.Interaction.PoseDetection.Sequence/ActivationStep[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _stepsToActivate() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_stepsToActivate");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.PoseDetection.Sequence/ActivationStep[] */
				void set__stepsToActivate(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_stepsToActivate");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Object */
				template <typename T = BNM::UnityEngine::Object*> T _remainActiveWhile() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_remainActiveWhile");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Object */
				void set__remainActiveWhile(BNM::UnityEngine::Object* value) {
					static BNM::Field<BNM::UnityEngine::Object*> __bnm__field__ = StaticClass().GetField("_remainActiveWhile");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T _remainActiveCooldown() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_remainActiveCooldown");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set__remainActiveCooldown(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_remainActiveCooldown");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.IActiveState */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T $RemainActiveWhile$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$RemainActiveWhile$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.IActiveState */
				void set_$RemainActiveWhile$(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$RemainActiveWhile$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T $CurrentActivationStep$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$CurrentActivationStep$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_$CurrentActivationStep$(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$CurrentActivationStep$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T _currentStepActivatedTime() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_currentStepActivatedTime");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set__currentStepActivatedTime(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_currentStepActivatedTime");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T _stepFailedTime() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_stepFailedTime");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set__stepFailedTime(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_stepFailedTime");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _currentStepWasActive() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_currentStepWasActive");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__currentStepWasActive(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_currentStepWasActive");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Func`1<System.Single> */
				template <typename T = void* /*GENERICTYPE*/> T _timeProvider() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_timeProvider");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Func`1<System.Single> */
				void set__timeProvider(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_timeProvider");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T _cooldownExceededTime() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_cooldownExceededTime");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set__cooldownExceededTime(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_cooldownExceededTime");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _wasRemainActive() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_wasRemainActive");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__wasRemainActive(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_wasRemainActive");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T $Active$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Active$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_$Active$(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$Active$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: Oculus.Interaction.IActiveState */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_RemainActiveWhile() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_RemainActiveWhile", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_RemainActiveWhile(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_RemainActiveWhile", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_CurrentActivationStep() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CurrentActivationStep", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_CurrentActivationStep(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_CurrentActivationStep", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Awake() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Awake", 0);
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
				template <typename T = void> T EnterNextStep(float time) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EnterNextStep", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](time);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ResetState() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ResetState", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_Active() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Active", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_Active(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Active", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectOptionalStepsToActivate(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* stepsToActivate) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectOptionalStepsToActivate", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](stepsToActivate);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectOptionalRemainActiveWhile(BNM::IL2CPP::Il2CppObject* activeState) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectOptionalRemainActiveWhile", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](activeState);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectOptionalTimeProvider(void* /*GENERICTYPE*/ timeProvider) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectOptionalTimeProvider", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](timeProvider);
				}
				
			};
		}
	}
}
