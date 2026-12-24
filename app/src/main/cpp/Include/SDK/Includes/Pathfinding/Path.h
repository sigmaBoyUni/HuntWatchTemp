#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	class Path : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("Pathfinding", "Path", BNM::Image("AstarPathfindingProject.dll"));
		}
		
		/* @brief Orig Type: Pathfinding.PathHandler */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T pathHandler() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("pathHandler");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Pathfinding.PathHandler */
		void set_pathHandler(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("pathHandler");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Pathfinding.OnPathDelegate */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T callback() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("callback");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Pathfinding.OnPathDelegate */
		void set_callback(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("callback");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Pathfinding.OnPathDelegate */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T immediateCallback() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("immediateCallback");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Pathfinding.OnPathDelegate */
		void set_immediateCallback(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("immediateCallback");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Pathfinding.PathState */
		template <typename T = int> T $PipelineState$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$PipelineState$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Pathfinding.PathState */
		void set_$PipelineState$(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$PipelineState$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Object */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T stateLock() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("stateLock");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Object */
		void set_stateLock(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("stateLock");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Pathfinding.ITraversalProvider */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T traversalProvider() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("traversalProvider");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Pathfinding.ITraversalProvider */
		void set_traversalProvider(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("traversalProvider");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Pathfinding.PathCompleteState */
		template <typename T = int> T completeState() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("completeState");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Pathfinding.PathCompleteState */
		void set_completeState(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("completeState");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T $errorLog$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$errorLog$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		void set_$errorLog$(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("$errorLog$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<Pathfinding.GraphNode> */
		template <typename T = void* /*GENERICTYPE*/> T path() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("path");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<Pathfinding.GraphNode> */
		void set_path(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("path");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.Vector3> */
		template <typename T = void* /*GENERICTYPE*/> T vectorPath() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("vectorPath");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.Vector3> */
		void set_vectorPath(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("vectorPath");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Pathfinding.PathNode */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T currentR() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("currentR");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Pathfinding.PathNode */
		void set_currentR(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("currentR");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T duration() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("duration");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_duration(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("duration");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T $searchedNodes$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$searchedNodes$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_$searchedNodes$(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$searchedNodes$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T $Pathfinding_IPathInternals_Pooled$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Pathfinding_IPathInternals_Pooled$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_$Pathfinding_IPathInternals_Pooled$(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$Pathfinding_IPathInternals_Pooled$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T hasBeenReset() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("hasBeenReset");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_hasBeenReset(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("hasBeenReset");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Pathfinding.NNConstraint */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T nnConstraint() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("nnConstraint");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Pathfinding.NNConstraint */
		void set_nnConstraint(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("nnConstraint");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Pathfinding.Path */
		template <typename T = Pathfinding::Path*> T next() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("next");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Pathfinding.Path */
		void set_next(Pathfinding::Path* value) {
			static BNM::Field<Pathfinding::Path*> __bnm__field__ = StaticClass().GetField("next");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Pathfinding.Heuristic */
		template <typename T = int> T heuristic() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("heuristic");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Pathfinding.Heuristic */
		void set_heuristic(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("heuristic");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T heuristicScale() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("heuristicScale");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_heuristicScale(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("heuristicScale");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.UInt16 */
		template <typename T = BNM::Types::ushort> T $pathID$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$pathID$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.UInt16 */
		void set_$pathID$(BNM::Types::ushort value) {
			static BNM::Field<BNM::Types::ushort> __bnm__field__ = StaticClass().GetField("$pathID$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Pathfinding.GraphNode */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T hTargetNode() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("hTargetNode");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Pathfinding.GraphNode */
		void set_hTargetNode(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("hTargetNode");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Pathfinding.Int3 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T hTarget() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("hTarget");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Pathfinding.Int3 */
		void set_hTarget(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("hTarget");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T enabledTags() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("enabledTags");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_enabledTags(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("enabledTags");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T ZeroTagPenalties() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ZeroTagPenalties");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32[] */
		static void set_ZeroTagPenalties(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("ZeroTagPenalties");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T internalTagPenalties() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("internalTagPenalties");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32[] */
		void set_internalTagPenalties(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("internalTagPenalties");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T manualTagPenalties() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("manualTagPenalties");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32[] */
		void set_manualTagPenalties(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("manualTagPenalties");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<System.Object> */
		template <typename T = void* /*GENERICTYPE*/> T claimed() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("claimed");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<System.Object> */
		void set_claimed(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("claimed");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T releasedNotSilent() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("releasedNotSilent");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_releasedNotSilent(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("releasedNotSilent");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: Pathfinding.PathState */
		template <typename T = int> T get_PipelineState() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_PipelineState", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_PipelineState(int $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_PipelineState", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: Pathfinding.PathCompleteState */
		template <typename T = int> T get_CompleteState() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CompleteState", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_CompleteState(int $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_CompleteState", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_error() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_error", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T get_errorLog() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_errorLog", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_errorLog(BNM::Structures::Mono::String* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_errorLog", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_searchedNodes() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_searchedNodes", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_searchedNodes(int $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_searchedNodes", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T Pathfinding_IPathInternals_get_Pooled() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Pathfinding.IPathInternals.get_Pooled", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Pathfinding_IPathInternals_set_Pooled(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Pathfinding.IPathInternals.set_Pooled", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_recycled() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_recycled", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.UInt16 */
		template <typename T = BNM::Types::ushort> T get_pathID() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_pathID", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_pathID(BNM::Types::ushort $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_pathID", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Int32[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_tagPenalties() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_tagPenalties", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_tagPenalties(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_tagPenalties", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_FloodingPath() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_FloodingPath", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T GetTotalLength() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTotalLength", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Collections.IEnumerator */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T WaitForPath() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WaitForPath", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T BlockUntilCalculated() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BlockUntilCalculated", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> T CalculateHScore(BNM::IL2CPP::Il2CppObject* node) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CalculateHScore", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](node);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> T GetTagPenalty(int tag) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTagPenalty", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](tag);
		}
		/* @brief Orig Type: Pathfinding.Int3 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetHTarget() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetHTarget", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T CanTraverse(BNM::IL2CPP::Il2CppObject* node) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CanTraverse", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](node);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> T GetTraversalCost(BNM::IL2CPP::Il2CppObject* node) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTraversalCost", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](node);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> T GetConnectionSpecialCost(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b, BNM::Types::uint currentCost) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetConnectionSpecialCost", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](a, b, currentCost);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T IsDone() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsDone", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Pathfinding_IPathInternals_AdvanceState(int s) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Pathfinding.IPathInternals.AdvanceState", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](s);
		}
		/* @brief Orig Type: Pathfinding.PathState */
		template <typename T = int> T GetState() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetState", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T FailWithError(BNM::Structures::Mono::String* msg) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FailWithError", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](msg);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T LogError(BNM::Structures::Mono::String* msg) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LogError", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](msg);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Log(BNM::Structures::Mono::String* msg) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Log", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](msg);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Error() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Error", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ErrorCheck() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ErrorCheck", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnEnterPool() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnEnterPool", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Reset() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Reset", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Claim(BNM::IL2CPP::Il2CppObject* o) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Claim", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](o);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ReleaseSilent(BNM::IL2CPP::Il2CppObject* o) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReleaseSilent", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](o);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Release(BNM::IL2CPP::Il2CppObject* o, bool silent) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Release", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](o, silent);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Trace(BNM::IL2CPP::Il2CppObject* from) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Trace", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](from);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T DebugStringPrefix(int logMode, BNM::IL2CPP::Il2CppObject* text) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DebugStringPrefix", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](logMode, text);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T DebugStringSuffix(int logMode, BNM::IL2CPP::Il2CppObject* text) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DebugStringSuffix", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](logMode, text);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T DebugString(int logMode) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DebugString", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](logMode);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ReturnPath() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReturnPath", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T PrepareBase(BNM::IL2CPP::Il2CppObject* pathHandler) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PrepareBase", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pathHandler);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Prepare() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Prepare", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Cleanup() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Cleanup", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Initialize() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T CalculateStep(int64_t targetTick) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CalculateStep", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](targetTick);
		}
		/* @brief Orig Type: Pathfinding.PathHandler */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T Pathfinding_IPathInternals_get_PathHandler() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Pathfinding.IPathInternals.get_PathHandler", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Pathfinding_IPathInternals_OnEnterPool() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Pathfinding.IPathInternals.OnEnterPool", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Pathfinding_IPathInternals_Reset() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Pathfinding.IPathInternals.Reset", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Pathfinding_IPathInternals_ReturnPath() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Pathfinding.IPathInternals.ReturnPath", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Pathfinding_IPathInternals_PrepareBase(BNM::IL2CPP::Il2CppObject* handler) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Pathfinding.IPathInternals.PrepareBase", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](handler);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Pathfinding_IPathInternals_Prepare() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Pathfinding.IPathInternals.Prepare", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Pathfinding_IPathInternals_Cleanup() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Pathfinding.IPathInternals.Cleanup", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Pathfinding_IPathInternals_Initialize() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Pathfinding.IPathInternals.Initialize", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Pathfinding_IPathInternals_CalculateStep(int64_t targetTick) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Pathfinding.IPathInternals.CalculateStep", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](targetTick);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T Pathfinding_IPathInternals_DebugString(int logMode) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Pathfinding.IPathInternals.DebugString", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](logMode);
		}
		
	};
}
