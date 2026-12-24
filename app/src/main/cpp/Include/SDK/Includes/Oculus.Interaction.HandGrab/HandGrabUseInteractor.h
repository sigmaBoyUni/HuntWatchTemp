#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace HandGrab {
			class HandGrabUseInteractor : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.HandGrab", "HandGrabUseInteractor", BNM::Image("Oculus.Interaction.dll"));
				}
				
				/* @brief Orig Type: UnityEngine.Object */
				template <typename T = BNM::UnityEngine::Object*> T _hand() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_hand");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Object */
				void set__hand(BNM::UnityEngine::Object* value) {
					static BNM::Field<BNM::UnityEngine::Object*> __bnm__field__ = StaticClass().GetField("_hand");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.Input.IHand */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T $Hand$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Hand$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.Input.IHand */
				void set_$Hand$(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$Hand$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Object */
				template <typename T = BNM::UnityEngine::Object*> T _useAPI() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_useAPI");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Object */
				void set__useAPI(BNM::UnityEngine::Object* value) {
					static BNM::Field<BNM::UnityEngine::Object*> __bnm__field__ = StaticClass().GetField("_useAPI");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.IFingerUseAPI */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T $UseAPI$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$UseAPI$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.IFingerUseAPI */
				void set_$UseAPI$(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$UseAPI$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.HandGrab.HandPose */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _relaxedHandPose() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_relaxedHandPose");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.HandGrab.HandPose */
				void set__relaxedHandPose(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_relaxedHandPose");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.HandGrab.HandPose */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _tightHandPose() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_tightHandPose");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.HandGrab.HandPose */
				void set__tightHandPose(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_tightHandPose");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.HandGrab.HandPose */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _cachedRelaxedHandPose() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_cachedRelaxedHandPose");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.HandGrab.HandPose */
				void set__cachedRelaxedHandPose(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_cachedRelaxedHandPose");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.HandGrab.HandPose */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _cachedTightHandPose() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_cachedTightHandPose");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.HandGrab.HandPose */
				void set__cachedTightHandPose(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_cachedTightHandPose");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.Input.HandFingerFlags */
				template <typename T = int> T _fingersInUse() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_fingersInUse");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.Input.HandFingerFlags */
				void set__fingersInUse(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_fingersInUse");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _fingerUseStrength() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_fingerUseStrength");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single[] */
				void set__fingerUseStrength(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_fingerUseStrength");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _usesHandPose() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_usesHandPose");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__usesHandPose(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_usesHandPose");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _handUseShouldSelect() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_handUseShouldSelect");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__handUseShouldSelect(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_handUseShouldSelect");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _handUseShouldUnselect() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_handUseShouldUnselect");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__handUseShouldUnselect(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_handUseShouldUnselect");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.HandGrab.HandGrabTarget */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T $HandGrabTarget$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$HandGrabTarget$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.HandGrab.HandGrabTarget */
				void set_$HandGrabTarget$(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$HandGrabTarget$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Action`1<Oculus.Interaction.HandGrab.IHandGrabState> */
				template <typename T = void* /*GENERICTYPE*/> T $WhenHandGrabStarted$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$WhenHandGrabStarted$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Action`1<Oculus.Interaction.HandGrab.IHandGrabState> */
				void set_$WhenHandGrabStarted$(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("$WhenHandGrabStarted$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Action`1<Oculus.Interaction.HandGrab.IHandGrabState> */
				template <typename T = void* /*GENERICTYPE*/> T $WhenHandGrabEnded$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$WhenHandGrabEnded$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Action`1<Oculus.Interaction.HandGrab.IHandGrabState> */
				void set_$WhenHandGrabEnded$(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("$WhenHandGrabEnded$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: Oculus.Interaction.Input.IHand */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Hand() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Hand", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_Hand(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Hand", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: Oculus.Interaction.IFingerUseAPI */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_UseAPI() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_UseAPI", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_UseAPI(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_UseAPI", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: Oculus.Interaction.HandGrab.HandGrabTarget */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_HandGrabTarget() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_HandGrabTarget", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_IsGrabbing() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsGrabbing", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T get_WristStrength() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_WristStrength", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T get_FingersStrength() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_FingersStrength", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: UnityEngine.Pose */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_WristToGrabPoseOffset() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_WristToGrabPoseOffset", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Action`1<Oculus.Interaction.HandGrab.IHandGrabState> */
				template <typename T = void* /*GENERICTYPE*/> T get_WhenHandGrabStarted() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_WhenHandGrabStarted", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_WhenHandGrabStarted(void* /*GENERICTYPE*/ $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_WhenHandGrabStarted", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Action`1<Oculus.Interaction.HandGrab.IHandGrabState> */
				template <typename T = void* /*GENERICTYPE*/> T get_WhenHandGrabEnded() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_WhenHandGrabEnded", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_WhenHandGrabEnded(void* /*GENERICTYPE*/ $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_WhenHandGrabEnded", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T ComputeShouldSelect() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ComputeShouldSelect", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T ComputeShouldUnselect() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ComputeShouldUnselect", 0);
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
				template <typename T = void> T InteractableSelected(BNM::IL2CPP::Il2CppObject* interactable) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InteractableSelected", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactable);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InteractableUnselected(BNM::IL2CPP::Il2CppObject* interactable) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InteractableUnselected", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactable);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T StartUsing() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StartUsing", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T DoHoverUpdate() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DoHoverUpdate", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T DoSelectUpdate() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DoSelectUpdate", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T IsUsingInteractable(BNM::IL2CPP::Il2CppObject* interactable) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsUsingInteractable", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactable);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T CalculateUseStrength(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* fingerUseStrength) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CalculateUseStrength", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](fingerUseStrength);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T MoveFingers(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* fingerUseProgress, float useProgress) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MoveFingers", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](fingerUseProgress, useProgress);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T MarkFingerInUse(int finger) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MarkFingerInUse", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](finger);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T UnmarkFingerInUse(int finger) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnmarkFingerInUse", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](finger);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T LerpFingerRotation(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* from, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* to, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* result, int finger, float t) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LerpFingerRotation", 5);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](from, to, result, finger, t);
				}
				/* @brief Orig Type: Oculus.Interaction.Input.HandFingerFlags */
				template <typename T = int> T GrabbingFingers() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GrabbingFingers", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: Oculus.Interaction.HandGrab.HandGrabUseInteractable */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T ComputeCandidate() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ComputeCandidate", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectAllHandGrabUseInteractor(BNM::IL2CPP::Il2CppObject* useApi) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectAllHandGrabUseInteractor", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](useApi);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectUseApi(BNM::IL2CPP::Il2CppObject* useApi) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectUseApi", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](useApi);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectOptionalHand(BNM::IL2CPP::Il2CppObject* hand) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectOptionalHand", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](hand);
				}
				
			};
		}
	}
}
