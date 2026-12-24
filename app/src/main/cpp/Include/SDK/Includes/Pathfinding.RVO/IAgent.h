#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	namespace RVO {
		class IAgent
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Pathfinding.RVO", "IAgent", BNM::Image("AstarPathfindingProject.dll"));
			}
			
			
			/* @brief Orig Type: UnityEngine.Vector2 */
			template <typename T = BNM::Structures::Unity::Vector2> T get_Position() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Position", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Position(BNM::Structures::Unity::Vector2 $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Position", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_ElevationCoordinate() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ElevationCoordinate", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_ElevationCoordinate(float $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ElevationCoordinate", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.Vector2 */
			template <typename T = BNM::Structures::Unity::Vector2> T get_CalculatedTargetPoint() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CalculatedTargetPoint", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_CalculatedSpeed() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CalculatedSpeed", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetTarget(BNM::Structures::Unity::Vector2 targetPoint, float desiredSpeed, float maxSpeed) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetTarget", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](targetPoint, desiredSpeed, maxSpeed);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_Locked() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Locked", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Locked(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Locked", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_Radius() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Radius", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Radius(float $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Radius", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_Height() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Height", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Height(float $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Height", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_AgentTimeHorizon() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AgentTimeHorizon", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_AgentTimeHorizon(float $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_AgentTimeHorizon", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_ObstacleTimeHorizon() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ObstacleTimeHorizon", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_ObstacleTimeHorizon(float $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ObstacleTimeHorizon", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_MaxNeighbours() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_MaxNeighbours", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_MaxNeighbours(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_MaxNeighbours", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_NeighbourCount() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_NeighbourCount", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: Pathfinding.RVO.RVOLayer */
			template <typename T = int> T get_Layer() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Layer", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Layer(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Layer", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: Pathfinding.RVO.RVOLayer */
			template <typename T = int> T get_CollidesWith() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CollidesWith", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_CollidesWith(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_CollidesWith", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_DebugDraw() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_DebugDraw", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_DebugDraw(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_DebugDraw", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<Pathfinding.RVO.ObstacleVertex> */
			template <typename T = void* /*GENERICTYPE*/> T get_NeighbourObstacles() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_NeighbourObstacles", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_Priority() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Priority", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Priority(float $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Priority", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_PreCalculationCallback(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_PreCalculationCallback", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetCollisionNormal(BNM::Structures::Unity::Vector2 normal) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetCollisionNormal", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](normal);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ForceSetVelocity(BNM::Structures::Unity::Vector2 velocity) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ForceSetVelocity", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](velocity);
			}
			
		};
	}
}
