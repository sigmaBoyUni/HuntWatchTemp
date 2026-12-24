#pragma once
#include <BNMIncludes.hpp>

namespace GorillaLocomotion {
	class Player : public BNM::UnityEngine::MonoBehaviour
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("GorillaLocomotion", "Player", BNM::Image("Assembly-CSharp.dll"));
		}
		
		/* @brief Orig Type: GorillaLocomotion.Player */
		template <typename T = GorillaLocomotion::Player*> static T _instance() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_instance");
			return __bnm__field__();
		}
		/* @param value Orig Type: GorillaLocomotion.Player */
		static void set__instance(GorillaLocomotion::Player* value) {
			static BNM::Field<GorillaLocomotion::Player*> __bnm__field__ = StaticClass().GetField("_instance");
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
		/* @brief Orig Type: UnityEngine.SphereCollider */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T headCollider() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("headCollider");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.SphereCollider */
		void set_headCollider(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("headCollider");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.CapsuleCollider */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T bodyCollider() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("bodyCollider");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.CapsuleCollider */
		void set_bodyCollider(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("bodyCollider");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T bodyInitialRadius() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("bodyInitialRadius");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_bodyInitialRadius(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("bodyInitialRadius");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T bodyInitialHeight() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("bodyInitialHeight");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_bodyInitialHeight(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("bodyInitialHeight");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.RaycastHit */
		template <typename T = BNM::Structures::Unity::RaycastHit> T bodyHitInfo() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("bodyHitInfo");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.RaycastHit */
		void set_bodyHitInfo(BNM::Structures::Unity::RaycastHit value) {
			static BNM::Field<BNM::Structures::Unity::RaycastHit> __bnm__field__ = StaticClass().GetField("bodyHitInfo");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.RaycastHit */
		template <typename T = BNM::Structures::Unity::RaycastHit> T lastHitInfoHand() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("lastHitInfoHand");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.RaycastHit */
		void set_lastHitInfoHand(BNM::Structures::Unity::RaycastHit value) {
			static BNM::Field<BNM::Structures::Unity::RaycastHit> __bnm__field__ = StaticClass().GetField("lastHitInfoHand");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Transform */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T leftHandFollower() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("leftHandFollower");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Transform */
		void set_leftHandFollower(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("leftHandFollower");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Transform */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T rightHandFollower() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("rightHandFollower");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Transform */
		void set_rightHandFollower(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("rightHandFollower");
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
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T lastLeftHandPosition() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("lastLeftHandPosition");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector3 */
		void set_lastLeftHandPosition(BNM::Structures::Unity::Vector3 value) {
			static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("lastLeftHandPosition");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T lastRightHandPosition() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("lastRightHandPosition");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector3 */
		void set_lastRightHandPosition(BNM::Structures::Unity::Vector3 value) {
			static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("lastRightHandPosition");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T lastHeadPosition() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("lastHeadPosition");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector3 */
		void set_lastHeadPosition(BNM::Structures::Unity::Vector3 value) {
			static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("lastHeadPosition");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Rigidbody */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T playerRigidBody() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("playerRigidBody");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Rigidbody */
		void set_playerRigidBody(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("playerRigidBody");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T velocityHistorySize() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("velocityHistorySize");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_velocityHistorySize(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("velocityHistorySize");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T maxArmLength() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("maxArmLength");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_maxArmLength(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("maxArmLength");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T unStickDistance() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("unStickDistance");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_unStickDistance(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("unStickDistance");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T velocityLimit() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("velocityLimit");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_velocityLimit(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("velocityLimit");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T slideVelocityLimit() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("slideVelocityLimit");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_slideVelocityLimit(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("slideVelocityLimit");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T maxJumpSpeed() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("maxJumpSpeed");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_maxJumpSpeed(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("maxJumpSpeed");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T jumpMultiplier() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("jumpMultiplier");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_jumpMultiplier(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("jumpMultiplier");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T minimumRaycastDistance() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("minimumRaycastDistance");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_minimumRaycastDistance(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("minimumRaycastDistance");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T defaultSlideFactor() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("defaultSlideFactor");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_defaultSlideFactor(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("defaultSlideFactor");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T slidingMinimum() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("slidingMinimum");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_slidingMinimum(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("slidingMinimum");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T defaultPrecision() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("defaultPrecision");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_defaultPrecision(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("defaultPrecision");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T teleportThresholdNoVel() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("teleportThresholdNoVel");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_teleportThresholdNoVel(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("teleportThresholdNoVel");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T frictionConstant() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("frictionConstant");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_frictionConstant(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("frictionConstant");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T slideControl() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("slideControl");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_slideControl(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("slideControl");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T stickDepth() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("stickDepth");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_stickDepth(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("stickDepth");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector3[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T velocityHistory() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("velocityHistory");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector3[] */
		void set_velocityHistory(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("velocityHistory");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector3[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T slideAverageHistory() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("slideAverageHistory");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector3[] */
		void set_slideAverageHistory(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("slideAverageHistory");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T velocityIndex() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("velocityIndex");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_velocityIndex(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("velocityIndex");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T currentVelocity() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("currentVelocity");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector3 */
		void set_currentVelocity(BNM::Structures::Unity::Vector3 value) {
			static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("currentVelocity");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T denormalizedVelocityAverage() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("denormalizedVelocityAverage");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector3 */
		void set_denormalizedVelocityAverage(BNM::Structures::Unity::Vector3 value) {
			static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("denormalizedVelocityAverage");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T lastPosition() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("lastPosition");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector3 */
		void set_lastPosition(BNM::Structures::Unity::Vector3 value) {
			static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("lastPosition");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T rightHandOffset() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("rightHandOffset");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector3 */
		void set_rightHandOffset(BNM::Structures::Unity::Vector3 value) {
			static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("rightHandOffset");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T leftHandOffset() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("leftHandOffset");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector3 */
		void set_leftHandOffset(BNM::Structures::Unity::Vector3 value) {
			static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("leftHandOffset");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T bodyOffset() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("bodyOffset");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector3 */
		void set_bodyOffset(BNM::Structures::Unity::Vector3 value) {
			static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("bodyOffset");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.LayerMask */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T locomotionEnabledLayers() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("locomotionEnabledLayers");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.LayerMask */
		void set_locomotionEnabledLayers(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("locomotionEnabledLayers");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T wasLeftHandTouching() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("wasLeftHandTouching");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_wasLeftHandTouching(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("wasLeftHandTouching");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T wasRightHandTouching() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("wasRightHandTouching");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_wasRightHandTouching(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("wasRightHandTouching");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T wasHeadTouching() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("wasHeadTouching");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_wasHeadTouching(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("wasHeadTouching");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T currentMaterialIndex() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("currentMaterialIndex");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_currentMaterialIndex(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("currentMaterialIndex");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T leftHandSlide() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("leftHandSlide");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_leftHandSlide(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("leftHandSlide");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T leftHandSlideNormal() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("leftHandSlideNormal");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector3 */
		void set_leftHandSlideNormal(BNM::Structures::Unity::Vector3 value) {
			static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("leftHandSlideNormal");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T rightHandSlide() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("rightHandSlide");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_rightHandSlide(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("rightHandSlide");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T rightHandSlideNormal() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("rightHandSlideNormal");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector3 */
		void set_rightHandSlideNormal(BNM::Structures::Unity::Vector3 value) {
			static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("rightHandSlideNormal");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T headSlideNormal() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("headSlideNormal");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector3 */
		void set_headSlideNormal(BNM::Structures::Unity::Vector3 value) {
			static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("headSlideNormal");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T rightHandSlipPercentage() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("rightHandSlipPercentage");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_rightHandSlipPercentage(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("rightHandSlipPercentage");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T leftHandSlipPercentage() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("leftHandSlipPercentage");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_leftHandSlipPercentage(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("leftHandSlipPercentage");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T headSlipPercentage() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("headSlipPercentage");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_headSlipPercentage(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("headSlipPercentage");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T wasLeftHandSlide() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("wasLeftHandSlide");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_wasLeftHandSlide(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("wasLeftHandSlide");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T wasRightHandSlide() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("wasRightHandSlide");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_wasRightHandSlide(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("wasRightHandSlide");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T rightHandHitPoint() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("rightHandHitPoint");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector3 */
		void set_rightHandHitPoint(BNM::Structures::Unity::Vector3 value) {
			static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("rightHandHitPoint");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T leftHandHitPoint() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("leftHandHitPoint");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector3 */
		void set_leftHandHitPoint(BNM::Structures::Unity::Vector3 value) {
			static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("leftHandHitPoint");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T scale() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("scale");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_scale(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("scale");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T debugMovement() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("debugMovement");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_debugMovement(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("debugMovement");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T disableMovement() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("disableMovement");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_disableMovement(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("disableMovement");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T inOverlay() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("inOverlay");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_inOverlay(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("inOverlay");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T didATurn() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("didATurn");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_didATurn(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("didATurn");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.GameObject */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T turnParent() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("turnParent");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.GameObject */
		void set_turnParent(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("turnParent");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T leftHandMaterialTouchIndex() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("leftHandMaterialTouchIndex");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_leftHandMaterialTouchIndex(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("leftHandMaterialTouchIndex");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: GorillaSurfaceOverride */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T leftHandSurfaceOverride() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("leftHandSurfaceOverride");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: GorillaSurfaceOverride */
		void set_leftHandSurfaceOverride(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("leftHandSurfaceOverride");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T rightHandMaterialTouchIndex() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("rightHandMaterialTouchIndex");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_rightHandMaterialTouchIndex(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("rightHandMaterialTouchIndex");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: GorillaSurfaceOverride */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T rightHandSurfaceOverride() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("rightHandSurfaceOverride");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: GorillaSurfaceOverride */
		void set_rightHandSurfaceOverride(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("rightHandSurfaceOverride");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: GorillaSurfaceOverride */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T currentOverride() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("currentOverride");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: GorillaSurfaceOverride */
		void set_currentOverride(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("currentOverride");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<GorillaLocomotion.Player/MaterialData> */
		template <typename T = void* /*GENERICTYPE*/> T materialData() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("materialData");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<GorillaLocomotion.Player/MaterialData> */
		void set_materialData(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("materialData");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T leftHandColliding() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("leftHandColliding");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_leftHandColliding(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("leftHandColliding");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T rightHandColliding() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("rightHandColliding");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_rightHandColliding(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("rightHandColliding");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T headColliding() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("headColliding");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_headColliding(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("headColliding");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T finalPosition() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("finalPosition");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector3 */
		void set_finalPosition(BNM::Structures::Unity::Vector3 value) {
			static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("finalPosition");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T rigidBodyMovement() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("rigidBodyMovement");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector3 */
		void set_rigidBodyMovement(BNM::Structures::Unity::Vector3 value) {
			static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("rigidBodyMovement");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T firstIterationLeftHand() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("firstIterationLeftHand");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector3 */
		void set_firstIterationLeftHand(BNM::Structures::Unity::Vector3 value) {
			static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("firstIterationLeftHand");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T firstIterationRightHand() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("firstIterationRightHand");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector3 */
		void set_firstIterationRightHand(BNM::Structures::Unity::Vector3 value) {
			static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("firstIterationRightHand");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T firstIterationHead() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("firstIterationHead");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector3 */
		void set_firstIterationHead(BNM::Structures::Unity::Vector3 value) {
			static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("firstIterationHead");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.RaycastHit */
		template <typename T = BNM::Structures::Unity::RaycastHit> T hitInfo() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("hitInfo");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.RaycastHit */
		void set_hitInfo(BNM::Structures::Unity::RaycastHit value) {
			static BNM::Field<BNM::Structures::Unity::RaycastHit> __bnm__field__ = StaticClass().GetField("hitInfo");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.RaycastHit */
		template <typename T = BNM::Structures::Unity::RaycastHit> T iterativeHitInfo() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("iterativeHitInfo");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.RaycastHit */
		void set_iterativeHitInfo(BNM::Structures::Unity::RaycastHit value) {
			static BNM::Field<BNM::Structures::Unity::RaycastHit> __bnm__field__ = StaticClass().GetField("iterativeHitInfo");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.RaycastHit */
		template <typename T = BNM::Structures::Unity::RaycastHit> T collisionsInnerHit() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("collisionsInnerHit");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.RaycastHit */
		void set_collisionsInnerHit(BNM::Structures::Unity::RaycastHit value) {
			static BNM::Field<BNM::Structures::Unity::RaycastHit> __bnm__field__ = StaticClass().GetField("collisionsInnerHit");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T slipPercentage() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("slipPercentage");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_slipPercentage(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("slipPercentage");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T bodyOffsetVector() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("bodyOffsetVector");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector3 */
		void set_bodyOffsetVector(BNM::Structures::Unity::Vector3 value) {
			static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("bodyOffsetVector");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T distanceTraveled() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("distanceTraveled");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector3 */
		void set_distanceTraveled(BNM::Structures::Unity::Vector3 value) {
			static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("distanceTraveled");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T movementToProjectedAboveCollisionPlane() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("movementToProjectedAboveCollisionPlane");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector3 */
		void set_movementToProjectedAboveCollisionPlane(BNM::Structures::Unity::Vector3 value) {
			static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("movementToProjectedAboveCollisionPlane");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.MeshCollider */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T meshCollider() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("meshCollider");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.MeshCollider */
		void set_meshCollider(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("meshCollider");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Mesh */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T collidedMesh() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("collidedMesh");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Mesh */
		void set_collidedMesh(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("collidedMesh");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: GorillaLocomotion.Player/MaterialData */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T foundMatData() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("foundMatData");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: GorillaLocomotion.Player/MaterialData */
		void set_foundMatData(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("foundMatData");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T findMatName() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("findMatName");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		void set_findMatName(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("findMatName");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T vertex1() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("vertex1");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_vertex1(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("vertex1");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T vertex2() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("vertex2");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_vertex2(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("vertex2");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T vertex3() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("vertex3");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_vertex3(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("vertex3");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<System.Int32> */
		template <typename T = void* /*GENERICTYPE*/> T trianglesList() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("trianglesList");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<System.Int32> */
		void set_trianglesList(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("trianglesList");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.Material> */
		template <typename T = void* /*GENERICTYPE*/> T materialsList() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("materialsList");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.Material> */
		void set_materialsList(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("materialsList");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.Dictionary`2<UnityEngine.Mesh,System.Int32[]> */
		template <typename T = void* /*GENERICTYPE*/> T meshTrianglesDict() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("meshTrianglesDict");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.Dictionary`2<UnityEngine.Mesh,System.Int32[]> */
		void set_meshTrianglesDict(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("meshTrianglesDict");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T sharedMeshTris() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("sharedMeshTris");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32[] */
		void set_sharedMeshTris(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("sharedMeshTris");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T lastRealTime() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("lastRealTime");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_lastRealTime(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("lastRealTime");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T calcDeltaTime() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("calcDeltaTime");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_calcDeltaTime(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("calcDeltaTime");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T tempRealTime() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("tempRealTime");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_tempRealTime(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("tempRealTime");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T junkNormal() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("junkNormal");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector3 */
		void set_junkNormal(BNM::Structures::Unity::Vector3 value) {
			static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("junkNormal");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T slideAverage() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("slideAverage");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector3 */
		void set_slideAverage(BNM::Structures::Unity::Vector3 value) {
			static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("slideAverage");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T slideAverageNormal() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("slideAverageNormal");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector3 */
		void set_slideAverageNormal(BNM::Structures::Unity::Vector3 value) {
			static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("slideAverageNormal");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T tempVector3() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("tempVector3");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector3 */
		void set_tempVector3(BNM::Structures::Unity::Vector3 value) {
			static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("tempVector3");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.RaycastHit */
		template <typename T = BNM::Structures::Unity::RaycastHit> T tempHitInfo() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("tempHitInfo");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.RaycastHit */
		void set_tempHitInfo(BNM::Structures::Unity::RaycastHit value) {
			static BNM::Field<BNM::Structures::Unity::RaycastHit> __bnm__field__ = StaticClass().GetField("tempHitInfo");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.RaycastHit */
		template <typename T = BNM::Structures::Unity::RaycastHit> T junkHit() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("junkHit");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.RaycastHit */
		void set_junkHit(BNM::Structures::Unity::RaycastHit value) {
			static BNM::Field<BNM::Structures::Unity::RaycastHit> __bnm__field__ = StaticClass().GetField("junkHit");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T firstPosition() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("firstPosition");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector3 */
		void set_firstPosition(BNM::Structures::Unity::Vector3 value) {
			static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("firstPosition");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.RaycastHit */
		template <typename T = BNM::Structures::Unity::RaycastHit> T tempIterativeHit() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("tempIterativeHit");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.RaycastHit */
		void set_tempIterativeHit(BNM::Structures::Unity::RaycastHit value) {
			static BNM::Field<BNM::Structures::Unity::RaycastHit> __bnm__field__ = StaticClass().GetField("tempIterativeHit");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T collisionsReturnBool() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("collisionsReturnBool");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_collisionsReturnBool(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("collisionsReturnBool");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T overlapRadiusFunction() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("overlapRadiusFunction");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_overlapRadiusFunction(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("overlapRadiusFunction");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T maxSphereSize1() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("maxSphereSize1");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_maxSphereSize1(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("maxSphereSize1");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T maxSphereSize2() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("maxSphereSize2");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_maxSphereSize2(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("maxSphereSize2");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Collider[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T overlapColliders() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("overlapColliders");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Collider[] */
		void set_overlapColliders(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("overlapColliders");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T overlapAttempts() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("overlapAttempts");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_overlapAttempts(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("overlapAttempts");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T touchPoints() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("touchPoints");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_touchPoints(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("touchPoints");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T averageSlipPercentage() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("averageSlipPercentage");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_averageSlipPercentage(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("averageSlipPercentage");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T surfaceDirection() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("surfaceDirection");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector3 */
		void set_surfaceDirection(BNM::Structures::Unity::Vector3 value) {
			static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("surfaceDirection");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T debugMagnitude() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("debugMagnitude");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_debugMagnitude(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("debugMagnitude");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T iceThreshold() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("iceThreshold");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_iceThreshold(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("iceThreshold");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T bodyMaxRadius() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("bodyMaxRadius");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_bodyMaxRadius(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("bodyMaxRadius");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T bodyLerp() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("bodyLerp");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_bodyLerp(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("bodyLerp");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T areBothTouching() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("areBothTouching");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_areBothTouching(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("areBothTouching");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T slideFactor() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("slideFactor");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_slideFactor(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("slideFactor");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T didAJump() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("didAJump");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_didAJump(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("didAJump");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Renderer */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T slideRenderer() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("slideRenderer");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Renderer */
		void set_slideRenderer(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("slideRenderer");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.RaycastHit[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T rayCastNonAllocColliders() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("rayCastNonAllocColliders");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.RaycastHit[] */
		void set_rayCastNonAllocColliders(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("rayCastNonAllocColliders");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector3[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T crazyCheckVectors() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("crazyCheckVectors");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector3[] */
		void set_crazyCheckVectors(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("crazyCheckVectors");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.RaycastHit */
		template <typename T = BNM::Structures::Unity::RaycastHit> T emptyHit() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("emptyHit");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.RaycastHit */
		void set_emptyHit(BNM::Structures::Unity::RaycastHit value) {
			static BNM::Field<BNM::Structures::Unity::RaycastHit> __bnm__field__ = StaticClass().GetField("emptyHit");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T bufferCount() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("bufferCount");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_bufferCount(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("bufferCount");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T lastOpenHeadPosition() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("lastOpenHeadPosition");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector3 */
		void set_lastOpenHeadPosition(BNM::Structures::Unity::Vector3 value) {
			static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("lastOpenHeadPosition");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.Material> */
		template <typename T = void* /*GENERICTYPE*/> T tempMaterialArray() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("tempMaterialArray");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.Material> */
		void set_tempMaterialArray(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("tempMaterialArray");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T disableGripFrameIdx() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("disableGripFrameIdx");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_disableGripFrameIdx(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("disableGripFrameIdx");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Platform */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T currentPlatform() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("currentPlatform");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Platform */
		void set_currentPlatform(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("currentPlatform");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Platform */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T lastPlatformTouched() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("lastPlatformTouched");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Platform */
		void set_lastPlatformTouched(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("lastPlatformTouched");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T currentFrameTouchPos() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("currentFrameTouchPos");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector3 */
		void set_currentFrameTouchPos(BNM::Structures::Unity::Vector3 value) {
			static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("currentFrameTouchPos");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T lastFrameTouchPosLocal() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("lastFrameTouchPosLocal");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector3 */
		void set_lastFrameTouchPosLocal(BNM::Structures::Unity::Vector3 value) {
			static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("lastFrameTouchPosLocal");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T lastFrameTouchPosWorld() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("lastFrameTouchPosWorld");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector3 */
		void set_lastFrameTouchPosWorld(BNM::Structures::Unity::Vector3 value) {
			static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("lastFrameTouchPosWorld");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T refMovement() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("refMovement");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector3 */
		void set_refMovement(BNM::Structures::Unity::Vector3 value) {
			static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("refMovement");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T platformTouchOffset() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("platformTouchOffset");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector3 */
		void set_platformTouchOffset(BNM::Structures::Unity::Vector3 value) {
			static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("platformTouchOffset");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T debugLastRightHandPosition() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("debugLastRightHandPosition");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector3 */
		void set_debugLastRightHandPosition(BNM::Structures::Unity::Vector3 value) {
			static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("debugLastRightHandPosition");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T debugPlatformDeltaPosition() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("debugPlatformDeltaPosition");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector3 */
		void set_debugPlatformDeltaPosition(BNM::Structures::Unity::Vector3 value) {
			static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("debugPlatformDeltaPosition");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: ConnectedControllerHandler */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T controllerState() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("controllerState");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: ConnectedControllerHandler */
		void set_controllerState(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("controllerState");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T sizeLayerMask() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("sizeLayerMask");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_sizeLayerMask(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("sizeLayerMask");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: GorillaLocomotion.Player */
		template <typename T = GorillaLocomotion::Player*> static T get_Instance() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Instance", 0);
			return __bnm__method__();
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
		template <typename T = void> T InitializeValues() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitializeValues", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T FixedUpdate() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FixedUpdate", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T BodyCollider() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BodyCollider", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T CurrentHandPosition(BNM::IL2CPP::Il2CppObject* handTransform, BNM::Structures::Unity::Vector3 handOffset) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CurrentHandPosition", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](handTransform, handOffset);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T LastLeftHandPosition() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LastLeftHandPosition", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T LastRightHandPosition() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LastRightHandPosition", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T CurrentLeftHandPosition() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CurrentLeftHandPosition", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T CurrentRightHandPosition() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CurrentRightHandPosition", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T PositionWithOffset(BNM::IL2CPP::Il2CppObject* transformToModify, BNM::Structures::Unity::Vector3 offsetVector) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PositionWithOffset", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](transformToModify, offsetVector);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T LateUpdate() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LateUpdate", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T FirstHandIteration(BNM::IL2CPP::Il2CppObject* handTransform, BNM::Structures::Unity::Vector3 handOffset, BNM::Structures::Unity::Vector3 lastHandPosition, bool wasHandSlide, bool wasHandTouching, BNM::IL2CPP::Il2CppObject** firstIteration, BNM::IL2CPP::Il2CppObject* handSlipPercentage, BNM::IL2CPP::Il2CppObject* handSlide, BNM::IL2CPP::Il2CppObject* slideNormal, BNM::IL2CPP::Il2CppObject* handColliding, BNM::IL2CPP::Il2CppObject* materialTouchIndex, BNM::IL2CPP::Il2CppObject* touchedOverride) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FirstHandIteration", 12);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](handTransform, handOffset, lastHandPosition, wasHandSlide, wasHandTouching, firstIteration, handSlipPercentage, handSlide, slideNormal, handColliding, materialTouchIndex, touchedOverride);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T FinalHandPosition(BNM::IL2CPP::Il2CppObject* handTransform, BNM::Structures::Unity::Vector3 handOffset, BNM::Structures::Unity::Vector3 lastHandPosition, bool bothTouching, bool isHandTouching, BNM::IL2CPP::Il2CppObject** handColliding, bool isHandSlide, BNM::IL2CPP::Il2CppObject** handSlide, int currentMaterialTouchIndex, BNM::IL2CPP::Il2CppObject** materialTouchIndex, BNM::IL2CPP::Il2CppObject* currentSurface, BNM::IL2CPP::Il2CppObject** touchedOverride) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FinalHandPosition", 12);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](handTransform, handOffset, lastHandPosition, bothTouching, isHandTouching, handColliding, isHandSlide, handSlide, currentMaterialTouchIndex, materialTouchIndex, currentSurface, touchedOverride);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T IterativeCollisionSphereCast(BNM::Structures::Unity::Vector3 startPosition, float sphereRadius, BNM::Structures::Unity::Vector3 movementVector, BNM::IL2CPP::Il2CppObject** endPosition, bool singleHand, BNM::IL2CPP::Il2CppObject** slipPercentage, BNM::IL2CPP::Il2CppObject** iterativeHitInfo, bool fullSlide) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IterativeCollisionSphereCast", 8);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](startPosition, sphereRadius, movementVector, endPosition, singleHand, slipPercentage, iterativeHitInfo, fullSlide);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T CollisionsSphereCast(BNM::Structures::Unity::Vector3 startPosition, float sphereRadius, BNM::Structures::Unity::Vector3 movementVector, BNM::IL2CPP::Il2CppObject** finalPosition, BNM::IL2CPP::Il2CppObject** collisionsHitInfo) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CollisionsSphereCast", 5);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](startPosition, sphereRadius, movementVector, finalPosition, collisionsHitInfo);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T IsHandTouching(bool forLeftHand) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsHandTouching", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](forLeftHand);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T IsHandSliding(bool forLeftHand) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsHandSliding", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](forLeftHand);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T GetSlidePercentage(BNM::Structures::Unity::RaycastHit raycastHit) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSlidePercentage", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](raycastHit);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Turn(float degrees) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Turn", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](degrees);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T StoreVelocities() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StoreVelocities", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T AntiTeleportTechnology() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AntiTeleportTechnology", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T MaxSphereSizeForNoOverlap(float testRadius, BNM::Structures::Unity::Vector3 checkPosition, bool ignoreOneWay, BNM::IL2CPP::Il2CppObject** overlapRadiusTest) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MaxSphereSizeForNoOverlap", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](testRadius, checkPosition, ignoreOneWay, overlapRadiusTest);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T CrazyCheck2(float sphereSize, BNM::Structures::Unity::Vector3 startPosition) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CrazyCheck2", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](sphereSize, startPosition);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T NonAllocRaycast(BNM::Structures::Unity::Vector3 startPosition, BNM::Structures::Unity::Vector3 endPosition) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("NonAllocRaycast", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](startPosition, endPosition);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ClearColliderBuffer(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* colliders) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClearColliderBuffer", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](colliders);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ClearRaycasthitBuffer(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* raycastHits) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClearRaycasthitBuffer", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](raycastHits);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T MovingSurfaceMovement() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MovingSurfaceMovement", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> static T ComputeLocalHitPoint(BNM::Structures::Unity::RaycastHit hit) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ComputeLocalHitPoint", 1);
			return __bnm__method__(hit);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> static T ComputeWorldHitPoint(BNM::Structures::Unity::RaycastHit hit, BNM::Structures::Unity::Vector3 localPoint) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ComputeWorldHitPoint", 2);
			return __bnm__method__(hit, localPoint);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T ExtraVelMultiplier() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ExtraVelMultiplier", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T ExtraVelMaxMultiplier() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ExtraVelMaxMultiplier", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetMaximumSlipThisFrame() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetMaximumSlipThisFrame", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T OverrideSlipToMax() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OverrideSlipToMax", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T GetSlidePercentageb__162_2(BNM::IL2CPP::Il2CppObject* matData) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<GetSlidePercentage>b__162_2", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](matData);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T GetSlidePercentageb__162_3(BNM::IL2CPP::Il2CppObject* matData) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<GetSlidePercentage>b__162_3", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](matData);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T GetSlidePercentageb__162_0(BNM::IL2CPP::Il2CppObject* matData) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<GetSlidePercentage>b__162_0", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](matData);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T GetSlidePercentageb__162_1(BNM::IL2CPP::Il2CppObject* matData) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<GetSlidePercentage>b__162_1", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](matData);
		}
		
	};
}
