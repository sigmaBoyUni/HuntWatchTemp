#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	namespace RVO {
		class Simulator : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Pathfinding.RVO", "Simulator", BNM::Image("AstarPathfindingProject.dll"));
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T doubleBuffering() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("doubleBuffering");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_doubleBuffering(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("doubleBuffering");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T desiredDeltaTime() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("desiredDeltaTime");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set_desiredDeltaTime(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("desiredDeltaTime");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Pathfinding.RVO.Simulator/Worker[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T workers() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("workers");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Pathfinding.RVO.Simulator/Worker[] */
			void set_workers(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("workers");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<Pathfinding.RVO.Sampled.Agent> */
			template <typename T = void* /*GENERICTYPE*/> T agents() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("agents");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<Pathfinding.RVO.Sampled.Agent> */
			void set_agents(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("agents");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<Pathfinding.RVO.ObstacleVertex> */
			template <typename T = void* /*GENERICTYPE*/> T obstacles() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("obstacles");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<Pathfinding.RVO.ObstacleVertex> */
			void set_obstacles(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("obstacles");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Pathfinding.RVO.RVOQuadtree */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T $Quadtree$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Quadtree$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Pathfinding.RVO.RVOQuadtree */
			void set_$Quadtree$(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$Quadtree$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T deltaTime() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("deltaTime");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set_deltaTime(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("deltaTime");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T lastStep() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("lastStep");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set_lastStep(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("lastStep");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T doUpdateObstacles() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("doUpdateObstacles");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_doUpdateObstacles(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("doUpdateObstacles");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T doCleanObstacles() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("doCleanObstacles");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_doCleanObstacles(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("doCleanObstacles");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T symmetryBreakingBias() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("symmetryBreakingBias");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set_symmetryBreakingBias(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("symmetryBreakingBias");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Pathfinding.RVO.MovementPlane */
			template <typename T = int> T movementPlane() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("movementPlane");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Pathfinding.RVO.MovementPlane */
			void set_movementPlane(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("movementPlane");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Pathfinding.RVO.Simulator/WorkerContext */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T coroutineWorkerContext() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("coroutineWorkerContext");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Pathfinding.RVO.Simulator/WorkerContext */
			void set_coroutineWorkerContext(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("coroutineWorkerContext");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: Pathfinding.RVO.RVOQuadtree */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Quadtree() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Quadtree", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Quadtree(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Quadtree", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_DeltaTime() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_DeltaTime", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_Multithreading() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Multithreading", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_DesiredDeltaTime() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_DesiredDeltaTime", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_DesiredDeltaTime(float $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_DesiredDeltaTime", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<Pathfinding.RVO.Sampled.Agent> */
			template <typename T = void* /*GENERICTYPE*/> T GetAgents() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAgents", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<Pathfinding.RVO.ObstacleVertex> */
			template <typename T = void* /*GENERICTYPE*/> T GetObstacles() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetObstacles", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ClearAgents() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClearAgents", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnDestroy() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDestroy", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: Pathfinding.RVO.IAgent */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T AddAgent(BNM::IL2CPP::Il2CppObject* agent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddAgent", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](agent);
			}
			/* @brief Orig Type: Pathfinding.RVO.IAgent */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T AddAgent_1(BNM::Structures::Unity::Vector3 position) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddAgent", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](position);
			}
			/* @brief Orig Type: Pathfinding.RVO.IAgent */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T AddAgent_2(BNM::Structures::Unity::Vector2 position, float elevationCoordinate) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddAgent", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](position, elevationCoordinate);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T RemoveAgent(BNM::IL2CPP::Il2CppObject* agent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveAgent", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](agent);
			}
			/* @brief Orig Type: Pathfinding.RVO.ObstacleVertex */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T AddObstacle(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddObstacle", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](v);
			}
			/* @brief Orig Type: Pathfinding.RVO.ObstacleVertex */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T AddObstacle_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* vertices, float height, bool cycle) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddObstacle", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](vertices, height, cycle);
			}
			/* @brief Orig Type: Pathfinding.RVO.ObstacleVertex */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T AddObstacle_2(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* vertices, float height, BNM::IL2CPP::Il2CppObject* matrix, int layer, bool cycle) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddObstacle", 5);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](vertices, height, matrix, layer, cycle);
			}
			/* @brief Orig Type: Pathfinding.RVO.ObstacleVertex */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T AddObstacle_3(BNM::Structures::Unity::Vector3 a, BNM::Structures::Unity::Vector3 b, float height) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddObstacle", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](a, b, height);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UpdateObstacle(BNM::IL2CPP::Il2CppObject* obstacle, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* vertices, BNM::IL2CPP::Il2CppObject* matrix) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateObstacle", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obstacle, vertices, matrix);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ScheduleCleanObstacles() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ScheduleCleanObstacles", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T CleanObstacles() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CleanObstacles", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T RemoveObstacle(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveObstacle", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](v);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UpdateObstacles() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateObstacles", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T BuildQuadtree() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BuildQuadtree", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T BlockUntilSimulationStepIsDone() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BlockUntilSimulationStepIsDone", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T PreCalculation() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PreCalculation", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T CleanAndUpdateObstaclesIfNecessary() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CleanAndUpdateObstaclesIfNecessary", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Update() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
