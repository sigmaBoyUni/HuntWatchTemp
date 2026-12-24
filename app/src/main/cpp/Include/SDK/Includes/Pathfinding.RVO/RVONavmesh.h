#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	namespace RVO {
		class RVONavmesh : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Pathfinding.RVO", "RVONavmesh", BNM::Image("AstarPathfindingProject.dll"));
			}
			
			/* @brief Orig Type: System.Single */
			template <typename T = float> T wallHeight() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("wallHeight");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set_wallHeight(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("wallHeight");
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
			/* @brief Orig Type: Pathfinding.RVO.Simulator */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T lastSim() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("lastSim");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Pathfinding.RVO.Simulator */
			void set_lastSim(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("lastSim");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnPostCacheLoad() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnPostCacheLoad", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnGraphsPostUpdate() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnGraphsPostUpdate", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnLatePostScan() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnLatePostScan", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnDisable() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDisable", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T RemoveObstacles() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveObstacles", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T AddGraphObstacles(BNM::IL2CPP::Il2CppObject* sim, BNM::IL2CPP::Il2CppObject* grid) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddGraphObstacles", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](sim, grid);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T AddGraphObstacles_1(BNM::IL2CPP::Il2CppObject* simulator, BNM::IL2CPP::Il2CppObject* navmesh) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddGraphObstacles", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](simulator, navmesh);
			}
			
		};
	}
}
