#pragma once
#include <BNMIncludes.hpp>

namespace OculusSampleFramework {
	class DistanceGrabber : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("OculusSampleFramework", "DistanceGrabber", BNM::Image("Assembly-CSharp.dll"));
		}
		
		/* @brief Orig Type: System.Single */
		template <typename T = float> T m_spherecastRadius() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_spherecastRadius");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_m_spherecastRadius(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_spherecastRadius");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T m_noSnapThreshhold() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_noSnapThreshhold");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_m_noSnapThreshhold(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_noSnapThreshhold");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T m_useSpherecast() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_useSpherecast");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_m_useSpherecast(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_useSpherecast");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T m_preventGrabThroughWalls() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_preventGrabThroughWalls");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_m_preventGrabThroughWalls(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_preventGrabThroughWalls");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T m_objectPullVelocity() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_objectPullVelocity");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_m_objectPullVelocity(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_objectPullVelocity");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T m_objectPullMaxRotationRate() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_objectPullMaxRotationRate");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_m_objectPullMaxRotationRate(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_objectPullMaxRotationRate");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T m_movingObjectToHand() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_movingObjectToHand");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_m_movingObjectToHand(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_movingObjectToHand");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T m_maxGrabDistance() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_maxGrabDistance");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_m_maxGrabDistance(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_maxGrabDistance");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T m_grabObjectsInLayer() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_grabObjectsInLayer");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_m_grabObjectsInLayer(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_grabObjectsInLayer");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T m_obstructionLayer() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_obstructionLayer");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_m_obstructionLayer(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_obstructionLayer");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OculusSampleFramework.DistanceGrabber */
		template <typename T = OculusSampleFramework::DistanceGrabber*> T m_otherHand() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_otherHand");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OculusSampleFramework.DistanceGrabber */
		void set_m_otherHand(OculusSampleFramework::DistanceGrabber* value) {
			static BNM::Field<OculusSampleFramework::DistanceGrabber*> __bnm__field__ = StaticClass().GetField("m_otherHand");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OculusSampleFramework.DistanceGrabbable */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_target() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_target");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OculusSampleFramework.DistanceGrabbable */
		void set_m_target(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_target");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Collider */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_targetCollider() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_targetCollider");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Collider */
		void set_m_targetCollider(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_targetCollider");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_UseSpherecast() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_UseSpherecast", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_UseSpherecast(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_UseSpherecast", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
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
		template <typename T = void> T GrabBegin() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GrabBegin", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T MoveGrabbedObject(BNM::Structures::Unity::Vector3 pos, BNM::Structures::Unity::Quaternion rot, bool forceTeleport) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MoveGrabbedObject", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pos, rot, forceTeleport);
		}
		/* @brief Orig Type: OculusSampleFramework.DistanceGrabbable */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T HitInfoToGrabbable(BNM::Structures::Unity::RaycastHit hitInfo) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HitInfoToGrabbable", 1);
			return __bnm__method__(hitInfo);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T FindTarget(BNM::IL2CPP::Il2CppObject** dgOut, BNM::IL2CPP::Il2CppObject** collOut) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindTarget", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](dgOut, collOut);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T FindTargetWithSpherecast(BNM::IL2CPP::Il2CppObject** dgOut, BNM::IL2CPP::Il2CppObject** collOut) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindTargetWithSpherecast", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](dgOut, collOut);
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
		
	};
}
