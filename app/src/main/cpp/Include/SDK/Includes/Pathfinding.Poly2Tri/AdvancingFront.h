#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	namespace Poly2Tri {
		class AdvancingFront : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Pathfinding.Poly2Tri", "AdvancingFront", BNM::Image("Pathfinding.Poly2Tri.dll"));
			}
			
			/* @brief Orig Type: Pathfinding.Poly2Tri.AdvancingFrontNode */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Head() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Head");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Pathfinding.Poly2Tri.AdvancingFrontNode */
			void set_Head(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("Head");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Pathfinding.Poly2Tri.AdvancingFrontNode */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Tail() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Tail");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Pathfinding.Poly2Tri.AdvancingFrontNode */
			void set_Tail(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("Tail");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Pathfinding.Poly2Tri.AdvancingFrontNode */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Search() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Search");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Pathfinding.Poly2Tri.AdvancingFrontNode */
			void set_Search(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("Search");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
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
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T ToString() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToString", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: Pathfinding.Poly2Tri.AdvancingFrontNode */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T FindSearchNode(double x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindSearchNode", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](x);
			}
			/* @brief Orig Type: Pathfinding.Poly2Tri.AdvancingFrontNode */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T LocateNode(BNM::IL2CPP::Il2CppObject* point) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LocateNode", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](point);
			}
			/* @brief Orig Type: Pathfinding.Poly2Tri.AdvancingFrontNode */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T LocateNode_1(double x) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LocateNode", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](x);
			}
			/* @brief Orig Type: Pathfinding.Poly2Tri.AdvancingFrontNode */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T LocatePoint(BNM::IL2CPP::Il2CppObject* point) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LocatePoint", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](point);
			}
			
		};
	}
}
