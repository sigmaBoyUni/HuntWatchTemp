#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	class RichAI : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("Pathfinding", "RichAI", BNM::Image("AstarPathfindingProject.dll"));
		}
		
		/* @brief Orig Type: System.Single */
		template <typename T = float> T acceleration() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("acceleration");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_acceleration(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("acceleration");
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
		template <typename T = float> T slowdownTime() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("slowdownTime");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_slowdownTime(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("slowdownTime");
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
		/* @brief Orig Type: System.Single */
		template <typename T = float> T wallForce() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("wallForce");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_wallForce(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("wallForce");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T wallDist() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("wallDist");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_wallDist(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("wallDist");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T funnelSimplification() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("funnelSimplification");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_funnelSimplification(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("funnelSimplification");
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
		/* @brief Orig Type: System.Func`2<Pathfinding.RichSpecial,System.Collections.IEnumerator> */
		template <typename T = void* /*GENERICTYPE*/> T onTraverseOffMeshLink() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("onTraverseOffMeshLink");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Func`2<Pathfinding.RichSpecial,System.Collections.IEnumerator> */
		void set_onTraverseOffMeshLink(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("onTraverseOffMeshLink");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Pathfinding.RichPath */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T richPath() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("richPath");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Pathfinding.RichPath */
		void set_richPath(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("richPath");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T delayUpdatePath() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("delayUpdatePath");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_delayUpdatePath(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("delayUpdatePath");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T lastCorner() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("lastCorner");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_lastCorner(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("lastCorner");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T distanceToSteeringTarget() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("distanceToSteeringTarget");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_distanceToSteeringTarget(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("distanceToSteeringTarget");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.Vector3> */
		template <typename T = void* /*GENERICTYPE*/> T nextCorners() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("nextCorners");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.Vector3> */
		void set_nextCorners(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("nextCorners");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.Vector3> */
		template <typename T = void* /*GENERICTYPE*/> T wallBuffer() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("wallBuffer");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.Vector3> */
		void set_wallBuffer(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("wallBuffer");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T $traversingOffMeshLink$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$traversingOffMeshLink$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_$traversingOffMeshLink$(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$traversingOffMeshLink$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T $steeringTarget$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$steeringTarget$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector3 */
		void set_$steeringTarget$(BNM::Structures::Unity::Vector3 value) {
			static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("$steeringTarget$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Color */
		template <typename T = BNM::Structures::Unity::Color> static T GizmoColorPath() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("GizmoColorPath");
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Color */
		static void set_GizmoColorPath(BNM::Structures::Unity::Color value) {
			static BNM::Field<BNM::Structures::Unity::Color> __bnm__field__ = StaticClass().GetField("GizmoColorPath");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Animation */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T animCompatibility() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("animCompatibility");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Animation */
		void set_animCompatibility(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("animCompatibility");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_traversingOffMeshLink() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_traversingOffMeshLink", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_traversingOffMeshLink(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_traversingOffMeshLink", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T get_remainingDistance() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_remainingDistance", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_reachedEndOfPath() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_reachedEndOfPath", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_reachedDestination() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_reachedDestination", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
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
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_steeringTarget(BNM::Structures::Unity::Vector3 $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_steeringTarget", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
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
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_approachingPartEndpoint() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_approachingPartEndpoint", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_approachingPathEndpoint() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_approachingPathEndpoint", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Teleport(BNM::Structures::Unity::Vector3 newPosition, bool clearPath) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Teleport", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](newPosition, clearPath);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnDisable() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDisable", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_shouldRecalculatePath() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_shouldRecalculatePath", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SearchPath() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SearchPath", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnPathComplete(BNM::IL2CPP::Il2CppObject* p) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnPathComplete", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](p);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ClearPath() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClearPath", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T NextPart() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("NextPart", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T GetRemainingPath(void* /*GENERICTYPE*/ buffer, BNM::IL2CPP::Il2CppObject** stale) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetRemainingPath", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer, stale);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnTargetReached() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnTargetReached", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T UpdateTarget(BNM::IL2CPP::Il2CppObject* fn) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateTarget", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](fn);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T MovementUpdateInternal(float deltaTime, BNM::IL2CPP::Il2CppObject** nextPosition, BNM::IL2CPP::Il2CppObject** nextRotation) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MovementUpdateInternal", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](deltaTime, nextPosition, nextRotation);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T TraverseFunnel(BNM::IL2CPP::Il2CppObject* fn, float deltaTime, BNM::IL2CPP::Il2CppObject** nextPosition, BNM::IL2CPP::Il2CppObject** nextRotation) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TraverseFunnel", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](fn, deltaTime, nextPosition, nextRotation);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T FinalMovement(BNM::Structures::Unity::Vector3 position3D, float deltaTime, float distanceToEndOfPath, float slowdownFactor, BNM::IL2CPP::Il2CppObject** nextPosition, BNM::IL2CPP::Il2CppObject** nextRotation) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FinalMovement", 6);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](position3D, deltaTime, distanceToEndOfPath, slowdownFactor, nextPosition, nextRotation);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T ClampToNavmesh(BNM::Structures::Unity::Vector3 position, BNM::IL2CPP::Il2CppObject** positionChanged) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClampToNavmesh", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](position, positionChanged);
		}
		/* @brief Orig Type: UnityEngine.Vector2 */
		template <typename T = BNM::Structures::Unity::Vector2> T CalculateWallForce(BNM::Structures::Unity::Vector2 position, float elevation, BNM::Structures::Unity::Vector2 directionToTarget) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CalculateWallForce", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](position, elevation, directionToTarget);
		}
		/* @brief Orig Type: System.Collections.IEnumerator */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T TraverseSpecial(BNM::IL2CPP::Il2CppObject* link) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TraverseSpecial", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](link);
		}
		/* @brief Orig Type: System.Collections.IEnumerator */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T TraverseOffMeshLinkFallback(BNM::IL2CPP::Il2CppObject* link) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TraverseOffMeshLinkFallback", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](link);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnDrawGizmos() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDrawGizmos", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T OnUpgradeSerializedData(int version, bool unityThread) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnUpgradeSerializedData", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](version, unityThread);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T UpdatePath() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdatePath", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T get_Velocity() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Velocity", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T get_NextWaypoint() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_NextWaypoint", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T get_DistanceToNextWaypoint() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_DistanceToNextWaypoint", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_repeatedlySearchPaths() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_repeatedlySearchPaths", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_repeatedlySearchPaths(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_repeatedlySearchPaths", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_TargetReached() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_TargetReached", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_PathPending() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_PathPending", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_ApproachingPartEndpoint() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ApproachingPartEndpoint", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_ApproachingPathEndpoint() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ApproachingPathEndpoint", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_TraversingSpecial() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_TraversingSpecial", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T get_TargetPoint() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_TargetPoint", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: UnityEngine.Animation */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_anim() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_anim", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_anim(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_anim", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		
	};
}
