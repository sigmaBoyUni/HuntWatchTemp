#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	class ConstantPath : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("Pathfinding", "ConstantPath", BNM::Image("AstarPathfindingProject.dll"));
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
		/* @brief Orig Type: System.Collections.Generic.List`1<Pathfinding.GraphNode> */
		template <typename T = void* /*GENERICTYPE*/> T allNodes() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("allNodes");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<Pathfinding.GraphNode> */
		void set_allNodes(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("allNodes");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Pathfinding.PathEndingCondition */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T endingCondition() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("endingCondition");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Pathfinding.PathEndingCondition */
		void set_endingCondition(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("endingCondition");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_FloodingPath() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_FloodingPath", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: Pathfinding.ConstantPath */
		template <typename T = Pathfinding::ConstantPath*> static T Construct(BNM::Structures::Unity::Vector3 start, int maxGScore, BNM::IL2CPP::Il2CppObject* callback) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Construct", 3);
			return __bnm__method__(start, maxGScore, callback);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Setup(BNM::Structures::Unity::Vector3 start, int maxGScore, BNM::IL2CPP::Il2CppObject* callback) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Setup", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](start, maxGScore, callback);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnEnterPool() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnEnterPool", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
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
		template <typename T = void> T Cleanup() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Cleanup", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T CalculateStep(int64_t targetTick) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CalculateStep", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](targetTick);
		}
		
	};
}
