#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	namespace RVO {
		class RVOObstacle : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Pathfinding.RVO", "RVOObstacle", BNM::Image("AstarPathfindingProject.dll"));
			}
			
			/* @brief Orig Type: Pathfinding.RVO.RVOObstacle/ObstacleVertexWinding */
			template <typename T = int> T obstacleMode() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("obstacleMode");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Pathfinding.RVO.RVOObstacle/ObstacleVertexWinding */
			void set_obstacleMode(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("obstacleMode");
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
			/* @brief Orig Type: Pathfinding.RVO.Simulator */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T sim() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("sim");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Pathfinding.RVO.Simulator */
			void set_sim(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("sim");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<Pathfinding.RVO.ObstacleVertex> */
			template <typename T = void* /*GENERICTYPE*/> T addedObstacles() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("addedObstacles");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<Pathfinding.RVO.ObstacleVertex> */
			void set_addedObstacles(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("addedObstacles");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.Vector3[]> */
			template <typename T = void* /*GENERICTYPE*/> T sourceObstacles() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("sourceObstacles");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.Vector3[]> */
			void set_sourceObstacles(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("sourceObstacles");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T gizmoDrawing() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("gizmoDrawing");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_gizmoDrawing(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("gizmoDrawing");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.Vector3[]> */
			template <typename T = void* /*GENERICTYPE*/> T gizmoVerts() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("gizmoVerts");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.Vector3[]> */
			void set_gizmoVerts(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("gizmoVerts");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Pathfinding.RVO.RVOObstacle/ObstacleVertexWinding */
			template <typename T = int> T _obstacleMode() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_obstacleMode");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Pathfinding.RVO.RVOObstacle/ObstacleVertexWinding */
			void set__obstacleMode(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_obstacleMode");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Matrix4x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T prevUpdateMatrix() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("prevUpdateMatrix");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Matrix4x4 */
			void set_prevUpdateMatrix(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("prevUpdateMatrix");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T CreateObstacles() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateObstacles", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_ExecuteInEditor() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ExecuteInEditor", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_LocalCoordinates() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_LocalCoordinates", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_StaticObstacle() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_StaticObstacle", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_Height() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Height", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T AreGizmosDirty() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AreGizmosDirty", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnDrawGizmos() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDrawGizmos", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnDrawGizmosSelected() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDrawGizmosSelected", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnDrawGizmos_1(bool selected) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDrawGizmos", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](selected);
			}
			/* @brief Orig Type: UnityEngine.Matrix4x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetMatrix() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetMatrix", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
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
			template <typename T = void> T FindSimulator() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindSimulator", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T AddObstacle(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* vertices, float height) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddObstacle", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](vertices, height);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T AddObstacleInternal(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* vertices, float height) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddObstacleInternal", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](vertices, height);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T WindCorrectly(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* vertices) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WindCorrectly", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](vertices);
			}
			
		};
	}
}
