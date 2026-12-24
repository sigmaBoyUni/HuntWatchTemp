#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace HandGrab {
			class HandGrabStateVisual : public BNM::UnityEngine::MonoBehaviour
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.HandGrab", "HandGrabStateVisual", BNM::Image("Oculus.Interaction.dll"));
				}
				
				/* @brief Orig Type: UnityEngine.Object */
				template <typename T = BNM::UnityEngine::Object*> T _handGrabState() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_handGrabState");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Object */
				void set__handGrabState(BNM::UnityEngine::Object* value) {
					static BNM::Field<BNM::UnityEngine::Object*> __bnm__field__ = StaticClass().GetField("_handGrabState");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.HandGrab.IHandGrabState */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T HandGrabState() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("HandGrabState");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.HandGrab.IHandGrabState */
				void set_HandGrabState(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("HandGrabState");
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
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _wasCompletelyFree() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_wasCompletelyFree");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__wasCompletelyFree(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_wasCompletelyFree");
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
				template <typename T = void> T LateUpdate() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LateUpdate", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ConstrainingForce(BNM::IL2CPP::Il2CppObject* grabSource, BNM::IL2CPP::Il2CppObject** fingersConstraint, BNM::IL2CPP::Il2CppObject** wristConstraint) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConstrainingForce", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](grabSource, fingersConstraint, wristConstraint);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T UpdateHandPose(BNM::IL2CPP::Il2CppObject* grabSource, float fingersConstraint, float wristConstraint) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateHandPose", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](grabSource, fingersConstraint, wristConstraint);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T UpdateFingers(BNM::IL2CPP::Il2CppObject* handPose, int grabbingFingers, float strength) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateFingers", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](handPose, grabbingFingers, strength);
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
				template <typename T = void> T InjectAllHandGrabInteractorVisual(BNM::IL2CPP::Il2CppObject* handGrabState, BNM::IL2CPP::Il2CppObject* syntheticHand) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectAllHandGrabInteractorVisual", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](handGrabState, syntheticHand);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectHandGrabState(BNM::IL2CPP::Il2CppObject* handGrabState) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectHandGrabState", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](handGrabState);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectSyntheticHand(BNM::IL2CPP::Il2CppObject* syntheticHand) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectSyntheticHand", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](syntheticHand);
				}
				
			};
		}
	}
}
