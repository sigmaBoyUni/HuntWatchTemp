#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	class LayerGridGraph : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("Pathfinding", "LayerGridGraph", BNM::Image("AstarPathfindingProject.dll"));
		}
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T layerCount() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("layerCount");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_layerCount(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("layerCount");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T mergeSpanRange() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("mergeSpanRange");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_mergeSpanRange(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("mergeSpanRange");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T characterHeight() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("characterHeight");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_characterHeight(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("characterHeight");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T lastScannedWidth() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("lastScannedWidth");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_lastScannedWidth(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("lastScannedWidth");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T lastScannedDepth() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("lastScannedDepth");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_lastScannedDepth(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("lastScannedDepth");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Pathfinding.LayerGridGraph/HitComparer */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T comparer() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("comparer");
			return __bnm__field__();
		}
		/* @param value Orig Type: Pathfinding.LayerGridGraph/HitComparer */
		static void set_comparer(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("comparer");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Pathfinding.LayerGridGraph/HeightSample[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T heightSampleBuffer() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("heightSampleBuffer");
			return __bnm__field__();
		}
		/* @param value Orig Type: Pathfinding.LayerGridGraph/HeightSample[] */
		static void set_heightSampleBuffer(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("heightSampleBuffer");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnDestroy() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDestroy", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T RemoveGridGraphFromStatic() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveGridGraphFromStatic", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_uniformWidthDepthGrid() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_uniformWidthDepthGrid", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_LayerCount() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_LayerCount", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T CountNodes() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CountNodes", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T GetNodes(void* /*GENERICTYPE*/ action) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNodes", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](action);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<Pathfinding.GraphNode> */
		template <typename T = void* /*GENERICTYPE*/> T GetNodesInRegion(BNM::IL2CPP::Il2CppObject* b, BNM::IL2CPP::Il2CppObject* shape) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNodesInRegion", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](b, shape);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<Pathfinding.GraphNode> */
		template <typename T = void* /*GENERICTYPE*/> T GetNodesInRegion_1(BNM::IL2CPP::Il2CppObject* rect) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNodesInRegion", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](rect);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T GetNodesInRegion_2(BNM::IL2CPP::Il2CppObject* rect, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNodesInRegion", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](rect, buffer);
		}
		/* @brief Orig Type: Pathfinding.GridNodeBase */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetNode(int x, int z) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNode", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](x, z);
		}
		/* @brief Orig Type: Pathfinding.GridNodeBase */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetNode_1(int x, int z, int layer) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNode", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](x, z, layer);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Pathfinding_IUpdatableGraph_UpdateArea(BNM::IL2CPP::Il2CppObject* o) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Pathfinding.IUpdatableGraph.UpdateArea", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](o);
		}
		/* @brief Orig Type: System.Collections.Generic.IEnumerable`1<Pathfinding.Progress> */
		template <typename T = void* /*GENERICTYPE*/> T ScanInternal() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ScanInternal", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: Pathfinding.LayerGridGraph/HeightSample[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T SampleHeights(BNM::IL2CPP::Il2CppObject* collision, float mergeSpanRange, BNM::Structures::Unity::Vector3 position, BNM::IL2CPP::Il2CppObject** numHits) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SampleHeights", 4);
			return __bnm__method__(collision, mergeSpanRange, position, numHits);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T RecalculateCell(int x, int z, bool resetPenalties, bool resetTags) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RecalculateCell", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](x, z, resetPenalties, resetTags);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T AddLayers(int count) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddLayers", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](count);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T ErosionAnyFalseConnections(BNM::IL2CPP::Il2CppObject* baseNode) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ErosionAnyFalseConnections", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](baseNode);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T CalculateConnections(BNM::IL2CPP::Il2CppObject* baseNode) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CalculateConnections", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](baseNode);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T CalculateConnections_1(int x, int z, int layerIndex, BNM::IL2CPP::Il2CppObject* node) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CalculateConnections", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](x, z, layerIndex, node);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T CalculateConnections_2(int x, int z) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CalculateConnections", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](x, z);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T CalculateConnections_3(int x, int z, int layerIndex) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CalculateConnections", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](x, z, layerIndex);
		}
		/* @brief Orig Type: Pathfinding.NNInfoInternal */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetNearest(BNM::Structures::Unity::Vector3 position, BNM::IL2CPP::Il2CppObject* constraint, BNM::IL2CPP::Il2CppObject* hint) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNearest", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](position, constraint, hint);
		}
		/* @brief Orig Type: Pathfinding.GridNodeBase */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetNearestFromGraphSpace(BNM::Structures::Unity::Vector3 positionGraphSpace) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNearestFromGraphSpace", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](positionGraphSpace);
		}
		/* @brief Orig Type: Pathfinding.GridNodeBase */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetNearestNode(BNM::Structures::Unity::Vector3 position, int x, int z, BNM::IL2CPP::Il2CppObject* constraint) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNearestNode", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](position, x, z, constraint);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T CheckConnection(BNM::IL2CPP::Il2CppObject* node, int dir) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckConnection", 2);
			return __bnm__method__(node, dir);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SerializeExtraInfo(BNM::IL2CPP::Il2CppObject* ctx) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SerializeExtraInfo", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ctx);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T DeserializeExtraInfo(BNM::IL2CPP::Il2CppObject* ctx) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeserializeExtraInfo", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ctx);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T PostDeserialization(BNM::IL2CPP::Il2CppObject* ctx) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PostDeserialization", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ctx);
		}
		
	};
}
