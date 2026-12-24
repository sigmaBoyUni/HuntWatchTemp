#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	class Seeker : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("Pathfinding", "Seeker", BNM::Image("AstarPathfindingProject.dll"));
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T drawGizmos() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("drawGizmos");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_drawGizmos(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("drawGizmos");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T detailedGizmos() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("detailedGizmos");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_detailedGizmos(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("detailedGizmos");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Pathfinding.StartEndModifier */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T startEndModifier() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("startEndModifier");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Pathfinding.StartEndModifier */
		void set_startEndModifier(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("startEndModifier");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T traversableTags() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("traversableTags");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_traversableTags(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("traversableTags");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T tagPenalties() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("tagPenalties");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32[] */
		void set_tagPenalties(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("tagPenalties");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Pathfinding.GraphMask */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T graphMask() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("graphMask");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Pathfinding.GraphMask */
		void set_graphMask(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("graphMask");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T graphMaskCompatibility() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("graphMaskCompatibility");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_graphMaskCompatibility(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("graphMaskCompatibility");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Pathfinding.OnPathDelegate */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T pathCallback() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("pathCallback");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Pathfinding.OnPathDelegate */
		void set_pathCallback(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("pathCallback");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Pathfinding.OnPathDelegate */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T preProcessPath() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("preProcessPath");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Pathfinding.OnPathDelegate */
		void set_preProcessPath(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("preProcessPath");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Pathfinding.OnPathDelegate */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T postProcessPath() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("postProcessPath");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Pathfinding.OnPathDelegate */
		void set_postProcessPath(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("postProcessPath");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.Vector3> */
		template <typename T = void* /*GENERICTYPE*/> T lastCompletedVectorPath() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("lastCompletedVectorPath");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.Vector3> */
		void set_lastCompletedVectorPath(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("lastCompletedVectorPath");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<Pathfinding.GraphNode> */
		template <typename T = void* /*GENERICTYPE*/> T lastCompletedNodePath() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("lastCompletedNodePath");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<Pathfinding.GraphNode> */
		void set_lastCompletedNodePath(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("lastCompletedNodePath");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Pathfinding.Path */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T path() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("path");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Pathfinding.Path */
		void set_path(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("path");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Pathfinding.Path */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T prevPath() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("prevPath");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Pathfinding.Path */
		void set_prevPath(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("prevPath");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Pathfinding.OnPathDelegate */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T onPathDelegate() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("onPathDelegate");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Pathfinding.OnPathDelegate */
		void set_onPathDelegate(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("onPathDelegate");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Pathfinding.OnPathDelegate */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T onPartialPathDelegate() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("onPartialPathDelegate");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Pathfinding.OnPathDelegate */
		void set_onPartialPathDelegate(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("onPartialPathDelegate");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Pathfinding.OnPathDelegate */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T tmpPathCallback() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("tmpPathCallback");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Pathfinding.OnPathDelegate */
		void set_tmpPathCallback(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("tmpPathCallback");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> T lastPathID() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("lastPathID");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.UInt32 */
		void set_lastPathID(BNM::Types::uint value) {
			static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("lastPathID");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<Pathfinding.IPathModifier> */
		template <typename T = void* /*GENERICTYPE*/> T modifiers() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("modifiers");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<Pathfinding.IPathModifier> */
		void set_modifiers(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("modifiers");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Awake() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Awake", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: Pathfinding.Path */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetCurrentPath() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCurrentPath", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T CancelCurrentPathRequest(bool pool) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CancelCurrentPathRequest", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pool);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnDestroy() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDestroy", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ReleaseClaimedPath() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReleaseClaimedPath", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T RegisterModifier(BNM::IL2CPP::Il2CppObject* modifier) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RegisterModifier", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](modifier);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T DeregisterModifier(BNM::IL2CPP::Il2CppObject* modifier) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeregisterModifier", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](modifier);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T PostProcess(BNM::IL2CPP::Il2CppObject* path) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PostProcess", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](path);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T RunModifiers(int pass, BNM::IL2CPP::Il2CppObject* path) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RunModifiers", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pass, path);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T IsDone() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsDone", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnPathComplete(BNM::IL2CPP::Il2CppObject* path) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnPathComplete", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](path);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnPathComplete_1(BNM::IL2CPP::Il2CppObject* p, bool runModifiers, bool sendCallbacks) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnPathComplete", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](p, runModifiers, sendCallbacks);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnPartialPathComplete(BNM::IL2CPP::Il2CppObject* p) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnPartialPathComplete", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](p);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnMultiPathComplete(BNM::IL2CPP::Il2CppObject* p) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnMultiPathComplete", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](p);
		}
		/* @brief Orig Type: Pathfinding.ABPath */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetNewPath(BNM::Structures::Unity::Vector3 start, BNM::Structures::Unity::Vector3 end) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNewPath", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](start, end);
		}
		/* @brief Orig Type: Pathfinding.Path */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T StartPath(BNM::Structures::Unity::Vector3 start, BNM::Structures::Unity::Vector3 end) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StartPath", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](start, end);
		}
		/* @brief Orig Type: Pathfinding.Path */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T StartPath_1(BNM::Structures::Unity::Vector3 start, BNM::Structures::Unity::Vector3 end, BNM::IL2CPP::Il2CppObject* callback) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StartPath", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](start, end, callback);
		}
		/* @brief Orig Type: Pathfinding.Path */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T StartPath_2(BNM::Structures::Unity::Vector3 start, BNM::Structures::Unity::Vector3 end, BNM::IL2CPP::Il2CppObject* callback, BNM::IL2CPP::Il2CppObject* graphMask) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StartPath", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](start, end, callback, graphMask);
		}
		/* @brief Orig Type: Pathfinding.Path */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T StartPath_3(BNM::IL2CPP::Il2CppObject* p, BNM::IL2CPP::Il2CppObject* callback) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StartPath", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](p, callback);
		}
		/* @brief Orig Type: Pathfinding.Path */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T StartPath_4(BNM::IL2CPP::Il2CppObject* p, BNM::IL2CPP::Il2CppObject* callback, BNM::IL2CPP::Il2CppObject* graphMask) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StartPath", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](p, callback, graphMask);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T StartPathInternal(BNM::IL2CPP::Il2CppObject* p, BNM::IL2CPP::Il2CppObject* callback) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StartPathInternal", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](p, callback);
		}
		/* @brief Orig Type: Pathfinding.MultiTargetPath */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T StartMultiTargetPath(BNM::Structures::Unity::Vector3 start, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* endPoints, bool pathsForAll, BNM::IL2CPP::Il2CppObject* callback, int graphMask) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StartMultiTargetPath", 5);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](start, endPoints, pathsForAll, callback, graphMask);
		}
		/* @brief Orig Type: Pathfinding.MultiTargetPath */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T StartMultiTargetPath_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* startPoints, BNM::Structures::Unity::Vector3 end, bool pathsForAll, BNM::IL2CPP::Il2CppObject* callback, int graphMask) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StartMultiTargetPath", 5);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](startPoints, end, pathsForAll, callback, graphMask);
		}
		/* @brief Orig Type: Pathfinding.MultiTargetPath */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T StartMultiTargetPath_2(BNM::IL2CPP::Il2CppObject* p, BNM::IL2CPP::Il2CppObject* callback, int graphMask) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StartMultiTargetPath", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](p, callback, graphMask);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnDrawGizmos() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDrawGizmos", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T OnUpgradeSerializedData(int version, bool unityThread) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnUpgradeSerializedData", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](version, unityThread);
		}
		
	};
}
