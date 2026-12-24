#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace Locomotion {
			class TurnerEventBroadcaster : public BNM::UnityEngine::MonoBehaviour
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.Locomotion", "TurnerEventBroadcaster", BNM::Image("Oculus.Interaction.dll"));
				}
				
				/* @brief Orig Type: UnityEngine.Object */
				template <typename T = BNM::UnityEngine::Object*> T _interactor() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_interactor");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Object */
				void set__interactor(BNM::UnityEngine::Object* value) {
					static BNM::Field<BNM::UnityEngine::Object*> __bnm__field__ = StaticClass().GetField("_interactor");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.IInteractor */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T $Interactor$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Interactor$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.IInteractor */
				void set_$Interactor$(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$Interactor$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Object */
				template <typename T = BNM::UnityEngine::Object*> T _axis() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_axis");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Object */
				void set__axis(BNM::UnityEngine::Object* value) {
					static BNM::Field<BNM::UnityEngine::Object*> __bnm__field__ = StaticClass().GetField("_axis");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.Input.IAxis1D */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T $Axis$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Axis$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.Input.IAxis1D */
				void set_$Axis$(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$Axis$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.Locomotion.TurnerEventBroadcaster/TurnMode */
				template <typename T = int> T _turnMethod() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_turnMethod");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.Locomotion.TurnerEventBroadcaster/TurnMode */
				void set__turnMethod(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_turnMethod");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T _snapTurnDegrees() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_snapTurnDegrees");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set__snapTurnDegrees(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_snapTurnDegrees");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.AnimationCurve */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _smoothTurnCurve() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_smoothTurnCurve");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.AnimationCurve */
				void set__smoothTurnCurve(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_smoothTurnCurve");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _fireSnapOnUnselect() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_fireSnapOnUnselect");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__fireSnapOnUnselect(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_fireSnapOnUnselect");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.UniqueIdentifier */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _identifier() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_identifier");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.UniqueIdentifier */
				void set__identifier(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_identifier");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _wasSelecting() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_wasSelecting");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__wasSelecting(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_wasSelecting");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _started() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_started");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__started(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_started");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Action`1<Oculus.Interaction.Locomotion.LocomotionEvent> */
				template <typename T = void* /*GENERICTYPE*/> T _whenLocomotionEventRaised() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_whenLocomotionEventRaised");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Action`1<Oculus.Interaction.Locomotion.LocomotionEvent> */
				void set__whenLocomotionEventRaised(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_whenLocomotionEventRaised");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: Oculus.Interaction.IInteractor */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Interactor() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Interactor", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_Interactor(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Interactor", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: Oculus.Interaction.Input.IAxis1D */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Axis() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Axis", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_Axis(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Axis", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: Oculus.Interaction.Locomotion.TurnerEventBroadcaster/TurnMode */
				template <typename T = int> T get_TurnMethod() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_TurnMethod", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_TurnMethod(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_TurnMethod", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T get_SnapTurnDegrees() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SnapTurnDegrees", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_SnapTurnDegrees(float $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_SnapTurnDegrees", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: UnityEngine.AnimationCurve */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_SmoothTurnCurve() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SmoothTurnCurve", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_SmoothTurnCurve(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_SmoothTurnCurve", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_FireSnapOnUnselect() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_FireSnapOnUnselect", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_FireSnapOnUnselect(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_FireSnapOnUnselect", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_Identifier() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Identifier", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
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
				template <typename T = void> T add_WhenLocomotionPerformed(void* /*GENERICTYPE*/ $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_WhenLocomotionPerformed", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T remove_WhenLocomotionPerformed(void* /*GENERICTYPE*/ $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_WhenLocomotionPerformed", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T HandleStateChanged(BNM::IL2CPP::Il2CppObject* obj) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleStateChanged", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T HandlePostprocessed() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandlePostprocessed", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ProcessSnapTurn(float pointerOffset) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessSnapTurn", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pointerOffset);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ProcessSmoothTurn(float pointerOffset) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessSmoothTurn", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pointerOffset);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectAllTurnerEventBroadcaster(BNM::IL2CPP::Il2CppObject* interactor, BNM::IL2CPP::Il2CppObject* axis) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectAllTurnerEventBroadcaster", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor, axis);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectInteractor(BNM::IL2CPP::Il2CppObject* interactor) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectInteractor", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectAxis(BNM::IL2CPP::Il2CppObject* axis) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectAxis", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](axis);
				}
				
			};
		}
	}
}
