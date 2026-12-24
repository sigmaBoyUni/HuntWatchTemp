#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class OVRGrabbable : public BNM::UnityEngine::MonoBehaviour
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "OVRGrabbable", BNM::Image("Oculus.VR.dll"));
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T m_allowOffhandGrab() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_allowOffhandGrab");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_m_allowOffhandGrab(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_allowOffhandGrab");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T m_snapPosition() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_snapPosition");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_m_snapPosition(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_snapPosition");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T m_snapOrientation() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_snapOrientation");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_m_snapOrientation(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_snapOrientation");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Transform */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_snapOffset() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_snapOffset");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Transform */
		void set_m_snapOffset(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_snapOffset");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Collider[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T m_grabPoints() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_grabPoints");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Collider[] */
		void set_m_grabPoints(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_grabPoints");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T m_grabbedKinematic() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_grabbedKinematic");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_m_grabbedKinematic(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_grabbedKinematic");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Collider */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_grabbedCollider() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_grabbedCollider");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Collider */
		void set_m_grabbedCollider(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_grabbedCollider");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRGrabber */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_grabbedBy() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_grabbedBy");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRGrabber */
		void set_m_grabbedBy(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_grabbedBy");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_allowOffhandGrab() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_allowOffhandGrab", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_isGrabbed() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_isGrabbed", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_snapPosition() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_snapPosition", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_snapOrientation() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_snapOrientation", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: UnityEngine.Transform */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_snapOffset() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_snapOffset", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: OVRGrabber */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_grabbedBy() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_grabbedBy", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: UnityEngine.Transform */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_grabbedTransform() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_grabbedTransform", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: UnityEngine.Rigidbody */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_grabbedRigidbody() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_grabbedRigidbody", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: UnityEngine.Collider[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_grabPoints() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_grabPoints", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T GrabBegin(BNM::IL2CPP::Il2CppObject* hand, BNM::IL2CPP::Il2CppObject* grabPoint) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GrabBegin", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](hand, grabPoint);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T GrabEnd(BNM::Structures::Unity::Vector3 linearVelocity, BNM::Structures::Unity::Vector3 angularVelocity) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GrabEnd", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](linearVelocity, angularVelocity);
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
		template <typename T = void> T OnDestroy() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDestroy", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
