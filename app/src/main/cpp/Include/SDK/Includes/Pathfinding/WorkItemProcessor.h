#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	class WorkItemProcessor : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("Pathfinding", "WorkItemProcessor", BNM::Image("AstarPathfindingProject.dll"));
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T $workItemsInProgressRightNow$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$workItemsInProgressRightNow$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_$workItemsInProgressRightNow$(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$workItemsInProgressRightNow$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: AstarPath */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T astar() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("astar");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: AstarPath */
		void set_astar(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("astar");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Pathfinding.WorkItemProcessor/IndexedQueue`1<Pathfinding.AstarWorkItem> */
		template <typename T = void* /*GENERICTYPE*/> T workItems() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("workItems");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Pathfinding.WorkItemProcessor/IndexedQueue`1<Pathfinding.AstarWorkItem> */
		void set_workItems(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("workItems");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T queuedWorkItemFloodFill() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("queuedWorkItemFloodFill");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_queuedWorkItemFloodFill(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("queuedWorkItemFloodFill");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T anyGraphsDirty() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("anyGraphsDirty");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_anyGraphsDirty(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("anyGraphsDirty");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T $workItemsInProgress$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$workItemsInProgress$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_$workItemsInProgress$(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$workItemsInProgress$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_workItemsInProgressRightNow() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_workItemsInProgressRightNow", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_workItemsInProgressRightNow(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_workItemsInProgressRightNow", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_anyQueued() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_anyQueued", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_workItemsInProgress() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_workItemsInProgress", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_workItemsInProgress(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_workItemsInProgress", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Pathfinding_IWorkItemContext_QueueFloodFill() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Pathfinding.IWorkItemContext.QueueFloodFill", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Pathfinding_IWorkItemContext_SetGraphDirty(BNM::IL2CPP::Il2CppObject* graph) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Pathfinding.IWorkItemContext.SetGraphDirty", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](graph);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T EnsureValidFloodFill() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EnsureValidFloodFill", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnFloodFill() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnFloodFill", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T AddWorkItem(BNM::IL2CPP::Il2CppObject* item) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddWorkItem", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](item);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T ProcessWorkItems(bool force) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessWorkItems", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](force);
		}
		
	};
}
