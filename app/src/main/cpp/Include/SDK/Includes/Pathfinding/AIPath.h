#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	class AIPath : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("Pathfinding", "AIPath", BNM::Image("AstarPathfindingProject.dll"));
		}
		
		/* @brief Orig Type: System.Single */
		template <typename T = float> T maxAcceleration() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("maxAcceleration");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_maxAcceleration(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("maxAcceleration");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T rotationSpeed() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("rotationSpeed");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_rotationSpeed(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("rotationSpeed");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T slowdownDistance() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("slowdownDistance");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_slowdownDistance(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("slowdownDistance");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T pickNextWaypointDist() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("pickNextWaypointDist");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_pickNextWaypointDist(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("pickNextWaypointDist");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T endReachedDistance() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("endReachedDistance");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_endReachedDistance(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("endReachedDistance");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T alwaysDrawGizmos() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("alwaysDrawGizmos");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_alwaysDrawGizmos(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("alwaysDrawGizmos");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T slowWhenNotFacingTarget() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("slowWhenNotFacingTarget");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_slowWhenNotFacingTarget(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("slowWhenNotFacingTarget");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Pathfinding.CloseToDestinationMode */
		template <typename T = int> T whenCloseToDestination() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("whenCloseToDestination");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Pathfinding.CloseToDestinationMode */
		void set_whenCloseToDestination(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("whenCloseToDestination");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T constrainInsideGraph() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("constrainInsideGraph");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_constrainInsideGraph(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("constrainInsideGraph");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Pathfinding.Path */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T path() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("path");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Pathfinding.Path */
		void set_path(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("path");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Pathfinding.Util.PathInterpolator */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T interpolator() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("interpolator");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Pathfinding.Util.PathInterpolator */
		void set_interpolator(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("interpolator");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T $reachedEndOfPath$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$reachedEndOfPath$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_$reachedEndOfPath$(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$reachedEndOfPath$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Pathfinding.NNConstraint */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T cachedNNConstraint() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("cachedNNConstraint");
			return __bnm__field__();
		}
		/* @param value Orig Type: Pathfinding.NNConstraint */
		static void set_cachedNNConstraint(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("cachedNNConstraint");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Teleport(BNM::Structures::Unity::Vector3 newPosition, bool clearPath) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Teleport", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](newPosition, clearPath);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T get_remainingDistance() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_remainingDistance", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_reachedDestination() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_reachedDestination", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_reachedEndOfPath() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_reachedEndOfPath", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_reachedEndOfPath(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_reachedEndOfPath", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_hasPath() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_hasPath", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_pathPending() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_pathPending", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T get_steeringTarget() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_steeringTarget", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T Pathfinding_IAstarAI_get_radius() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Pathfinding.IAstarAI.get_radius", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Pathfinding_IAstarAI_set_radius(float $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Pathfinding.IAstarAI.set_radius", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T Pathfinding_IAstarAI_get_height() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Pathfinding.IAstarAI.get_height", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Pathfinding_IAstarAI_set_height(float $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Pathfinding.IAstarAI.set_height", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T Pathfinding_IAstarAI_get_maxSpeed() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Pathfinding.IAstarAI.get_maxSpeed", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Pathfinding_IAstarAI_set_maxSpeed(float $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Pathfinding.IAstarAI.set_maxSpeed", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T Pathfinding_IAstarAI_get_canSearch() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Pathfinding.IAstarAI.get_canSearch", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Pathfinding_IAstarAI_set_canSearch(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Pathfinding.IAstarAI.set_canSearch", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T Pathfinding_IAstarAI_get_canMove() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Pathfinding.IAstarAI.get_canMove", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Pathfinding_IAstarAI_set_canMove(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Pathfinding.IAstarAI.set_canMove", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T GetRemainingPath(void* /*GENERICTYPE*/ buffer, BNM::IL2CPP::Il2CppObject** stale) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetRemainingPath", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer, stale);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnDisable() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDisable", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnTargetReached() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnTargetReached", 0);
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
		template <typename T = void> T MovementUpdateInternal(float deltaTime, BNM::IL2CPP::Il2CppObject** nextPosition, BNM::IL2CPP::Il2CppObject** nextRotation) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MovementUpdateInternal", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](deltaTime, nextPosition, nextRotation);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T CalculateNextRotation(float slowdown, BNM::IL2CPP::Il2CppObject** nextRotation) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CalculateNextRotation", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](slowdown, nextRotation);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T ClampToNavmesh(BNM::Structures::Unity::Vector3 position, BNM::IL2CPP::Il2CppObject** positionChanged) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClampToNavmesh", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](position, positionChanged);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T OnUpgradeSerializedData(int version, bool unityThread) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnUpgradeSerializedData", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](version, unityThread);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_TargetReached() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_TargetReached", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T get_turningSpeed() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_turningSpeed", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_turningSpeed(float $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_turningSpeed", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T get_speed() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_speed", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_speed(float $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_speed", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T get_targetDirection() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_targetDirection", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T CalculateVelocity(BNM::Structures::Unity::Vector3 position) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CalculateVelocity", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](position);
		}
		
	};
}
