#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	namespace RVO {
		class RVOSimulator : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Pathfinding.RVO", "RVOSimulator", BNM::Image("AstarPathfindingProject.dll"));
			}
			
			/* @brief Orig Type: Pathfinding.RVO.RVOSimulator */
			template <typename T = Pathfinding::RVO::RVOSimulator*> static T $active$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$active$");
				return __bnm__field__();
			}
			/* @param value Orig Type: Pathfinding.RVO.RVOSimulator */
			static void set_$active$(Pathfinding::RVO::RVOSimulator* value) {
				static BNM::Field<Pathfinding::RVO::RVOSimulator*> __bnm__field__ = StaticClass().GetField("$active$");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T desiredSimulationFPS() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("desiredSimulationFPS");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_desiredSimulationFPS(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("desiredSimulationFPS");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Pathfinding.ThreadCount */
			template <typename T = int> T workerThreads() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("workerThreads");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Pathfinding.ThreadCount */
			void set_workerThreads(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("workerThreads");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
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
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T drawObstacles() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("drawObstacles");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_drawObstacles(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("drawObstacles");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Pathfinding.RVO.Simulator */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T simulator() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("simulator");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Pathfinding.RVO.Simulator */
			void set_simulator(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("simulator");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: Pathfinding.RVO.RVOSimulator */
			template <typename T = Pathfinding::RVO::RVOSimulator*> static T get_active() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_active", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T set_active(Pathfinding::RVO::RVOSimulator* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_active", 1);
				return __bnm__method__($value);
			}
			/* @brief Orig Type: Pathfinding.RVO.Simulator */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetSimulator() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSimulator", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnEnable() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnEnable", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Awake() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Awake", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Update() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnDestroy() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDestroy", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
