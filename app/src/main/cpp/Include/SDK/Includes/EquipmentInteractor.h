#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class EquipmentInteractor : public BNM::UnityEngine::MonoBehaviour
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "EquipmentInteractor", BNM::Image("Assembly-CSharp.dll"));
		}
		
		/* @brief Orig Type: EquipmentInteractor */
		template <typename T = GlobalNamespace::EquipmentInteractor*> static T instance() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("instance");
			return __bnm__field__();
		}
		/* @param value Orig Type: EquipmentInteractor */
		static void set_instance(GlobalNamespace::EquipmentInteractor* value) {
			static BNM::Field<GlobalNamespace::EquipmentInteractor*> __bnm__field__ = StaticClass().GetField("instance");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T hasInstance() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("hasInstance");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		static void set_hasInstance(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("hasInstance");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: HoldableObject */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T leftHandHeldEquipment() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("leftHandHeldEquipment");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: HoldableObject */
		void set_leftHandHeldEquipment(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("leftHandHeldEquipment");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: HoldableObject */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T rightHandHeldEquipment() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("rightHandHeldEquipment");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: HoldableObject */
		void set_rightHandHeldEquipment(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("rightHandHeldEquipment");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Transform */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T leftHandTransform() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("leftHandTransform");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Transform */
		void set_leftHandTransform(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("leftHandTransform");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Transform */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T rightHandTransform() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("rightHandTransform");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Transform */
		void set_rightHandTransform(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("rightHandTransform");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Transform */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T chestTransform() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("chestTransform");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Transform */
		void set_chestTransform(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("chestTransform");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Transform */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T leftArmTransform() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("leftArmTransform");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Transform */
		void set_leftArmTransform(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("leftArmTransform");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Transform */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T rightArmTransform() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("rightArmTransform");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Transform */
		void set_rightArmTransform(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("rightArmTransform");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.GameObject */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T rightHand() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("rightHand");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.GameObject */
		void set_rightHand(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("rightHand");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.GameObject */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T leftHand() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("leftHand");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.GameObject */
		void set_leftHand(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("leftHand");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T leftHandSet() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("leftHandSet");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_leftHandSet(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("leftHandSet");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T rightHandSet() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("rightHandSet");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_rightHandSet(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("rightHandSet");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.XR.InputDevice */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T leftHandDevice() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("leftHandDevice");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.XR.InputDevice */
		void set_leftHandDevice(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("leftHandDevice");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.XR.InputDevice */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T rightHandDevice() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("rightHandDevice");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.XR.InputDevice */
		void set_rightHandDevice(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("rightHandDevice");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<InteractionPoint> */
		template <typename T = void* /*GENERICTYPE*/> T overlapInteractionPointsLeft() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("overlapInteractionPointsLeft");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<InteractionPoint> */
		void set_overlapInteractionPointsLeft(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("overlapInteractionPointsLeft");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<InteractionPoint> */
		template <typename T = void* /*GENERICTYPE*/> T overlapInteractionPointsRight() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("overlapInteractionPointsRight");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<InteractionPoint> */
		void set_overlapInteractionPointsRight(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("overlapInteractionPointsRight");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T gorillaInteractableLayerMask() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("gorillaInteractableLayerMask");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_gorillaInteractableLayerMask(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("gorillaInteractableLayerMask");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T grabRadius() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("grabRadius");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_grabRadius(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("grabRadius");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T grabThreshold() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("grabThreshold");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_grabThreshold(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("grabThreshold");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T grabHysteresis() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("grabHysteresis");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_grabHysteresis(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("grabHysteresis");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T wasLeftGrabPressed() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("wasLeftGrabPressed");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_wasLeftGrabPressed(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("wasLeftGrabPressed");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T wasRightGrabPressed() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("wasRightGrabPressed");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_wasRightGrabPressed(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("wasRightGrabPressed");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T isLeftGrabbing() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("isLeftGrabbing");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_isLeftGrabbing(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("isLeftGrabbing");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T isRightGrabbing() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("isRightGrabbing");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_isRightGrabbing(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("isRightGrabbing");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T justReleased() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("justReleased");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_justReleased(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("justReleased");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T justGrabbed() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("justGrabbed");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_justGrabbed(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("justGrabbed");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T disableLeftGrab() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("disableLeftGrab");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_disableLeftGrab(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("disableLeftGrab");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T disableRightGrab() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("disableRightGrab");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_disableRightGrab(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("disableRightGrab");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T autoGrabLeft() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("autoGrabLeft");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_autoGrabLeft(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("autoGrabLeft");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T autoGrabRight() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("autoGrabRight");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_autoGrabRight(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("autoGrabRight");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T grabValue() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("grabValue");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_grabValue(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("grabValue");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T tempValue() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("tempValue");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_tempValue(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("tempValue");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: InteractionPoint */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T tempPoint() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("tempPoint");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: InteractionPoint */
		void set_tempPoint(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("tempPoint");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: DropZone */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T tempZone() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("tempZone");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: DropZone */
		void set_tempZone(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("tempZone");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Awake() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Awake", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnDestroy() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDestroy", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ReleaseRightHand() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReleaseRightHand", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ReleaseLeftHand() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReleaseLeftHand", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T LateUpdate() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LateUpdate", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T FireHandInteractions(BNM::IL2CPP::Il2CppObject* interactingHand, bool isLeftHand) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FireHandInteractions", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactingHand, isLeftHand);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T UpdateHandEquipment(BNM::IL2CPP::Il2CppObject* newEquipment, bool forLeftHand) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateHandEquipment", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](newEquipment, forLeftHand);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T CheckInputValue(bool isLeftHand) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckInputValue", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](isLeftHand);
		}
		
	};
}
