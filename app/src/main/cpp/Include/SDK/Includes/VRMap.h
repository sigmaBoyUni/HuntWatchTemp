#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class VRMap : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "VRMap", BNM::Image("Assembly-CSharp.dll"));
		}
		
		/* @brief Orig Type: UnityEngine.XR.XRNode */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T vrTargetNode() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("vrTargetNode");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.XR.XRNode */
		void set_vrTargetNode(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("vrTargetNode");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Transform */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T overrideTarget() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("overrideTarget");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Transform */
		void set_overrideTarget(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("overrideTarget");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Transform */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T rigTarget() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("rigTarget");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Transform */
		void set_rigTarget(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("rigTarget");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T trackingPositionOffset() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("trackingPositionOffset");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector3 */
		void set_trackingPositionOffset(BNM::Structures::Unity::Vector3 value) {
			static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("trackingPositionOffset");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T trackingRotationOffset() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("trackingRotationOffset");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector3 */
		void set_trackingRotationOffset(BNM::Structures::Unity::Vector3 value) {
			static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("trackingRotationOffset");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Transform */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T headTransform() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("headTransform");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Transform */
		void set_headTransform(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("headTransform");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T syncPos() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("syncPos");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector3 */
		void set_syncPos(BNM::Structures::Unity::Vector3 value) {
			static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("syncPos");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Quaternion */
		template <typename T = BNM::Structures::Unity::Quaternion> T syncRotation() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("syncRotation");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Quaternion */
		void set_syncRotation(BNM::Structures::Unity::Quaternion value) {
			static BNM::Field<BNM::Structures::Unity::Quaternion> __bnm__field__ = StaticClass().GetField("syncRotation");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T calcT() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("calcT");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_calcT(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("calcT");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.XR.InputDevice */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T myInputDevice() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("myInputDevice");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.XR.InputDevice */
		void set_myInputDevice(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("myInputDevice");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T tempPosition() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("tempPosition");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector3 */
		void set_tempPosition(BNM::Structures::Unity::Vector3 value) {
			static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("tempPosition");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Quaternion */
		template <typename T = BNM::Structures::Unity::Quaternion> T tempRotation() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("tempRotation");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Quaternion */
		void set_tempRotation(BNM::Structures::Unity::Quaternion value) {
			static BNM::Field<BNM::Structures::Unity::Quaternion> __bnm__field__ = StaticClass().GetField("tempRotation");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T tempInt() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("tempInt");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_tempInt(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("tempInt");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T MapOther(float lerpValue) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MapOther", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](lerpValue);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T MapMine(float ratio, BNM::IL2CPP::Il2CppObject* playerOffsetTransform) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MapMine", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ratio, playerOffsetTransform);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T MapOtherFinger(float handSync, float lerpValue) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MapOtherFinger", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](handSync, lerpValue);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T MapMyFinger(float lerpValue) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MapMyFinger", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](lerpValue);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T LerpFinger(float lerpValue, bool isOther) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LerpFinger", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](lerpValue, isOther);
		}
		
	};
}
