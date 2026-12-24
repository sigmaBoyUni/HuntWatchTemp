#pragma once
#include <BNMIncludes.hpp>

namespace Technie {
	namespace PhysicsCreator {
		namespace QHull {
			class HalfEdge : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Technie.PhysicsCreator.QHull", "HalfEdge", BNM::Image("TechniePhysicsCreator.dll"));
				}
				
				/* @brief Orig Type: Technie.PhysicsCreator.QHull.Vertex */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T vertex() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("vertex");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Technie.PhysicsCreator.QHull.Vertex */
				void set_vertex(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("vertex");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Technie.PhysicsCreator.QHull.Face */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T face() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("face");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Technie.PhysicsCreator.QHull.Face */
				void set_face(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("face");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Technie.PhysicsCreator.QHull.HalfEdge */
				template <typename T = Technie::PhysicsCreator::QHull::HalfEdge*> T next() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("next");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Technie.PhysicsCreator.QHull.HalfEdge */
				void set_next(Technie::PhysicsCreator::QHull::HalfEdge* value) {
					static BNM::Field<Technie::PhysicsCreator::QHull::HalfEdge*> __bnm__field__ = StaticClass().GetField("next");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Technie.PhysicsCreator.QHull.HalfEdge */
				template <typename T = Technie::PhysicsCreator::QHull::HalfEdge*> T prev() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("prev");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Technie.PhysicsCreator.QHull.HalfEdge */
				void set_prev(Technie::PhysicsCreator::QHull::HalfEdge* value) {
					static BNM::Field<Technie::PhysicsCreator::QHull::HalfEdge*> __bnm__field__ = StaticClass().GetField("prev");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Technie.PhysicsCreator.QHull.HalfEdge */
				template <typename T = Technie::PhysicsCreator::QHull::HalfEdge*> T opposite() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("opposite");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Technie.PhysicsCreator.QHull.HalfEdge */
				void set_opposite(Technie::PhysicsCreator::QHull::HalfEdge* value) {
					static BNM::Field<Technie::PhysicsCreator::QHull::HalfEdge*> __bnm__field__ = StaticClass().GetField("opposite");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> T setNext(Technie::PhysicsCreator::QHull::HalfEdge* edge) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("setNext", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](edge);
				}
				/* @brief Orig Type: Technie.PhysicsCreator.QHull.HalfEdge */
				template <typename T = Technie::PhysicsCreator::QHull::HalfEdge*> T getNext() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("getNext", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T setPrev(Technie::PhysicsCreator::QHull::HalfEdge* edge) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("setPrev", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](edge);
				}
				/* @brief Orig Type: Technie.PhysicsCreator.QHull.HalfEdge */
				template <typename T = Technie::PhysicsCreator::QHull::HalfEdge*> T getPrev() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("getPrev", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: Technie.PhysicsCreator.QHull.Face */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T getFace() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("getFace", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: Technie.PhysicsCreator.QHull.HalfEdge */
				template <typename T = Technie::PhysicsCreator::QHull::HalfEdge*> T getOpposite() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("getOpposite", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T setOpposite(Technie::PhysicsCreator::QHull::HalfEdge* edge) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("setOpposite", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](edge);
				}
				/* @brief Orig Type: Technie.PhysicsCreator.QHull.Vertex */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T head() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("head", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: Technie.PhysicsCreator.QHull.Vertex */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T tail() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("tail", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: Technie.PhysicsCreator.QHull.Face */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T oppositeFace() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("oppositeFace", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T getVertexString() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("getVertexString", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Double */
				template <typename T = double> T length() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("length", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Double */
				template <typename T = double> T lengthSquared() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("lengthSquared", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
