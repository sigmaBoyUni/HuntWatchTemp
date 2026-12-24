#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	class GraphModifier : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("Pathfinding", "GraphModifier", BNM::Image("AstarPathfindingProject.dll"));
		}
		
		/* @brief Orig Type: Pathfinding.GraphModifier */
		template <typename T = Pathfinding::GraphModifier*> static T root() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("root");
			return __bnm__field__();
		}
		/* @param value Orig Type: Pathfinding.GraphModifier */
		static void set_root(Pathfinding::GraphModifier* value) {
			static BNM::Field<Pathfinding::GraphModifier*> __bnm__field__ = StaticClass().GetField("root");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Pathfinding.GraphModifier */
		template <typename T = Pathfinding::GraphModifier*> T prev() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("prev");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Pathfinding.GraphModifier */
		void set_prev(Pathfinding::GraphModifier* value) {
			static BNM::Field<Pathfinding::GraphModifier*> __bnm__field__ = StaticClass().GetField("prev");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Pathfinding.GraphModifier */
		template <typename T = Pathfinding::GraphModifier*> T next() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("next");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Pathfinding.GraphModifier */
		void set_next(Pathfinding::GraphModifier* value) {
			static BNM::Field<Pathfinding::GraphModifier*> __bnm__field__ = StaticClass().GetField("next");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> T uniqueID() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("uniqueID");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.UInt64 */
		void set_uniqueID(BNM::Types::ulong value) {
			static BNM::Field<BNM::Types::ulong> __bnm__field__ = StaticClass().GetField("uniqueID");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.UInt64,Pathfinding.GraphModifier> */
		template <typename T = void* /*GENERICTYPE*/> static T usedIDs() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("usedIDs");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.UInt64,Pathfinding.GraphModifier> */
		static void set_usedIDs(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("usedIDs");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Collections.Generic.List`1<T> */
		template <typename T = void* /*GENERICTYPE*/> static T GetModifiersOfType() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetModifiersOfType", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T FindAllModifiers() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindAllModifiers", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T TriggerEvent(int type) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TriggerEvent", 1);
			return __bnm__method__(type);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnEnable() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnEnable", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnDisable() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDisable", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Awake() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Awake", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ConfigureUniqueID() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConfigureUniqueID", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T AddToLinkedList() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddToLinkedList", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T RemoveFromLinkedList() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveFromLinkedList", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnDestroy() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDestroy", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnPostScan() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnPostScan", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnPreScan() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnPreScan", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnLatePostScan() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnLatePostScan", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnPostCacheLoad() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnPostCacheLoad", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnGraphsPreUpdate() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnGraphsPreUpdate", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnGraphsPostUpdate() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnGraphsPostUpdate", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Reset() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Reset", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
