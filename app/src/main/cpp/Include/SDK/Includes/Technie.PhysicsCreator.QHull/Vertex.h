#pragma once
#include <BNMIncludes.hpp>

namespace Technie {
	namespace PhysicsCreator {
		namespace QHull {
			class Vertex : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Technie.PhysicsCreator.QHull", "Vertex", BNM::Image("TechniePhysicsCreator.dll"));
				}
				
				/* @brief Orig Type: Technie.PhysicsCreator.QHull.Point3d */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T pnt() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("pnt");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Technie.PhysicsCreator.QHull.Point3d */
				void set_pnt(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("pnt");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T index() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("index");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_index(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("index");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Technie.PhysicsCreator.QHull.Vertex */
				template <typename T = Technie::PhysicsCreator::QHull::Vertex*> T prev() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("prev");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Technie.PhysicsCreator.QHull.Vertex */
				void set_prev(Technie::PhysicsCreator::QHull::Vertex* value) {
					static BNM::Field<Technie::PhysicsCreator::QHull::Vertex*> __bnm__field__ = StaticClass().GetField("prev");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Technie.PhysicsCreator.QHull.Vertex */
				template <typename T = Technie::PhysicsCreator::QHull::Vertex*> T next() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("next");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Technie.PhysicsCreator.QHull.Vertex */
				void set_next(Technie::PhysicsCreator::QHull::Vertex* value) {
					static BNM::Field<Technie::PhysicsCreator::QHull::Vertex*> __bnm__field__ = StaticClass().GetField("next");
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
				
				
			};
		}
	}
}
