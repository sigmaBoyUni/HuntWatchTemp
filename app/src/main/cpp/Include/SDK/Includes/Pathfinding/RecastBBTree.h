#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	class RecastBBTree : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("Pathfinding", "RecastBBTree", BNM::Image("AstarPathfindingProject.dll"));
		}
		
		/* @brief Orig Type: Pathfinding.RecastBBTreeBox */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T root() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("root");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Pathfinding.RecastBBTreeBox */
		void set_root(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("root");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T QueryInBounds(BNM::Structures::Unity::Rect bounds, void* /*GENERICTYPE*/ buffer) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("QueryInBounds", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bounds, buffer);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T QueryBoxInBounds(BNM::IL2CPP::Il2CppObject* box, BNM::Structures::Unity::Rect bounds, void* /*GENERICTYPE*/ boxes) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("QueryBoxInBounds", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](box, bounds, boxes);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T Remove(BNM::IL2CPP::Il2CppObject* mesh) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Remove", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](mesh);
		}
		/* @brief Orig Type: Pathfinding.RecastBBTreeBox */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T RemoveBox(BNM::IL2CPP::Il2CppObject* c, BNM::IL2CPP::Il2CppObject* mesh, BNM::Structures::Unity::Rect bounds, BNM::IL2CPP::Il2CppObject* found) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveBox", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](c, mesh, bounds, found);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Insert(BNM::IL2CPP::Il2CppObject* mesh) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Insert", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](mesh);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T RectIntersectsRect(BNM::Structures::Unity::Rect r, BNM::Structures::Unity::Rect r2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RectIntersectsRect", 2);
			return __bnm__method__(r, r2);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T ExpansionRequired(BNM::Structures::Unity::Rect r, BNM::Structures::Unity::Rect r2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ExpansionRequired", 2);
			return __bnm__method__(r, r2);
		}
		/* @brief Orig Type: UnityEngine.Rect */
		template <typename T = BNM::Structures::Unity::Rect> static T ExpandToContain(BNM::Structures::Unity::Rect r, BNM::Structures::Unity::Rect r2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ExpandToContain", 2);
			return __bnm__method__(r, r2);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T RectArea(BNM::Structures::Unity::Rect r) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RectArea", 1);
			return __bnm__method__(r);
		}
		
	};
}
