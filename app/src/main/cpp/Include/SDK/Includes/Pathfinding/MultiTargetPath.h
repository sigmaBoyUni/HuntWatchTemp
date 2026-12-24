#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	class MultiTargetPath : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("Pathfinding", "MultiTargetPath", BNM::Image("AstarPathfindingProject.dll"));
		}
		
		/* @brief Orig Type: Pathfinding.OnPathDelegate[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T callbacks() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("callbacks");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Pathfinding.OnPathDelegate[] */
		void set_callbacks(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("callbacks");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Pathfinding.GraphNode[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T targetNodes() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("targetNodes");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Pathfinding.GraphNode[] */
		void set_targetNodes(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("targetNodes");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T targetNodeCount() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("targetNodeCount");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_targetNodeCount(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("targetNodeCount");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T targetsFound() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("targetsFound");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean[] */
		void set_targetsFound(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("targetsFound");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector3[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T targetPoints() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("targetPoints");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector3[] */
		void set_targetPoints(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("targetPoints");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector3[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T originalTargetPoints() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("originalTargetPoints");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector3[] */
		void set_originalTargetPoints(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("originalTargetPoints");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.Vector3>[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T vectorPaths() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("vectorPaths");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.Vector3>[] */
		void set_vectorPaths(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("vectorPaths");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<Pathfinding.GraphNode>[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T nodePaths() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("nodePaths");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<Pathfinding.GraphNode>[] */
		void set_nodePaths(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("nodePaths");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T pathsForAll() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("pathsForAll");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_pathsForAll(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("pathsForAll");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T chosenTarget() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("chosenTarget");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_chosenTarget(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("chosenTarget");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T sequentialTarget() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("sequentialTarget");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_sequentialTarget(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("sequentialTarget");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Pathfinding.MultiTargetPath/HeuristicMode */
		template <typename T = int> T heuristicMode() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("heuristicMode");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Pathfinding.MultiTargetPath/HeuristicMode */
		void set_heuristicMode(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("heuristicMode");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T $inverted$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$inverted$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_$inverted$(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$inverted$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_inverted() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_inverted", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_inverted(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_inverted", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: Pathfinding.MultiTargetPath */
		template <typename T = Pathfinding::MultiTargetPath*> static T Construct(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* startPoints, BNM::Structures::Unity::Vector3 target, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* callbackDelegates, BNM::IL2CPP::Il2CppObject* callback) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Construct", 4);
			return __bnm__method__(startPoints, target, callbackDelegates, callback);
		}
		/* @brief Orig Type: Pathfinding.MultiTargetPath */
		template <typename T = Pathfinding::MultiTargetPath*> static T Construct_1(BNM::Structures::Unity::Vector3 start, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* targets, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* callbackDelegates, BNM::IL2CPP::Il2CppObject* callback) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Construct", 4);
			return __bnm__method__(start, targets, callbackDelegates, callback);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Setup(BNM::Structures::Unity::Vector3 start, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* targets, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* callbackDelegates, BNM::IL2CPP::Il2CppObject* callback) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Setup", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](start, targets, callbackDelegates, callback);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Reset() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Reset", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnEnterPool() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnEnterPool", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ChooseShortestPath() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ChooseShortestPath", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetPathParametersForReturn(int target) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetPathParametersForReturn", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](target);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ReturnPath() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReturnPath", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T FoundTarget(BNM::IL2CPP::Il2CppObject* nodeR, int i) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FoundTarget", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](nodeR, i);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T RebuildOpenList() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RebuildOpenList", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Prepare() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Prepare", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T RecalculateHTarget(bool firstTime) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RecalculateHTarget", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](firstTime);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Initialize() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Cleanup() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Cleanup", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ResetFlags() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ResetFlags", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T CalculateStep(int64_t targetTick) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CalculateStep", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](targetTick);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Trace(BNM::IL2CPP::Il2CppObject* node) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Trace", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](node);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T DebugString(int logMode) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DebugString", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](logMode);
		}
		
	};
}
