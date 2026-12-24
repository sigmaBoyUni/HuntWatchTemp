#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		class CommonUsages

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.XR", "CommonUsages", BNM::Image("UnityEngine.XRModule.dll"));
			}
			
			/* @brief Orig Type: UnityEngine.XR.InputFeatureUsage`1<System.Boolean> */
			template <typename T = void* /*GENERICTYPE*/> static T isTracked() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("isTracked");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.XR.InputFeatureUsage`1<System.Boolean> */
			static void set_isTracked(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("isTracked");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.XR.InputFeatureUsage`1<System.Boolean> */
			template <typename T = void* /*GENERICTYPE*/> static T primaryButton() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("primaryButton");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.XR.InputFeatureUsage`1<System.Boolean> */
			static void set_primaryButton(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("primaryButton");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.XR.InputFeatureUsage`1<System.Boolean> */
			template <typename T = void* /*GENERICTYPE*/> static T primaryTouch() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("primaryTouch");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.XR.InputFeatureUsage`1<System.Boolean> */
			static void set_primaryTouch(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("primaryTouch");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.XR.InputFeatureUsage`1<System.Boolean> */
			template <typename T = void* /*GENERICTYPE*/> static T secondaryButton() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("secondaryButton");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.XR.InputFeatureUsage`1<System.Boolean> */
			static void set_secondaryButton(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("secondaryButton");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.XR.InputFeatureUsage`1<System.Boolean> */
			template <typename T = void* /*GENERICTYPE*/> static T secondaryTouch() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("secondaryTouch");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.XR.InputFeatureUsage`1<System.Boolean> */
			static void set_secondaryTouch(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("secondaryTouch");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.XR.InputFeatureUsage`1<System.Boolean> */
			template <typename T = void* /*GENERICTYPE*/> static T gripButton() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("gripButton");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.XR.InputFeatureUsage`1<System.Boolean> */
			static void set_gripButton(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("gripButton");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.XR.InputFeatureUsage`1<System.Boolean> */
			template <typename T = void* /*GENERICTYPE*/> static T triggerButton() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("triggerButton");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.XR.InputFeatureUsage`1<System.Boolean> */
			static void set_triggerButton(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("triggerButton");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.XR.InputFeatureUsage`1<System.Boolean> */
			template <typename T = void* /*GENERICTYPE*/> static T menuButton() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("menuButton");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.XR.InputFeatureUsage`1<System.Boolean> */
			static void set_menuButton(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("menuButton");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.XR.InputFeatureUsage`1<System.Boolean> */
			template <typename T = void* /*GENERICTYPE*/> static T primary2DAxisClick() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("primary2DAxisClick");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.XR.InputFeatureUsage`1<System.Boolean> */
			static void set_primary2DAxisClick(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("primary2DAxisClick");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.XR.InputFeatureUsage`1<System.Boolean> */
			template <typename T = void* /*GENERICTYPE*/> static T primary2DAxisTouch() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("primary2DAxisTouch");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.XR.InputFeatureUsage`1<System.Boolean> */
			static void set_primary2DAxisTouch(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("primary2DAxisTouch");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.XR.InputFeatureUsage`1<System.Boolean> */
			template <typename T = void* /*GENERICTYPE*/> static T secondary2DAxisClick() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("secondary2DAxisClick");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.XR.InputFeatureUsage`1<System.Boolean> */
			static void set_secondary2DAxisClick(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("secondary2DAxisClick");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.XR.InputFeatureUsage`1<System.Boolean> */
			template <typename T = void* /*GENERICTYPE*/> static T secondary2DAxisTouch() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("secondary2DAxisTouch");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.XR.InputFeatureUsage`1<System.Boolean> */
			static void set_secondary2DAxisTouch(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("secondary2DAxisTouch");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.XR.InputFeatureUsage`1<System.Boolean> */
			template <typename T = void* /*GENERICTYPE*/> static T userPresence() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("userPresence");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.XR.InputFeatureUsage`1<System.Boolean> */
			static void set_userPresence(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("userPresence");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.XR.InputFeatureUsage`1<UnityEngine.XR.InputTrackingState> */
			template <typename T = void* /*GENERICTYPE*/> static T trackingState() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("trackingState");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.XR.InputFeatureUsage`1<UnityEngine.XR.InputTrackingState> */
			static void set_trackingState(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("trackingState");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.XR.InputFeatureUsage`1<System.Single> */
			template <typename T = void* /*GENERICTYPE*/> static T batteryLevel() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("batteryLevel");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.XR.InputFeatureUsage`1<System.Single> */
			static void set_batteryLevel(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("batteryLevel");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.XR.InputFeatureUsage`1<System.Single> */
			template <typename T = void* /*GENERICTYPE*/> static T trigger() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("trigger");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.XR.InputFeatureUsage`1<System.Single> */
			static void set_trigger(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("trigger");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.XR.InputFeatureUsage`1<System.Single> */
			template <typename T = void* /*GENERICTYPE*/> static T grip() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("grip");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.XR.InputFeatureUsage`1<System.Single> */
			static void set_grip(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("grip");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.XR.InputFeatureUsage`1<UnityEngine.Vector2> */
			template <typename T = void* /*GENERICTYPE*/> static T primary2DAxis() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("primary2DAxis");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.XR.InputFeatureUsage`1<UnityEngine.Vector2> */
			static void set_primary2DAxis(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("primary2DAxis");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.XR.InputFeatureUsage`1<UnityEngine.Vector2> */
			template <typename T = void* /*GENERICTYPE*/> static T secondary2DAxis() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("secondary2DAxis");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.XR.InputFeatureUsage`1<UnityEngine.Vector2> */
			static void set_secondary2DAxis(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("secondary2DAxis");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.XR.InputFeatureUsage`1<UnityEngine.Vector3> */
			template <typename T = void* /*GENERICTYPE*/> static T devicePosition() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("devicePosition");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.XR.InputFeatureUsage`1<UnityEngine.Vector3> */
			static void set_devicePosition(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("devicePosition");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.XR.InputFeatureUsage`1<UnityEngine.Vector3> */
			template <typename T = void* /*GENERICTYPE*/> static T leftEyePosition() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("leftEyePosition");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.XR.InputFeatureUsage`1<UnityEngine.Vector3> */
			static void set_leftEyePosition(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("leftEyePosition");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.XR.InputFeatureUsage`1<UnityEngine.Vector3> */
			template <typename T = void* /*GENERICTYPE*/> static T rightEyePosition() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("rightEyePosition");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.XR.InputFeatureUsage`1<UnityEngine.Vector3> */
			static void set_rightEyePosition(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("rightEyePosition");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.XR.InputFeatureUsage`1<UnityEngine.Vector3> */
			template <typename T = void* /*GENERICTYPE*/> static T centerEyePosition() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("centerEyePosition");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.XR.InputFeatureUsage`1<UnityEngine.Vector3> */
			static void set_centerEyePosition(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("centerEyePosition");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.XR.InputFeatureUsage`1<UnityEngine.Vector3> */
			template <typename T = void* /*GENERICTYPE*/> static T colorCameraPosition() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("colorCameraPosition");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.XR.InputFeatureUsage`1<UnityEngine.Vector3> */
			static void set_colorCameraPosition(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("colorCameraPosition");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.XR.InputFeatureUsage`1<UnityEngine.Vector3> */
			template <typename T = void* /*GENERICTYPE*/> static T deviceVelocity() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("deviceVelocity");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.XR.InputFeatureUsage`1<UnityEngine.Vector3> */
			static void set_deviceVelocity(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("deviceVelocity");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.XR.InputFeatureUsage`1<UnityEngine.Vector3> */
			template <typename T = void* /*GENERICTYPE*/> static T deviceAngularVelocity() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("deviceAngularVelocity");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.XR.InputFeatureUsage`1<UnityEngine.Vector3> */
			static void set_deviceAngularVelocity(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("deviceAngularVelocity");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.XR.InputFeatureUsage`1<UnityEngine.Vector3> */
			template <typename T = void* /*GENERICTYPE*/> static T leftEyeVelocity() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("leftEyeVelocity");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.XR.InputFeatureUsage`1<UnityEngine.Vector3> */
			static void set_leftEyeVelocity(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("leftEyeVelocity");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.XR.InputFeatureUsage`1<UnityEngine.Vector3> */
			template <typename T = void* /*GENERICTYPE*/> static T leftEyeAngularVelocity() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("leftEyeAngularVelocity");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.XR.InputFeatureUsage`1<UnityEngine.Vector3> */
			static void set_leftEyeAngularVelocity(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("leftEyeAngularVelocity");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.XR.InputFeatureUsage`1<UnityEngine.Vector3> */
			template <typename T = void* /*GENERICTYPE*/> static T rightEyeVelocity() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("rightEyeVelocity");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.XR.InputFeatureUsage`1<UnityEngine.Vector3> */
			static void set_rightEyeVelocity(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("rightEyeVelocity");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.XR.InputFeatureUsage`1<UnityEngine.Vector3> */
			template <typename T = void* /*GENERICTYPE*/> static T rightEyeAngularVelocity() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("rightEyeAngularVelocity");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.XR.InputFeatureUsage`1<UnityEngine.Vector3> */
			static void set_rightEyeAngularVelocity(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("rightEyeAngularVelocity");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.XR.InputFeatureUsage`1<UnityEngine.Vector3> */
			template <typename T = void* /*GENERICTYPE*/> static T centerEyeVelocity() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("centerEyeVelocity");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.XR.InputFeatureUsage`1<UnityEngine.Vector3> */
			static void set_centerEyeVelocity(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("centerEyeVelocity");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.XR.InputFeatureUsage`1<UnityEngine.Vector3> */
			template <typename T = void* /*GENERICTYPE*/> static T centerEyeAngularVelocity() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("centerEyeAngularVelocity");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.XR.InputFeatureUsage`1<UnityEngine.Vector3> */
			static void set_centerEyeAngularVelocity(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("centerEyeAngularVelocity");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.XR.InputFeatureUsage`1<UnityEngine.Vector3> */
			template <typename T = void* /*GENERICTYPE*/> static T colorCameraVelocity() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("colorCameraVelocity");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.XR.InputFeatureUsage`1<UnityEngine.Vector3> */
			static void set_colorCameraVelocity(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("colorCameraVelocity");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.XR.InputFeatureUsage`1<UnityEngine.Vector3> */
			template <typename T = void* /*GENERICTYPE*/> static T colorCameraAngularVelocity() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("colorCameraAngularVelocity");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.XR.InputFeatureUsage`1<UnityEngine.Vector3> */
			static void set_colorCameraAngularVelocity(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("colorCameraAngularVelocity");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.XR.InputFeatureUsage`1<UnityEngine.Vector3> */
			template <typename T = void* /*GENERICTYPE*/> static T deviceAcceleration() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("deviceAcceleration");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.XR.InputFeatureUsage`1<UnityEngine.Vector3> */
			static void set_deviceAcceleration(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("deviceAcceleration");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.XR.InputFeatureUsage`1<UnityEngine.Vector3> */
			template <typename T = void* /*GENERICTYPE*/> static T deviceAngularAcceleration() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("deviceAngularAcceleration");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.XR.InputFeatureUsage`1<UnityEngine.Vector3> */
			static void set_deviceAngularAcceleration(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("deviceAngularAcceleration");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.XR.InputFeatureUsage`1<UnityEngine.Vector3> */
			template <typename T = void* /*GENERICTYPE*/> static T leftEyeAcceleration() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("leftEyeAcceleration");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.XR.InputFeatureUsage`1<UnityEngine.Vector3> */
			static void set_leftEyeAcceleration(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("leftEyeAcceleration");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.XR.InputFeatureUsage`1<UnityEngine.Vector3> */
			template <typename T = void* /*GENERICTYPE*/> static T leftEyeAngularAcceleration() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("leftEyeAngularAcceleration");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.XR.InputFeatureUsage`1<UnityEngine.Vector3> */
			static void set_leftEyeAngularAcceleration(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("leftEyeAngularAcceleration");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.XR.InputFeatureUsage`1<UnityEngine.Vector3> */
			template <typename T = void* /*GENERICTYPE*/> static T rightEyeAcceleration() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("rightEyeAcceleration");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.XR.InputFeatureUsage`1<UnityEngine.Vector3> */
			static void set_rightEyeAcceleration(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("rightEyeAcceleration");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.XR.InputFeatureUsage`1<UnityEngine.Vector3> */
			template <typename T = void* /*GENERICTYPE*/> static T rightEyeAngularAcceleration() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("rightEyeAngularAcceleration");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.XR.InputFeatureUsage`1<UnityEngine.Vector3> */
			static void set_rightEyeAngularAcceleration(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("rightEyeAngularAcceleration");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.XR.InputFeatureUsage`1<UnityEngine.Vector3> */
			template <typename T = void* /*GENERICTYPE*/> static T centerEyeAcceleration() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("centerEyeAcceleration");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.XR.InputFeatureUsage`1<UnityEngine.Vector3> */
			static void set_centerEyeAcceleration(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("centerEyeAcceleration");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.XR.InputFeatureUsage`1<UnityEngine.Vector3> */
			template <typename T = void* /*GENERICTYPE*/> static T centerEyeAngularAcceleration() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("centerEyeAngularAcceleration");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.XR.InputFeatureUsage`1<UnityEngine.Vector3> */
			static void set_centerEyeAngularAcceleration(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("centerEyeAngularAcceleration");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.XR.InputFeatureUsage`1<UnityEngine.Vector3> */
			template <typename T = void* /*GENERICTYPE*/> static T colorCameraAcceleration() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("colorCameraAcceleration");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.XR.InputFeatureUsage`1<UnityEngine.Vector3> */
			static void set_colorCameraAcceleration(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("colorCameraAcceleration");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.XR.InputFeatureUsage`1<UnityEngine.Vector3> */
			template <typename T = void* /*GENERICTYPE*/> static T colorCameraAngularAcceleration() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("colorCameraAngularAcceleration");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.XR.InputFeatureUsage`1<UnityEngine.Vector3> */
			static void set_colorCameraAngularAcceleration(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("colorCameraAngularAcceleration");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.XR.InputFeatureUsage`1<UnityEngine.Quaternion> */
			template <typename T = void* /*GENERICTYPE*/> static T deviceRotation() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("deviceRotation");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.XR.InputFeatureUsage`1<UnityEngine.Quaternion> */
			static void set_deviceRotation(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("deviceRotation");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.XR.InputFeatureUsage`1<UnityEngine.Quaternion> */
			template <typename T = void* /*GENERICTYPE*/> static T leftEyeRotation() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("leftEyeRotation");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.XR.InputFeatureUsage`1<UnityEngine.Quaternion> */
			static void set_leftEyeRotation(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("leftEyeRotation");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.XR.InputFeatureUsage`1<UnityEngine.Quaternion> */
			template <typename T = void* /*GENERICTYPE*/> static T rightEyeRotation() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("rightEyeRotation");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.XR.InputFeatureUsage`1<UnityEngine.Quaternion> */
			static void set_rightEyeRotation(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("rightEyeRotation");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.XR.InputFeatureUsage`1<UnityEngine.Quaternion> */
			template <typename T = void* /*GENERICTYPE*/> static T centerEyeRotation() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("centerEyeRotation");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.XR.InputFeatureUsage`1<UnityEngine.Quaternion> */
			static void set_centerEyeRotation(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("centerEyeRotation");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.XR.InputFeatureUsage`1<UnityEngine.Quaternion> */
			template <typename T = void* /*GENERICTYPE*/> static T colorCameraRotation() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("colorCameraRotation");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.XR.InputFeatureUsage`1<UnityEngine.Quaternion> */
			static void set_colorCameraRotation(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("colorCameraRotation");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.XR.InputFeatureUsage`1<UnityEngine.XR.Hand> */
			template <typename T = void* /*GENERICTYPE*/> static T handData() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("handData");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.XR.InputFeatureUsage`1<UnityEngine.XR.Hand> */
			static void set_handData(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("handData");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.XR.InputFeatureUsage`1<UnityEngine.XR.Eyes> */
			template <typename T = void* /*GENERICTYPE*/> static T eyesData() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("eyesData");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.XR.InputFeatureUsage`1<UnityEngine.XR.Eyes> */
			static void set_eyesData(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("eyesData");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.XR.InputFeatureUsage`1<UnityEngine.Vector2> */
			template <typename T = void* /*GENERICTYPE*/> static T dPad() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("dPad");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.XR.InputFeatureUsage`1<UnityEngine.Vector2> */
			static void set_dPad(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("dPad");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.XR.InputFeatureUsage`1<System.Single> */
			template <typename T = void* /*GENERICTYPE*/> static T indexFinger() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("indexFinger");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.XR.InputFeatureUsage`1<System.Single> */
			static void set_indexFinger(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("indexFinger");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.XR.InputFeatureUsage`1<System.Single> */
			template <typename T = void* /*GENERICTYPE*/> static T middleFinger() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("middleFinger");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.XR.InputFeatureUsage`1<System.Single> */
			static void set_middleFinger(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("middleFinger");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.XR.InputFeatureUsage`1<System.Single> */
			template <typename T = void* /*GENERICTYPE*/> static T ringFinger() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ringFinger");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.XR.InputFeatureUsage`1<System.Single> */
			static void set_ringFinger(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("ringFinger");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.XR.InputFeatureUsage`1<System.Single> */
			template <typename T = void* /*GENERICTYPE*/> static T pinkyFinger() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("pinkyFinger");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.XR.InputFeatureUsage`1<System.Single> */
			static void set_pinkyFinger(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("pinkyFinger");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.XR.InputFeatureUsage`1<System.Boolean> */
			template <typename T = void* /*GENERICTYPE*/> static T thumbrest() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("thumbrest");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.XR.InputFeatureUsage`1<System.Boolean> */
			static void set_thumbrest(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("thumbrest");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.XR.InputFeatureUsage`1<System.Single> */
			template <typename T = void* /*GENERICTYPE*/> static T indexTouch() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("indexTouch");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.XR.InputFeatureUsage`1<System.Single> */
			static void set_indexTouch(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("indexTouch");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.XR.InputFeatureUsage`1<System.Single> */
			template <typename T = void* /*GENERICTYPE*/> static T thumbTouch() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("thumbTouch");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.XR.InputFeatureUsage`1<System.Single> */
			static void set_thumbTouch(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("thumbTouch");
				__bnm__field__.Set(value);
			}
			
			
		};
	}
}
