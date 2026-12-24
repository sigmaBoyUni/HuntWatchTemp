#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	namespace RVO {
		class RVOController : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Pathfinding.RVO", "RVOController", BNM::Image("AstarPathfindingProject.dll"));
			}
			
			/* @brief Orig Type: System.Single */
			template <typename T = float> T radiusBackingField() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("radiusBackingField");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set_radiusBackingField(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("radiusBackingField");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T heightBackingField() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("heightBackingField");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set_heightBackingField(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("heightBackingField");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T centerBackingField() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("centerBackingField");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set_centerBackingField(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("centerBackingField");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T locked() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("locked");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_locked(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("locked");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T lockWhenNotMoving() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("lockWhenNotMoving");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_lockWhenNotMoving(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("lockWhenNotMoving");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T agentTimeHorizon() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("agentTimeHorizon");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set_agentTimeHorizon(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("agentTimeHorizon");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T obstacleTimeHorizon() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("obstacleTimeHorizon");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set_obstacleTimeHorizon(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("obstacleTimeHorizon");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T maxNeighbours() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("maxNeighbours");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_maxNeighbours(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("maxNeighbours");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Pathfinding.RVO.RVOLayer */
			template <typename T = int> T layer() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("layer");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Pathfinding.RVO.RVOLayer */
			void set_layer(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("layer");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Pathfinding.RVO.RVOLayer */
			template <typename T = int> T collidesWith() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("collidesWith");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Pathfinding.RVO.RVOLayer */
			void set_collidesWith(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("collidesWith");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T wallAvoidForce() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("wallAvoidForce");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set_wallAvoidForce(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("wallAvoidForce");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T wallAvoidFalloff() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("wallAvoidFalloff");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set_wallAvoidFalloff(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("wallAvoidFalloff");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T priority() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("priority");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set_priority(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("priority");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Pathfinding.RVO.IAgent */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T $rvoAgent$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$rvoAgent$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Pathfinding.RVO.IAgent */
			void set_$rvoAgent$(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$rvoAgent$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Pathfinding.RVO.Simulator */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T $simulator$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$simulator$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Pathfinding.RVO.Simulator */
			void set_$simulator$(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$simulator$");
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
			/* @brief Orig Type: Pathfinding.IAstarAI */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T aiBackingField() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("aiBackingField");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Pathfinding.IAstarAI */
			void set_aiBackingField(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("aiBackingField");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T debug() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("debug");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_debug(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("debug");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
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
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_center() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_center", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_center(float $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_center", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.LayerMask */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_mask() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_mask", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_mask(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_mask", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_enableRotation() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_enableRotation", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_enableRotation(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_enableRotation", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_rotationSpeed() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_rotationSpeed", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_rotationSpeed(float $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_rotationSpeed", 1);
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
			/* @brief Orig Type: Pathfinding.RVO.MovementPlane */
			template <typename T = int> T get_movementPlane() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_movementPlane", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: Pathfinding.RVO.IAgent */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_rvoAgent() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_rvoAgent", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_rvoAgent(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_rvoAgent", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: Pathfinding.RVO.Simulator */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_simulator() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_simulator", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_simulator(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_simulator", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: Pathfinding.IAstarAI */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_ai() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ai", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_ai(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ai", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.Vector3 */
			template <typename T = BNM::Structures::Unity::Vector3> T get_position() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_position", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.Vector3 */
			template <typename T = BNM::Structures::Unity::Vector3> T get_velocity() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_velocity", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_velocity(BNM::Structures::Unity::Vector3 $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_velocity", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.Vector3 */
			template <typename T = BNM::Structures::Unity::Vector3> T CalculateMovementDelta(float deltaTime) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CalculateMovementDelta", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](deltaTime);
			}
			/* @brief Orig Type: UnityEngine.Vector3 */
			template <typename T = BNM::Structures::Unity::Vector3> T CalculateMovementDelta_1(BNM::Structures::Unity::Vector3 position, float deltaTime) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CalculateMovementDelta", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](position, deltaTime);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetCollisionNormal(BNM::Structures::Unity::Vector3 normal) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetCollisionNormal", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](normal);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ForceSetVelocity(BNM::Structures::Unity::Vector3 velocity) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ForceSetVelocity", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](velocity);
			}
			/* @brief Orig Type: UnityEngine.Vector2 */
			template <typename T = BNM::Structures::Unity::Vector2> T To2D(BNM::Structures::Unity::Vector3 p) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("To2D", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](p);
			}
			/* @brief Orig Type: UnityEngine.Vector2 */
			template <typename T = BNM::Structures::Unity::Vector2> T To2D_1(BNM::Structures::Unity::Vector3 p, BNM::IL2CPP::Il2CppObject** elevation) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("To2D", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](p, elevation);
			}
			/* @brief Orig Type: UnityEngine.Vector3 */
			template <typename T = BNM::Structures::Unity::Vector3> T To3D(BNM::Structures::Unity::Vector2 p, float elevationCoordinate) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("To3D", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](p, elevationCoordinate);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnDisable() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDisable", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnEnable() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnEnable", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UpdateAgentProperties() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateAgentProperties", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetTarget(BNM::Structures::Unity::Vector3 pos, float speed, float maxSpeed) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetTarget", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pos, speed, maxSpeed);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Move(BNM::Structures::Unity::Vector3 vel) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Move", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](vel);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Teleport(BNM::Structures::Unity::Vector3 pos) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Teleport", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pos);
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
			
		};
	}
}
