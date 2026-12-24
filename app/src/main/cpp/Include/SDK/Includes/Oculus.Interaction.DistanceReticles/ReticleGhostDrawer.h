#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace DistanceReticles {
			class ReticleGhostDrawer : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.DistanceReticles", "ReticleGhostDrawer", BNM::Image("Oculus.Interaction.dll"));
				}
				
				/* @brief Orig Type: UnityEngine.Object */
				template <typename T = BNM::UnityEngine::Object*> T _handGrabInteractor() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_handGrabInteractor");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Object */
				void set__handGrabInteractor(BNM::UnityEngine::Object* value) {
					static BNM::Field<BNM::UnityEngine::Object*> __bnm__field__ = StaticClass().GetField("_handGrabInteractor");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.HandGrab.IHandGrabInteractor */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T $HandGrabInteractor$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$HandGrabInteractor$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.HandGrab.IHandGrabInteractor */
				void set_$HandGrabInteractor$(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$HandGrabInteractor$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.Input.SyntheticHand */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _syntheticHand() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_syntheticHand");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.Input.SyntheticHand */
				void set__syntheticHand(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_syntheticHand");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Object */
				template <typename T = BNM::UnityEngine::Object*> T _handVisual() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_handVisual");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Object */
				void set__handVisual(BNM::UnityEngine::Object* value) {
					static BNM::Field<BNM::UnityEngine::Object*> __bnm__field__ = StaticClass().GetField("_handVisual");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.IHandVisual */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T HandVisual() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("HandVisual");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.IHandVisual */
				void set_HandVisual(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("HandVisual");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _areFingersFree() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_areFingersFree");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__areFingersFree(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_areFingersFree");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _isWristFree() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_isWristFree");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__isWristFree(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_isWristFree");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.IInteractorView */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T $Interactor$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Interactor$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.IInteractorView */
				void set_$Interactor$(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$Interactor$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.Input.ITrackingToWorldTransformer */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T Transformer() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Transformer");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.Input.ITrackingToWorldTransformer */
				void set_Transformer(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("Transformer");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: Oculus.Interaction.HandGrab.IHandGrabInteractor */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_HandGrabInteractor() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_HandGrabInteractor", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_HandGrabInteractor(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_HandGrabInteractor", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: Oculus.Interaction.IInteractorView */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Interactor() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Interactor", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_Interactor(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Interactor", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: UnityEngine.Component */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_InteractableComponent() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_InteractableComponent", 0);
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
				template <typename T = void> T UpdateHandPose(BNM::IL2CPP::Il2CppObject* snapper) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateHandPose", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](snapper);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T UpdateFingers(BNM::IL2CPP::Il2CppObject* handPose, int grabbingFingers) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateFingers", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](handPose, grabbingFingers);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T FreeFingers() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FreeFingers", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T FreeWrist() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FreeWrist", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Align(BNM::IL2CPP::Il2CppObject* data) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Align", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](data);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Draw(BNM::IL2CPP::Il2CppObject* data) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Draw", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](data);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Hide() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Hide", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectAllReticleGhostDrawer(BNM::IL2CPP::Il2CppObject* handGrabInteractor, BNM::IL2CPP::Il2CppObject* syntheticHand, BNM::IL2CPP::Il2CppObject* visualHand) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectAllReticleGhostDrawer", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](handGrabInteractor, syntheticHand, visualHand);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectHandGrabInteractor(BNM::IL2CPP::Il2CppObject* handGrabInteractor) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectHandGrabInteractor", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](handGrabInteractor);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectSyntheticHand(BNM::IL2CPP::Il2CppObject* syntheticHand) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectSyntheticHand", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](syntheticHand);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectVisualHand(BNM::IL2CPP::Il2CppObject* visualHand) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectVisualHand", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](visualHand);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Startb__18_0() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<Start>b__18_0", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
