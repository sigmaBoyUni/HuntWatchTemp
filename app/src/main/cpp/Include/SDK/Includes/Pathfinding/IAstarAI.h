#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	class IAstarAI
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("Pathfinding", "IAstarAI", BNM::Image("AstarPathfindingProject.dll"));
		}
		
		
		/* @brief Orig Type: System.Single */
		template <typename T = float> T get_radius() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_radius", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_radius(float $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_radius", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T get_height() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_height", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_height(float $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_height", 1);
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
		/* @brief Orig Type: System.Single */
		template <typename T = float> T get_maxSpeed() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_maxSpeed", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_maxSpeed(float $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_maxSpeed", 1);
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
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_canMove() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_canMove", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_canMove(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_canMove", 1);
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
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T get_steeringTarget() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_steeringTarget", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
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
		/* @brief Orig Type: System.Void */
		template <typename T = void> T GetRemainingPath(void* /*GENERICTYPE*/ buffer, BNM::IL2CPP::Il2CppObject** stale) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetRemainingPath", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer, stale);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SearchPath() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SearchPath", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetPath(BNM::IL2CPP::Il2CppObject* path, bool updateDestinationFromPath) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetPath", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](path, updateDestinationFromPath);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Teleport(BNM::Structures::Unity::Vector3 newPosition, bool clearPath) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Teleport", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](newPosition, clearPath);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Move(BNM::Structures::Unity::Vector3 deltaPosition) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Move", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](deltaPosition);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T MovementUpdate(float deltaTime, BNM::IL2CPP::Il2CppObject** nextPosition, BNM::IL2CPP::Il2CppObject** nextRotation) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MovementUpdate", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](deltaTime, nextPosition, nextRotation);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T FinalizeMovement(BNM::Structures::Unity::Vector3 nextPosition, BNM::Structures::Unity::Quaternion nextRotation) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FinalizeMovement", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](nextPosition, nextRotation);
		}
		
	};
}
