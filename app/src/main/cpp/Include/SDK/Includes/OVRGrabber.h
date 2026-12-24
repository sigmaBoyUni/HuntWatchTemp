#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class OVRGrabber : public BNM::UnityEngine::MonoBehaviour
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "OVRGrabber", BNM::Image("Oculus.VR.dll"));
		}
		
		/* @brief Orig Type: System.Single */
		template <typename T = float> T grabBegin() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("grabBegin");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_grabBegin(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("grabBegin");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T grabEnd() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("grabEnd");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_grabEnd(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("grabEnd");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T m_parentHeldObject() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_parentHeldObject");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_m_parentHeldObject(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_parentHeldObject");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T m_moveHandPosition() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_moveHandPosition");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_m_moveHandPosition(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_moveHandPosition");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Transform */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_gripTransform() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_gripTransform");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Transform */
		void set_m_gripTransform(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_gripTransform");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Collider[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T m_grabVolumes() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_grabVolumes");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Collider[] */
		void set_m_grabVolumes(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_grabVolumes");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRInput/Controller */
		template <typename T = int> T m_controller() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_controller");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRInput/Controller */
		void set_m_controller(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_controller");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Transform */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_parentTransform() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_parentTransform");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Transform */
		void set_m_parentTransform(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_parentTransform");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.GameObject */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_player() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_player");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.GameObject */
		void set_m_player(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_player");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T m_grabVolumeEnabled() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_grabVolumeEnabled");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_m_grabVolumeEnabled(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_grabVolumeEnabled");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T m_lastPos() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_lastPos");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector3 */
		void set_m_lastPos(BNM::Structures::Unity::Vector3 value) {
			static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("m_lastPos");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Quaternion */
		template <typename T = BNM::Structures::Unity::Quaternion> T m_lastRot() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_lastRot");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Quaternion */
		void set_m_lastRot(BNM::Structures::Unity::Quaternion value) {
			static BNM::Field<BNM::Structures::Unity::Quaternion> __bnm__field__ = StaticClass().GetField("m_lastRot");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Quaternion */
		template <typename T = BNM::Structures::Unity::Quaternion> T m_anchorOffsetRotation() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_anchorOffsetRotation");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Quaternion */
		void set_m_anchorOffsetRotation(BNM::Structures::Unity::Quaternion value) {
			static BNM::Field<BNM::Structures::Unity::Quaternion> __bnm__field__ = StaticClass().GetField("m_anchorOffsetRotation");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T m_anchorOffsetPosition() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_anchorOffsetPosition");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector3 */
		void set_m_anchorOffsetPosition(BNM::Structures::Unity::Vector3 value) {
			static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("m_anchorOffsetPosition");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T m_prevFlex() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_prevFlex");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_m_prevFlex(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_prevFlex");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRGrabbable */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_grabbedObj() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_grabbedObj");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRGrabbable */
		void set_m_grabbedObj(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_grabbedObj");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T m_grabbedObjectPosOff() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_grabbedObjectPosOff");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector3 */
		void set_m_grabbedObjectPosOff(BNM::Structures::Unity::Vector3 value) {
			static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("m_grabbedObjectPosOff");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Quaternion */
		template <typename T = BNM::Structures::Unity::Quaternion> T m_grabbedObjectRotOff() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_grabbedObjectRotOff");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Quaternion */
		void set_m_grabbedObjectRotOff(BNM::Structures::Unity::Quaternion value) {
			static BNM::Field<BNM::Structures::Unity::Quaternion> __bnm__field__ = StaticClass().GetField("m_grabbedObjectRotOff");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.Dictionary`2<OVRGrabbable,System.Int32> */
		template <typename T = void* /*GENERICTYPE*/> T m_grabCandidates() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_grabCandidates");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.Dictionary`2<OVRGrabbable,System.Int32> */
		void set_m_grabCandidates(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_grabCandidates");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T m_operatingWithoutOVRCameraRig() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_operatingWithoutOVRCameraRig");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_m_operatingWithoutOVRCameraRig(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_operatingWithoutOVRCameraRig");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: OVRGrabbable */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_grabbedObject() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_grabbedObject", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ForceRelease(BNM::IL2CPP::Il2CppObject* grabbable) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ForceRelease", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](grabbable);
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
		template <typename T = void> T OnUpdatedAnchors() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnUpdatedAnchors", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnDestroy() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDestroy", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnTriggerEnter(BNM::IL2CPP::Il2CppObject* otherCollider) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnTriggerEnter", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](otherCollider);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnTriggerExit(BNM::IL2CPP::Il2CppObject* otherCollider) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnTriggerExit", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](otherCollider);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T CheckForGrabOrRelease(float prevFlex) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckForGrabOrRelease", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](prevFlex);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T GrabBegin() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GrabBegin", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T MoveGrabbedObject(BNM::Structures::Unity::Vector3 pos, BNM::Structures::Unity::Quaternion rot, bool forceTeleport) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MoveGrabbedObject", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pos, rot, forceTeleport);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T GrabEnd() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GrabEnd", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T GrabbableRelease(BNM::Structures::Unity::Vector3 linearVelocity, BNM::Structures::Unity::Vector3 angularVelocity) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GrabbableRelease", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](linearVelocity, angularVelocity);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T GrabVolumeEnable(bool enabled) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GrabVolumeEnable", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](enabled);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OffhandGrabbed(BNM::IL2CPP::Il2CppObject* grabbable) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OffhandGrabbed", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](grabbable);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetPlayerIgnoreCollision(BNM::IL2CPP::Il2CppObject* grabbable, bool ignore) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetPlayerIgnoreCollision", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](grabbable, ignore);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Awakeb__23_0(BNM::IL2CPP::Il2CppObject* r) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<Awake>b__23_0", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](r);
		}
		
	};
}
