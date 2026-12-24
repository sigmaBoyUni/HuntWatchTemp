#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	class NNConstraint : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("Pathfinding", "NNConstraint", BNM::Image("AstarPathfindingProject.dll"));
		}
		
		/* @brief Orig Type: Pathfinding.GraphMask */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T graphMask() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("graphMask");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Pathfinding.GraphMask */
		void set_graphMask(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("graphMask");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T constrainArea() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("constrainArea");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_constrainArea(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("constrainArea");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T area() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("area");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_area(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("area");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T constrainWalkability() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("constrainWalkability");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_constrainWalkability(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("constrainWalkability");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T walkable() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("walkable");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_walkable(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("walkable");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T distanceXZ() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("distanceXZ");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_distanceXZ(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("distanceXZ");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T constrainTags() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("constrainTags");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_constrainTags(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("constrainTags");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T tags() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("tags");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_tags(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("tags");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T constrainDistance() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("constrainDistance");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_constrainDistance(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("constrainDistance");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T SuitableGraph(int graphIndex, BNM::IL2CPP::Il2CppObject* graph) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SuitableGraph", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](graphIndex, graph);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T Suitable(BNM::IL2CPP::Il2CppObject* node) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Suitable", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](node);
		}
		/* @brief Orig Type: Pathfinding.NNConstraint */
		template <typename T = Pathfinding::NNConstraint*> static T get_Default() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Default", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: Pathfinding.NNConstraint */
		template <typename T = Pathfinding::NNConstraint*> static T get_None() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_None", 0);
			return __bnm__method__();
		}
		
	};
}
