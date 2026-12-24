#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	class NavGraph : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("Pathfinding", "NavGraph", BNM::Image("AstarPathfindingProject.dll"));
		}
		
		/* @brief Orig Type: AstarPath */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T active() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("active");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: AstarPath */
		void set_active(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("active");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Pathfinding.Util.Guid */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T guid() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("guid");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Pathfinding.Util.Guid */
		void set_guid(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("guid");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> T initialPenalty() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("initialPenalty");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.UInt32 */
		void set_initialPenalty(BNM::Types::uint value) {
			static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("initialPenalty");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T open() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("open");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_open(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("open");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> T graphIndex() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("graphIndex");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.UInt32 */
		void set_graphIndex(BNM::Types::uint value) {
			static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("graphIndex");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T name() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("name");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		void set_name(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("name");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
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
		template <typename T = bool> T infoScreenOpen() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("infoScreenOpen");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_infoScreenOpen(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("infoScreenOpen");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T serializedEditorSettings() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("serializedEditorSettings");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		void set_serializedEditorSettings(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("serializedEditorSettings");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Matrix4x4 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T matrix() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("matrix");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Matrix4x4 */
		void set_matrix(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("matrix");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Matrix4x4 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T inverseMatrix() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("inverseMatrix");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Matrix4x4 */
		void set_inverseMatrix(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("inverseMatrix");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_exists() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_exists", 0);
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
		/* @brief Orig Type: System.Void */
		template <typename T = void> T GetNodes_1(void* /*GENERICTYPE*/ action) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNodes", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](action);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetMatrix(BNM::IL2CPP::Il2CppObject* m) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetMatrix", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](m);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T RelocateNodes(BNM::IL2CPP::Il2CppObject* oldMatrix, BNM::IL2CPP::Il2CppObject* newMatrix) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RelocateNodes", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](oldMatrix, newMatrix);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T AssertSafeToUpdateGraph() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AssertSafeToUpdateGraph", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T RelocateNodes_1(BNM::IL2CPP::Il2CppObject* deltaMatrix) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RelocateNodes", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](deltaMatrix);
		}
		/* @brief Orig Type: Pathfinding.NNInfoInternal */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetNearest(BNM::Structures::Unity::Vector3 position) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNearest", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](position);
		}
		/* @brief Orig Type: Pathfinding.NNInfoInternal */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetNearest_1(BNM::Structures::Unity::Vector3 position, BNM::IL2CPP::Il2CppObject* constraint) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNearest", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](position, constraint);
		}
		/* @brief Orig Type: Pathfinding.NNInfoInternal */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetNearest_2(BNM::Structures::Unity::Vector3 position, BNM::IL2CPP::Il2CppObject* constraint, BNM::IL2CPP::Il2CppObject* hint) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNearest", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](position, constraint, hint);
		}
		/* @brief Orig Type: Pathfinding.NNInfoInternal */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetNearestForce(BNM::Structures::Unity::Vector3 position, BNM::IL2CPP::Il2CppObject* constraint) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNearestForce", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](position, constraint);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnDestroy() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDestroy", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T DestroyAllNodes() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DestroyAllNodes", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ScanGraph() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ScanGraph", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Scan() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Scan", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Collections.Generic.IEnumerable`1<Pathfinding.Progress> */
		template <typename T = void* /*GENERICTYPE*/> T ScanInternal() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ScanInternal", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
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
		/* @brief Orig Type: System.Void */
		template <typename T = void> T DeserializeSettingsCompatibility(BNM::IL2CPP::Il2CppObject* ctx) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeserializeSettingsCompatibility", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ctx);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnDrawGizmos(BNM::IL2CPP::Il2CppObject* gizmos, bool drawNodes) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDrawGizmos", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](gizmos, drawNodes);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T DrawUnwalkableNodes(float size) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DrawUnwalkableNodes", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](size);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T Pathfinding_IGraphInternals_get_SerializedEditorSettings() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Pathfinding.IGraphInternals.get_SerializedEditorSettings", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Pathfinding_IGraphInternals_set_SerializedEditorSettings(BNM::Structures::Mono::String* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Pathfinding.IGraphInternals.set_SerializedEditorSettings", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Pathfinding_IGraphInternals_OnDestroy() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Pathfinding.IGraphInternals.OnDestroy", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Pathfinding_IGraphInternals_DestroyAllNodes() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Pathfinding.IGraphInternals.DestroyAllNodes", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Collections.Generic.IEnumerable`1<Pathfinding.Progress> */
		template <typename T = void* /*GENERICTYPE*/> T Pathfinding_IGraphInternals_ScanInternal() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Pathfinding.IGraphInternals.ScanInternal", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Pathfinding_IGraphInternals_SerializeExtraInfo(BNM::IL2CPP::Il2CppObject* ctx) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Pathfinding.IGraphInternals.SerializeExtraInfo", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ctx);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Pathfinding_IGraphInternals_DeserializeExtraInfo(BNM::IL2CPP::Il2CppObject* ctx) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Pathfinding.IGraphInternals.DeserializeExtraInfo", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ctx);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Pathfinding_IGraphInternals_PostDeserialization(BNM::IL2CPP::Il2CppObject* ctx) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Pathfinding.IGraphInternals.PostDeserialization", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ctx);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Pathfinding_IGraphInternals_DeserializeSettingsCompatibility(BNM::IL2CPP::Il2CppObject* ctx) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Pathfinding.IGraphInternals.DeserializeSettingsCompatibility", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ctx);
		}
		
	};
}
