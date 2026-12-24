#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	class AIBase : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("Pathfinding", "AIBase", BNM::Image("AstarPathfindingProject.dll"));
		}
		
		/* @brief Orig Type: System.Single */
		template <typename T = float> T radius() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("radius");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_radius(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("radius");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T height() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("height");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_height(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("height");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T canMove() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("canMove");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_canMove(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("canMove");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T maxSpeed() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("maxSpeed");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_maxSpeed(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("maxSpeed");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T gravity() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("gravity");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector3 */
		void set_gravity(BNM::Structures::Unity::Vector3 value) {
			static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("gravity");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.LayerMask */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T groundMask() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("groundMask");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.LayerMask */
		void set_groundMask(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("groundMask");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T centerOffsetCompatibility() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("centerOffsetCompatibility");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_centerOffsetCompatibility(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("centerOffsetCompatibility");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T repathRateCompatibility() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("repathRateCompatibility");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_repathRateCompatibility(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("repathRateCompatibility");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T canSearchCompability() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("canSearchCompability");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_canSearchCompability(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("canSearchCompability");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Pathfinding.OrientationMode */
		template <typename T = int> T orientation() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("orientation");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Pathfinding.OrientationMode */
		void set_orientation(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("orientation");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T enableRotation() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("enableRotation");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_enableRotation(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("enableRotation");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T simulatedPosition() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("simulatedPosition");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector3 */
		void set_simulatedPosition(BNM::Structures::Unity::Vector3 value) {
			static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("simulatedPosition");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Quaternion */
		template <typename T = BNM::Structures::Unity::Quaternion> T simulatedRotation() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("simulatedRotation");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Quaternion */
		void set_simulatedRotation(BNM::Structures::Unity::Quaternion value) {
			static BNM::Field<BNM::Structures::Unity::Quaternion> __bnm__field__ = StaticClass().GetField("simulatedRotation");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T accumulatedMovementDelta() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("accumulatedMovementDelta");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector3 */
		void set_accumulatedMovementDelta(BNM::Structures::Unity::Vector3 value) {
			static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("accumulatedMovementDelta");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector2 */
		template <typename T = BNM::Structures::Unity::Vector2> T velocity2D() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("velocity2D");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector2 */
		void set_velocity2D(BNM::Structures::Unity::Vector2 value) {
			static BNM::Field<BNM::Structures::Unity::Vector2> __bnm__field__ = StaticClass().GetField("velocity2D");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T verticalVelocity() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("verticalVelocity");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_verticalVelocity(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("verticalVelocity");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Pathfinding.Seeker */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T seeker() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("seeker");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Pathfinding.Seeker */
		void set_seeker(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("seeker");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Transform */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T tr() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("tr");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Transform */
		void set_tr(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("tr");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Rigidbody */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T rigid() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("rigid");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Rigidbody */
		void set_rigid(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("rigid");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Rigidbody2D */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T rigid2D() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("rigid2D");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Rigidbody2D */
		void set_rigid2D(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("rigid2D");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.CharacterController */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T controller() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("controller");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.CharacterController */
		void set_controller(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("controller");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Pathfinding.RVO.RVOController */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T rvoController() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("rvoController");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Pathfinding.RVO.RVOController */
		void set_rvoController(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("rvoController");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Pathfinding.Util.IMovementPlane */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T movementPlane() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("movementPlane");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Pathfinding.Util.IMovementPlane */
		void set_movementPlane(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("movementPlane");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T updatePosition() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("updatePosition");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_updatePosition(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("updatePosition");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T updateRotation() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("updateRotation");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_updateRotation(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("updateRotation");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Pathfinding.AutoRepathPolicy */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T autoRepath() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("autoRepath");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Pathfinding.AutoRepathPolicy */
		void set_autoRepath(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("autoRepath");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T $usingGravity$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$usingGravity$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_$usingGravity$(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$usingGravity$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T lastDeltaTime() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("lastDeltaTime");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_lastDeltaTime(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("lastDeltaTime");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T prevFrame() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("prevFrame");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_prevFrame(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("prevFrame");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T prevPosition1() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("prevPosition1");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector3 */
		void set_prevPosition1(BNM::Structures::Unity::Vector3 value) {
			static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("prevPosition1");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T prevPosition2() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("prevPosition2");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector3 */
		void set_prevPosition2(BNM::Structures::Unity::Vector3 value) {
			static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("prevPosition2");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector2 */
		template <typename T = BNM::Structures::Unity::Vector2> T lastDeltaPosition() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("lastDeltaPosition");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector2 */
		void set_lastDeltaPosition(BNM::Structures::Unity::Vector2 value) {
			static BNM::Field<BNM::Structures::Unity::Vector2> __bnm__field__ = StaticClass().GetField("lastDeltaPosition");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T waitingForPathCalculation() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("waitingForPathCalculation");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_waitingForPathCalculation(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("waitingForPathCalculation");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Transform */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T targetCompatibility() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("targetCompatibility");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Transform */
		void set_targetCompatibility(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("targetCompatibility");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T startHasRun() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("startHasRun");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_startHasRun(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("startHasRun");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T $destination$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$destination$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector3 */
		void set_$destination$(BNM::Structures::Unity::Vector3 value) {
			static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("$destination$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T $isStopped$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$isStopped$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_$isStopped$(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$isStopped$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Action */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T $onSearchPath$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$onSearchPath$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Action */
		void set_$onSearchPath$(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$onSearchPath$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Color */
		template <typename T = BNM::Structures::Unity::Color> static T ShapeGizmoColor() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ShapeGizmoColor");
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Color */
		static void set_ShapeGizmoColor(BNM::Structures::Unity::Color value) {
			static BNM::Field<BNM::Structures::Unity::Color> __bnm__field__ = StaticClass().GetField("ShapeGizmoColor");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Single */
		template <typename T = float> T get_repathRate() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_repathRate", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_repathRate(float $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_repathRate", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_canSearch() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_canSearch", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_canSearch(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_canSearch", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T get_centerOffset() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_centerOffset", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_centerOffset(float $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_centerOffset", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_rotationIn2D() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_rotationIn2D", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_rotationIn2D(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_rotationIn2D", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T get_position() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_position", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: UnityEngine.Quaternion */
		template <typename T = BNM::Structures::Unity::Quaternion> T get_rotation() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_rotation", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_rotation(BNM::Structures::Unity::Quaternion $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_rotation", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_usingGravity() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_usingGravity", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_usingGravity(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_usingGravity", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: UnityEngine.Transform */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_target() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_target", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_target(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_target", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T get_destination() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_destination", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_destination(BNM::Structures::Unity::Vector3 $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_destination", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T get_velocity() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_velocity", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T get_desiredVelocity() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_desiredVelocity", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_isStopped() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_isStopped", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_isStopped(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_isStopped", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Action */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_onSearchPath() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_onSearchPath", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_onSearchPath(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_onSearchPath", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_shouldRecalculatePath() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_shouldRecalculatePath", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T FindComponents() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindComponents", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnEnable() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnEnable", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Start() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Start", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Init() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Init", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Teleport(BNM::Structures::Unity::Vector3 newPosition, bool clearPath) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Teleport", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](newPosition, clearPath);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T CancelCurrentPathRequest() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CancelCurrentPathRequest", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnDisable() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDisable", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Update() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T FixedUpdate() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FixedUpdate", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T MovementUpdate(float deltaTime, BNM::IL2CPP::Il2CppObject** nextPosition, BNM::IL2CPP::Il2CppObject** nextRotation) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MovementUpdate", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](deltaTime, nextPosition, nextRotation);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T MovementUpdateInternal(float deltaTime, BNM::IL2CPP::Il2CppObject** nextPosition, BNM::IL2CPP::Il2CppObject** nextRotation) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MovementUpdateInternal", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](deltaTime, nextPosition, nextRotation);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T CalculatePathRequestEndpoints(BNM::IL2CPP::Il2CppObject** start, BNM::IL2CPP::Il2CppObject** end) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CalculatePathRequestEndpoints", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](start, end);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SearchPath() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SearchPath", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T GetFeetPosition() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFeetPosition", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnPathComplete(BNM::IL2CPP::Il2CppObject* newPath) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnPathComplete", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](newPath);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ClearPath() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClearPath", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetPath(BNM::IL2CPP::Il2CppObject* path, bool updateDestinationFromPath) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetPath", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](path, updateDestinationFromPath);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ApplyGravity(float deltaTime) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ApplyGravity", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](deltaTime);
		}
		/* @brief Orig Type: UnityEngine.Vector2 */
		template <typename T = BNM::Structures::Unity::Vector2> T CalculateDeltaToMoveThisFrame(BNM::Structures::Unity::Vector2 position, float distanceToEndOfPath, float deltaTime) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CalculateDeltaToMoveThisFrame", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](position, distanceToEndOfPath, deltaTime);
		}
		/* @brief Orig Type: UnityEngine.Quaternion */
		template <typename T = BNM::Structures::Unity::Quaternion> T SimulateRotationTowards(BNM::Structures::Unity::Vector3 direction, float maxDegrees) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SimulateRotationTowards", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](direction, maxDegrees);
		}
		/* @brief Orig Type: UnityEngine.Quaternion */
		template <typename T = BNM::Structures::Unity::Quaternion> T SimulateRotationTowards_1(BNM::Structures::Unity::Vector2 direction, float maxDegrees) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SimulateRotationTowards", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](direction, maxDegrees);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Move(BNM::Structures::Unity::Vector3 deltaPosition) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Move", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](deltaPosition);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T FinalizeMovement(BNM::Structures::Unity::Vector3 nextPosition, BNM::Structures::Unity::Quaternion nextRotation) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FinalizeMovement", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](nextPosition, nextRotation);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T FinalizeRotation(BNM::Structures::Unity::Quaternion nextRotation) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FinalizeRotation", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](nextRotation);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T FinalizePosition(BNM::Structures::Unity::Vector3 nextPosition) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FinalizePosition", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](nextPosition);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T UpdateVelocity() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateVelocity", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T ClampToNavmesh(BNM::Structures::Unity::Vector3 position, BNM::IL2CPP::Il2CppObject** positionChanged) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClampToNavmesh", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](position, positionChanged);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T RaycastPosition(BNM::Structures::Unity::Vector3 position, float lastElevation) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RaycastPosition", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](position, lastElevation);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnDrawGizmosSelected() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDrawGizmosSelected", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnDrawGizmos() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDrawGizmos", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Reset() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Reset", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ResetShape() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ResetShape", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T OnUpgradeSerializedData(int version, bool unityThread) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnUpgradeSerializedData", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](version, unityThread);
		}
		
	};
}
