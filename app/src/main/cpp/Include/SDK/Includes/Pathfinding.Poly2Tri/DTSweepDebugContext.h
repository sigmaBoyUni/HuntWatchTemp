#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	namespace Poly2Tri {
		class DTSweepDebugContext : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Pathfinding.Poly2Tri", "DTSweepDebugContext", BNM::Image("Pathfinding.Poly2Tri.dll"));
			}
			
			/* @brief Orig Type: Pathfinding.Poly2Tri.DelaunayTriangle */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _primaryTriangle() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_primaryTriangle");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Pathfinding.Poly2Tri.DelaunayTriangle */
			void set__primaryTriangle(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_primaryTriangle");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Pathfinding.Poly2Tri.DelaunayTriangle */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _secondaryTriangle() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_secondaryTriangle");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Pathfinding.Poly2Tri.DelaunayTriangle */
			void set__secondaryTriangle(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_secondaryTriangle");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Pathfinding.Poly2Tri.TriangulationPoint */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _activePoint() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_activePoint");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Pathfinding.Poly2Tri.TriangulationPoint */
			void set__activePoint(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_activePoint");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Pathfinding.Poly2Tri.AdvancingFrontNode */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _activeNode() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_activeNode");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Pathfinding.Poly2Tri.AdvancingFrontNode */
			void set__activeNode(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_activeNode");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Pathfinding.Poly2Tri.DTSweepConstraint */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _activeConstraint() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_activeConstraint");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Pathfinding.Poly2Tri.DTSweepConstraint */
			void set__activeConstraint(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_activeConstraint");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: Pathfinding.Poly2Tri.DelaunayTriangle */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_PrimaryTriangle() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_PrimaryTriangle", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_PrimaryTriangle(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_PrimaryTriangle", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: Pathfinding.Poly2Tri.DelaunayTriangle */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_SecondaryTriangle() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SecondaryTriangle", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_SecondaryTriangle(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_SecondaryTriangle", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: Pathfinding.Poly2Tri.TriangulationPoint */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_ActivePoint() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ActivePoint", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_ActivePoint(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ActivePoint", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: Pathfinding.Poly2Tri.AdvancingFrontNode */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_ActiveNode() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ActiveNode", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_ActiveNode(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ActiveNode", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: Pathfinding.Poly2Tri.DTSweepConstraint */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_ActiveConstraint() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ActiveConstraint", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_ActiveConstraint(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ActiveConstraint", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_IsDebugContext() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsDebugContext", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Clear() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Clear", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
