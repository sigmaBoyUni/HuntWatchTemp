#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	class PathProcessor : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("Pathfinding", "PathProcessor", BNM::Image("AstarPathfindingProject.dll"));
		}
		
		/* @brief Orig Type: System.Action`1<Pathfinding.Path> */
		template <typename T = void* /*GENERICTYPE*/> T OnPathPreSearch() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OnPathPreSearch");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Action`1<Pathfinding.Path> */
		void set_OnPathPreSearch(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("OnPathPreSearch");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Action`1<Pathfinding.Path> */
		template <typename T = void* /*GENERICTYPE*/> T OnPathPostSearch() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OnPathPostSearch");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Action`1<Pathfinding.Path> */
		void set_OnPathPostSearch(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("OnPathPostSearch");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Action */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T OnQueueUnblocked() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OnQueueUnblocked");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Action */
		void set_OnQueueUnblocked(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("OnQueueUnblocked");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Pathfinding.ThreadControlQueue */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T queue() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("queue");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Pathfinding.ThreadControlQueue */
		void set_queue(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("queue");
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
		/* @brief Orig Type: Pathfinding.PathReturnQueue */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T returnQueue() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("returnQueue");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Pathfinding.PathReturnQueue */
		void set_returnQueue(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("returnQueue");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Pathfinding.PathHandler[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T pathHandlers() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("pathHandlers");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Pathfinding.PathHandler[] */
		void set_pathHandlers(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("pathHandlers");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Threading.Thread[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T threads() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("threads");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Threading.Thread[] */
		void set_threads(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("threads");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.IEnumerator */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T threadCoroutine() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("threadCoroutine");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.IEnumerator */
		void set_threadCoroutine(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("threadCoroutine");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T nextNodeIndex() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("nextNodeIndex");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_nextNodeIndex(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("nextNodeIndex");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.Stack`1<System.Int32> */
		template <typename T = void* /*GENERICTYPE*/> T nodeIndexPool() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("nodeIndexPool");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.Stack`1<System.Int32> */
		void set_nodeIndexPool(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("nodeIndexPool");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<System.Int32> */
		template <typename T = void* /*GENERICTYPE*/> T locks() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("locks");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<System.Int32> */
		void set_locks(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("locks");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T nextLockID() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("nextLockID");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_nextLockID(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("nextLockID");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Profiling.CustomSampler */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T profilingSampler() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("profilingSampler");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Profiling.CustomSampler */
		void set_profilingSampler(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("profilingSampler");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T add_OnPathPreSearch(void* /*GENERICTYPE*/ $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_OnPathPreSearch", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T remove_OnPathPreSearch(void* /*GENERICTYPE*/ $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_OnPathPreSearch", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T add_OnPathPostSearch(void* /*GENERICTYPE*/ $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_OnPathPostSearch", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T remove_OnPathPostSearch(void* /*GENERICTYPE*/ $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_OnPathPostSearch", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T add_OnQueueUnblocked(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_OnQueueUnblocked", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T remove_OnQueueUnblocked(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_OnQueueUnblocked", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_NumThreads() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_NumThreads", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_IsUsingMultithreading() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsUsingMultithreading", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T Lock(bool block) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Lock", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](block);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Unlock(int id) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Unlock", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](id);
		}
		/* @brief Orig Type: Pathfinding.PathProcessor/GraphUpdateLock */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T PausePathfinding(bool block) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PausePathfinding", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](block);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T TickNonMultithreaded() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TickNonMultithreaded", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T JoinThreads() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("JoinThreads", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T AbortThreads() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AbortThreads", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T GetNewNodeIndex() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNewNodeIndex", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T InitializeNode(BNM::IL2CPP::Il2CppObject* node) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitializeNode", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](node);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T DestroyNode(BNM::IL2CPP::Il2CppObject* node) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DestroyNode", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](node);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T CalculatePathsThreaded(BNM::IL2CPP::Il2CppObject* pathHandler) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CalculatePathsThreaded", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pathHandler);
		}
		/* @brief Orig Type: System.Collections.IEnumerator */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T CalculatePaths(BNM::IL2CPP::Il2CppObject* pathHandler) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CalculatePaths", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pathHandler);
		}
		
	};
}
