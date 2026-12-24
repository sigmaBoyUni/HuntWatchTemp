#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	class RelevantGraphSurface : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("Pathfinding", "RelevantGraphSurface", BNM::Image("AstarPathfindingProject.dll"));
		}
		
		/* @brief Orig Type: Pathfinding.RelevantGraphSurface */
		template <typename T = Pathfinding::RelevantGraphSurface*> static T root() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("root");
			return __bnm__field__();
		}
		/* @param value Orig Type: Pathfinding.RelevantGraphSurface */
		static void set_root(Pathfinding::RelevantGraphSurface* value) {
			static BNM::Field<Pathfinding::RelevantGraphSurface*> __bnm__field__ = StaticClass().GetField("root");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T maxRange() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("maxRange");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_maxRange(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("maxRange");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Pathfinding.RelevantGraphSurface */
		template <typename T = Pathfinding::RelevantGraphSurface*> T prev() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("prev");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Pathfinding.RelevantGraphSurface */
		void set_prev(Pathfinding::RelevantGraphSurface* value) {
			static BNM::Field<Pathfinding::RelevantGraphSurface*> __bnm__field__ = StaticClass().GetField("prev");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Pathfinding.RelevantGraphSurface */
		template <typename T = Pathfinding::RelevantGraphSurface*> T next() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("next");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Pathfinding.RelevantGraphSurface */
		void set_next(Pathfinding::RelevantGraphSurface* value) {
			static BNM::Field<Pathfinding::RelevantGraphSurface*> __bnm__field__ = StaticClass().GetField("next");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T position() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("position");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector3 */
		void set_position(BNM::Structures::Unity::Vector3 value) {
			static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("position");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T get_Position() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Position", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: Pathfinding.RelevantGraphSurface */
		template <typename T = Pathfinding::RelevantGraphSurface*> T get_Next() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Next", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: Pathfinding.RelevantGraphSurface */
		template <typename T = Pathfinding::RelevantGraphSurface*> T get_Prev() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Prev", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: Pathfinding.RelevantGraphSurface */
		template <typename T = Pathfinding::RelevantGraphSurface*> static T get_Root() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Root", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T UpdatePosition() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdatePosition", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnEnable() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnEnable", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnDisable() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDisable", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T UpdateAllPositions() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateAllPositions", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T FindAllGraphSurfaces() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindAllGraphSurfaces", 0);
			return __bnm__method__();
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
		
	};
}
