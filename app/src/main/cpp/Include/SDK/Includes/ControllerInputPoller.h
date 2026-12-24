#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class ControllerInputPoller : public BNM::UnityEngine::MonoBehaviour
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "ControllerInputPoller", BNM::Image("Assembly-CSharp.dll"));
		}
		
		/* @brief Orig Type: ControllerInputPoller */
		template <typename T = GlobalNamespace::ControllerInputPoller*> static T instance() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("instance");
			return __bnm__field__();
		}
		/* @param value Orig Type: ControllerInputPoller */
		static void set_instance(GlobalNamespace::ControllerInputPoller* value) {
			static BNM::Field<GlobalNamespace::ControllerInputPoller*> __bnm__field__ = StaticClass().GetField("instance");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T leftControllerIndexFloat() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("leftControllerIndexFloat");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_leftControllerIndexFloat(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("leftControllerIndexFloat");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T leftControllerGripFloat() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("leftControllerGripFloat");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_leftControllerGripFloat(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("leftControllerGripFloat");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T rightControllerIndexFloat() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("rightControllerIndexFloat");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_rightControllerIndexFloat(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("rightControllerIndexFloat");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T rightControllerGripFloat() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("rightControllerGripFloat");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_rightControllerGripFloat(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("rightControllerGripFloat");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T leftControllerIndexTouch() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("leftControllerIndexTouch");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_leftControllerIndexTouch(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("leftControllerIndexTouch");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T rightControllerIndexTouch() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("rightControllerIndexTouch");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_rightControllerIndexTouch(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("rightControllerIndexTouch");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T rightStickLRFloat() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("rightStickLRFloat");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_rightStickLRFloat(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("rightStickLRFloat");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T leftControllerPosition() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("leftControllerPosition");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector3 */
		void set_leftControllerPosition(BNM::Structures::Unity::Vector3 value) {
			static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("leftControllerPosition");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T rightControllerPosition() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("rightControllerPosition");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector3 */
		void set_rightControllerPosition(BNM::Structures::Unity::Vector3 value) {
			static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("rightControllerPosition");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T headPosition() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("headPosition");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector3 */
		void set_headPosition(BNM::Structures::Unity::Vector3 value) {
			static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("headPosition");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Quaternion */
		template <typename T = BNM::Structures::Unity::Quaternion> T leftControllerRotation() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("leftControllerRotation");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Quaternion */
		void set_leftControllerRotation(BNM::Structures::Unity::Quaternion value) {
			static BNM::Field<BNM::Structures::Unity::Quaternion> __bnm__field__ = StaticClass().GetField("leftControllerRotation");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Quaternion */
		template <typename T = BNM::Structures::Unity::Quaternion> T rightControllerRotation() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("rightControllerRotation");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Quaternion */
		void set_rightControllerRotation(BNM::Structures::Unity::Quaternion value) {
			static BNM::Field<BNM::Structures::Unity::Quaternion> __bnm__field__ = StaticClass().GetField("rightControllerRotation");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Quaternion */
		template <typename T = BNM::Structures::Unity::Quaternion> T headRotation() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("headRotation");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Quaternion */
		void set_headRotation(BNM::Structures::Unity::Quaternion value) {
			static BNM::Field<BNM::Structures::Unity::Quaternion> __bnm__field__ = StaticClass().GetField("headRotation");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.XR.InputDevice */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T leftControllerDevice() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("leftControllerDevice");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.XR.InputDevice */
		void set_leftControllerDevice(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("leftControllerDevice");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.XR.InputDevice */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T rightControllerDevice() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("rightControllerDevice");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.XR.InputDevice */
		void set_rightControllerDevice(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("rightControllerDevice");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.XR.InputDevice */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T headDevice() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("headDevice");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.XR.InputDevice */
		void set_headDevice(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("headDevice");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T leftControllerPrimaryButton() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("leftControllerPrimaryButton");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_leftControllerPrimaryButton(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("leftControllerPrimaryButton");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T leftControllerSecondaryButton() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("leftControllerSecondaryButton");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_leftControllerSecondaryButton(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("leftControllerSecondaryButton");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T rightControllerPrimaryButton() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("rightControllerPrimaryButton");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_rightControllerPrimaryButton(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("rightControllerPrimaryButton");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T rightControllerSecondaryButton() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("rightControllerSecondaryButton");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_rightControllerSecondaryButton(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("rightControllerSecondaryButton");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T leftControllerPrimaryButtonTouch() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("leftControllerPrimaryButtonTouch");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_leftControllerPrimaryButtonTouch(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("leftControllerPrimaryButtonTouch");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T leftControllerSecondaryButtonTouch() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("leftControllerSecondaryButtonTouch");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_leftControllerSecondaryButtonTouch(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("leftControllerSecondaryButtonTouch");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T rightControllerPrimaryButtonTouch() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("rightControllerPrimaryButtonTouch");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_rightControllerPrimaryButtonTouch(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("rightControllerPrimaryButtonTouch");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T rightControllerSecondaryButtonTouch() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("rightControllerSecondaryButtonTouch");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_rightControllerSecondaryButtonTouch(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("rightControllerSecondaryButtonTouch");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Awake() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Awake", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Update() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T PrimaryButtonPress(int node) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PrimaryButtonPress", 1);
			return __bnm__method__(node);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T SecondaryButtonPress(int node) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SecondaryButtonPress", 1);
			return __bnm__method__(node);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T PrimaryButtonTouch(int node) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PrimaryButtonTouch", 1);
			return __bnm__method__(node);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T SecondaryButtonTouch(int node) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SecondaryButtonTouch", 1);
			return __bnm__method__(node);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T GripFloat(int node) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GripFloat", 1);
			return __bnm__method__(node);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T TriggerFloat(int node) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TriggerFloat", 1);
			return __bnm__method__(node);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T TriggerTouch(int node) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TriggerTouch", 1);
			return __bnm__method__(node);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> static T DevicePosition(int node) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DevicePosition", 1);
			return __bnm__method__(node);
		}
		/* @brief Orig Type: UnityEngine.Quaternion */
		template <typename T = BNM::Structures::Unity::Quaternion> static T DeviceRotation(int node) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeviceRotation", 1);
			return __bnm__method__(node);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T PositionValid(int node) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PositionValid", 1);
			return __bnm__method__(node);
		}
		
	};
}
