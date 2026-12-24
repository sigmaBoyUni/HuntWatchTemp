#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	class GraphUpdateProcessor : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("Pathfinding", "GraphUpdateProcessor", BNM::Image("AstarPathfindingProject.dll"));
		}
		
		/* @brief Orig Type: System.Action */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T OnGraphsUpdated() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OnGraphsUpdated");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Action */
		void set_OnGraphsUpdated(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("OnGraphsUpdated");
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
		/* @brief Orig Type: System.Threading.Thread */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T graphUpdateThread() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("graphUpdateThread");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Threading.Thread */
		void set_graphUpdateThread(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("graphUpdateThread");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T anyGraphUpdateInProgress() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("anyGraphUpdateInProgress");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_anyGraphUpdateInProgress(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("anyGraphUpdateInProgress");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Profiling.CustomSampler */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T asyncUpdateProfilingSampler() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("asyncUpdateProfilingSampler");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Profiling.CustomSampler */
		void set_asyncUpdateProfilingSampler(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("asyncUpdateProfilingSampler");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.Queue`1<Pathfinding.GraphUpdateObject> */
		template <typename T = void* /*GENERICTYPE*/> T graphUpdateQueue() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("graphUpdateQueue");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.Queue`1<Pathfinding.GraphUpdateObject> */
		void set_graphUpdateQueue(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("graphUpdateQueue");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.Queue`1<Pathfinding.GraphUpdateProcessor/GUOSingle> */
		template <typename T = void* /*GENERICTYPE*/> T graphUpdateQueueAsync() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("graphUpdateQueueAsync");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.Queue`1<Pathfinding.GraphUpdateProcessor/GUOSingle> */
		void set_graphUpdateQueueAsync(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("graphUpdateQueueAsync");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.Queue`1<Pathfinding.GraphUpdateProcessor/GUOSingle> */
		template <typename T = void* /*GENERICTYPE*/> T graphUpdateQueuePost() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("graphUpdateQueuePost");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.Queue`1<Pathfinding.GraphUpdateProcessor/GUOSingle> */
		void set_graphUpdateQueuePost(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("graphUpdateQueuePost");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.Queue`1<Pathfinding.GraphUpdateProcessor/GUOSingle> */
		template <typename T = void* /*GENERICTYPE*/> T graphUpdateQueueRegular() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("graphUpdateQueueRegular");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.Queue`1<Pathfinding.GraphUpdateProcessor/GUOSingle> */
		void set_graphUpdateQueueRegular(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("graphUpdateQueueRegular");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Threading.ManualResetEvent */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T asyncGraphUpdatesComplete() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("asyncGraphUpdatesComplete");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Threading.ManualResetEvent */
		void set_asyncGraphUpdatesComplete(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("asyncGraphUpdatesComplete");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Threading.AutoResetEvent */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T graphUpdateAsyncEvent() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("graphUpdateAsyncEvent");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Threading.AutoResetEvent */
		void set_graphUpdateAsyncEvent(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("graphUpdateAsyncEvent");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Threading.AutoResetEvent */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T exitAsyncThread() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("exitAsyncThread");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Threading.AutoResetEvent */
		void set_exitAsyncThread(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("exitAsyncThread");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T add_OnGraphsUpdated(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_OnGraphsUpdated", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T remove_OnGraphsUpdated(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_OnGraphsUpdated", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_IsAnyGraphUpdateQueued() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsAnyGraphUpdateQueued", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_IsAnyGraphUpdateInProgress() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsAnyGraphUpdateInProgress", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: Pathfinding.AstarWorkItem */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetWorkItem() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetWorkItem", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T EnableMultithreading() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EnableMultithreading", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T DisableMultithreading() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DisableMultithreading", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T AddToQueue(BNM::IL2CPP::Il2CppObject* ob) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddToQueue", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ob);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T QueueGraphUpdatesInternal() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("QueueGraphUpdatesInternal", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T ProcessGraphUpdates(bool force) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessGraphUpdates", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](force);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T ProcessRegularUpdates(bool force) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessRegularUpdates", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](force);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T StartAsyncUpdatesIfQueued() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StartAsyncUpdatesIfQueued", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ProcessPostUpdates() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessPostUpdates", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ProcessGraphUpdatesAsync() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessGraphUpdatesAsync", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
