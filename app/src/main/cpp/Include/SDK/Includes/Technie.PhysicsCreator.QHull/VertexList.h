#pragma once
#include <BNMIncludes.hpp>

namespace Technie {
	namespace PhysicsCreator {
		namespace QHull {
			class VertexList : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Technie.PhysicsCreator.QHull", "VertexList", BNM::Image("TechniePhysicsCreator.dll"));
				}
				
				/* @brief Orig Type: Technie.PhysicsCreator.QHull.Vertex */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T head() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("head");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Technie.PhysicsCreator.QHull.Vertex */
				void set_head(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("head");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Technie.PhysicsCreator.QHull.Vertex */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T tail() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("tail");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Technie.PhysicsCreator.QHull.Vertex */
				void set_tail(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("tail");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> T clear() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("clear", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T $add(BNM::IL2CPP::Il2CppObject* vtx) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](vtx);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T addAll(BNM::IL2CPP::Il2CppObject* vtx) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("addAll", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](vtx);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T $delete(BNM::IL2CPP::Il2CppObject* vtx) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("delete", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](vtx);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T delete_1(BNM::IL2CPP::Il2CppObject* vtx1, BNM::IL2CPP::Il2CppObject* vtx2) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("delete", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](vtx1, vtx2);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T insertBefore(BNM::IL2CPP::Il2CppObject* vtx, BNM::IL2CPP::Il2CppObject* next) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("insertBefore", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](vtx, next);
				}
				/* @brief Orig Type: Technie.PhysicsCreator.QHull.Vertex */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T first() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("first", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T isEmpty() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("isEmpty", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
