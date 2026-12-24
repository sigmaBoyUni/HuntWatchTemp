#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	class RecastBBTreeBox : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("Pathfinding", "RecastBBTreeBox", BNM::Image("AstarPathfindingProject.dll"));
		}
		
		/* @brief Orig Type: UnityEngine.Rect */
		template <typename T = BNM::Structures::Unity::Rect> T rect() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("rect");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Rect */
		void set_rect(BNM::Structures::Unity::Rect value) {
			static BNM::Field<BNM::Structures::Unity::Rect> __bnm__field__ = StaticClass().GetField("rect");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Pathfinding.RecastMeshObj */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T mesh() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("mesh");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Pathfinding.RecastMeshObj */
		void set_mesh(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("mesh");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Pathfinding.RecastBBTreeBox */
		template <typename T = Pathfinding::RecastBBTreeBox*> T c1() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("c1");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Pathfinding.RecastBBTreeBox */
		void set_c1(Pathfinding::RecastBBTreeBox* value) {
			static BNM::Field<Pathfinding::RecastBBTreeBox*> __bnm__field__ = StaticClass().GetField("c1");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Pathfinding.RecastBBTreeBox */
		template <typename T = Pathfinding::RecastBBTreeBox*> T c2() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("c2");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Pathfinding.RecastBBTreeBox */
		void set_c2(Pathfinding::RecastBBTreeBox* value) {
			static BNM::Field<Pathfinding::RecastBBTreeBox*> __bnm__field__ = StaticClass().GetField("c2");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T Contains(BNM::Structures::Unity::Vector3 p) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Contains", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](p);
		}
		
	};
}
