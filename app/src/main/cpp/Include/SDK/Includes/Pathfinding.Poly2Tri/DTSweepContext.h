#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	namespace Poly2Tri {
		class DTSweepContext : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Pathfinding.Poly2Tri", "DTSweepContext", BNM::Image("Pathfinding.Poly2Tri.dll"));
			}
			
			/* @brief Orig Type: System.Single */
			template <typename T = float> T ALPHA() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ALPHA");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set_ALPHA(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("ALPHA");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Pathfinding.Poly2Tri.AdvancingFront */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Front() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Front");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Pathfinding.Poly2Tri.AdvancingFront */
			void set_Front(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("Front");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Pathfinding.Poly2Tri.DTSweepBasin */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Basin() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Basin");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Pathfinding.Poly2Tri.DTSweepBasin */
			void set_Basin(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("Basin");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Pathfinding.Poly2Tri.DTSweepEdgeEvent */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T EdgeEvent() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("EdgeEvent");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Pathfinding.Poly2Tri.DTSweepEdgeEvent */
			void set_EdgeEvent(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("EdgeEvent");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Pathfinding.Poly2Tri.DTSweepPointComparator */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _comparator() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_comparator");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Pathfinding.Poly2Tri.DTSweepPointComparator */
			void set__comparator(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_comparator");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Pathfinding.Poly2Tri.TriangulationPoint */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T $Head$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Head$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Pathfinding.Poly2Tri.TriangulationPoint */
			void set_$Head$(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$Head$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Pathfinding.Poly2Tri.TriangulationPoint */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T $Tail$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Tail$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Pathfinding.Poly2Tri.TriangulationPoint */
			void set_$Tail$(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$Tail$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: Pathfinding.Poly2Tri.TriangulationPoint */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Head() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Head", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Head(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Head", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: Pathfinding.Poly2Tri.TriangulationPoint */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Tail() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Tail", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Tail(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Tail", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_IsDebugEnabled() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsDebugEnabled", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_IsDebugEnabled(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_IsDebugEnabled", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T RemoveFromList(BNM::IL2CPP::Il2CppObject* triangle) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveFromList", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](triangle);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T MeshClean(BNM::IL2CPP::Il2CppObject* triangle) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MeshClean", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](triangle);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T MeshCleanReq(BNM::IL2CPP::Il2CppObject* triangle) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MeshCleanReq", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](triangle);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Clear() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Clear", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T AddNode(BNM::IL2CPP::Il2CppObject* node) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddNode", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](node);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T RemoveNode(BNM::IL2CPP::Il2CppObject* node) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveNode", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](node);
			}
			/* @brief Orig Type: Pathfinding.Poly2Tri.AdvancingFrontNode */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T LocateNode(BNM::IL2CPP::Il2CppObject* point) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LocateNode", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](point);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T CreateAdvancingFront() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateAdvancingFront", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T MapTriangleToNodes(BNM::IL2CPP::Il2CppObject* t) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MapTriangleToNodes", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](t);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T PrepareTriangulation(BNM::IL2CPP::Il2CppObject* t) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PrepareTriangulation", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](t);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T FinalizeTriangulation() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FinalizeTriangulation", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: Pathfinding.Poly2Tri.TriangulationConstraint */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T NewConstraint(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("NewConstraint", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](a, b);
			}
			/* @brief Orig Type: Pathfinding.Poly2Tri.TriangulationAlgorithm */
			template <typename T = int> T get_Algorithm() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Algorithm", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
