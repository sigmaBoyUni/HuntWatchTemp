#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	class FloodPath : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("Pathfinding", "FloodPath", BNM::Image("AstarPathfindingProject.dll"));
		}
		
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T originalStartPoint() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("originalStartPoint");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector3 */
		void set_originalStartPoint(BNM::Structures::Unity::Vector3 value) {
			static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("originalStartPoint");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T startPoint() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("startPoint");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector3 */
		void set_startPoint(BNM::Structures::Unity::Vector3 value) {
			static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("startPoint");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Pathfinding.GraphNode */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T startNode() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("startNode");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Pathfinding.GraphNode */
		void set_startNode(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("startNode");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T saveParents() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("saveParents");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_saveParents(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("saveParents");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.Dictionary`2<Pathfinding.GraphNode,Pathfinding.GraphNode> */
		template <typename T = void* /*GENERICTYPE*/> T parents() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("parents");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.Dictionary`2<Pathfinding.GraphNode,Pathfinding.GraphNode> */
		void set_parents(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("parents");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_FloodingPath() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_FloodingPath", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T HasPathTo(BNM::IL2CPP::Il2CppObject* node) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HasPathTo", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](node);
		}
		/* @brief Orig Type: Pathfinding.GraphNode */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetParent(BNM::IL2CPP::Il2CppObject* node) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetParent", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](node);
		}
		/* @brief Orig Type: Pathfinding.FloodPath */
		template <typename T = Pathfinding::FloodPath*> static T Construct(BNM::Structures::Unity::Vector3 start, BNM::IL2CPP::Il2CppObject* callback) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Construct", 2);
			return __bnm__method__(start, callback);
		}
		/* @brief Orig Type: Pathfinding.FloodPath */
		template <typename T = Pathfinding::FloodPath*> static T Construct_1(BNM::IL2CPP::Il2CppObject* start, BNM::IL2CPP::Il2CppObject* callback) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Construct", 2);
			return __bnm__method__(start, callback);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Setup(BNM::Structures::Unity::Vector3 start, BNM::IL2CPP::Il2CppObject* callback) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Setup", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](start, callback);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Setup_1(BNM::IL2CPP::Il2CppObject* start, BNM::IL2CPP::Il2CppObject* callback) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Setup", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](start, callback);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Reset() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Reset", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Prepare() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Prepare", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Initialize() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T CalculateStep(int64_t targetTick) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CalculateStep", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](targetTick);
		}
		
	};
}
