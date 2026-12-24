#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	namespace Serialization {
		class AstarSerializer : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Pathfinding.Serialization", "AstarSerializer", BNM::Image("AstarPathfindingProject.dll"));
			}
			
			/* @brief Orig Type: Pathfinding.AstarData */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T data() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("data");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Pathfinding.AstarData */
			void set_data(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("data");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Pathfinding.Ionic.Zip.ZipFile */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T zip() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("zip");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Pathfinding.Ionic.Zip.ZipFile */
			void set_zip(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("zip");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.IO.MemoryStream */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T zipStream() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("zipStream");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.IO.MemoryStream */
			void set_zipStream(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("zipStream");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Pathfinding.Serialization.GraphMeta */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T meta() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("meta");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Pathfinding.Serialization.GraphMeta */
			void set_meta(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("meta");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Pathfinding.Serialization.SerializeSettings */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T settings() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("settings");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Pathfinding.Serialization.SerializeSettings */
			void set_settings(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("settings");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.GameObject */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T contextRoot() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("contextRoot");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.GameObject */
			void set_contextRoot(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("contextRoot");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Pathfinding.NavGraph[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T graphs() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("graphs");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Pathfinding.NavGraph[] */
			void set_graphs(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("graphs");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.Dictionary`2<Pathfinding.NavGraph,System.Int32> */
			template <typename T = void* /*GENERICTYPE*/> T graphIndexInZip() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("graphIndexInZip");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.Dictionary`2<Pathfinding.NavGraph,System.Int32> */
			void set_graphIndexInZip(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("graphIndexInZip");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T graphIndexOffset() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("graphIndexOffset");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_graphIndexOffset(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("graphIndexOffset");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T binaryExt() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("binaryExt");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_binaryExt(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("binaryExt");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T jsonExt() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("jsonExt");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_jsonExt(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("jsonExt");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> T checksum() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("checksum");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.UInt32 */
			void set_checksum(BNM::Types::uint value) {
				static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("checksum");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Text.UTF8Encoding */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T encoding() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("encoding");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Text.UTF8Encoding */
			void set_encoding(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("encoding");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Text.StringBuilder */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T _stringBuilder() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_stringBuilder");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Text.StringBuilder */
			static void set__stringBuilder(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_stringBuilder");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Version */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T V3_8_3() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("V3_8_3");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Version */
			static void set_V3_8_3(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("V3_8_3");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Version */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T V3_9_0() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("V3_9_0");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Version */
			static void set_V3_9_0(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("V3_9_0");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Version */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T V4_1_0() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("V4_1_0");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Version */
			static void set_V4_1_0(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("V4_1_0");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Text.StringBuilder */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetStringBuilder() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetStringBuilder", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetGraphIndexOffset(int offset) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetGraphIndexOffset", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](offset);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T AddChecksum(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* bytes) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddChecksum", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bytes);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T AddEntry(BNM::Structures::Mono::String* name, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* bytes) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddEntry", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, bytes);
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> T GetChecksum() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetChecksum", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OpenSerialize() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OpenSerialize", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Byte[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T CloseSerialize() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CloseSerialize", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SerializeGraphs(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* _graphs) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SerializeGraphs", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](_graphs);
			}
			/* @brief Orig Type: System.Byte[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T SerializeMeta() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SerializeMeta", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Byte[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T Serialize(BNM::IL2CPP::Il2CppObject* graph) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Serialize", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](graph);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SerializeNodes() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SerializeNodes", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T GetMaxNodeIndexInAllGraphs(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* graphs) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetMaxNodeIndexInAllGraphs", 1);
				return __bnm__method__(graphs);
			}
			/* @brief Orig Type: System.Byte[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T SerializeNodeIndices(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* graphs) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SerializeNodeIndices", 1);
				return __bnm__method__(graphs);
			}
			/* @brief Orig Type: System.Byte[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T SerializeGraphExtraInfo(BNM::IL2CPP::Il2CppObject* graph) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SerializeGraphExtraInfo", 1);
				return __bnm__method__(graph);
			}
			/* @brief Orig Type: System.Byte[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T SerializeGraphNodeReferences(BNM::IL2CPP::Il2CppObject* graph) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SerializeGraphNodeReferences", 1);
				return __bnm__method__(graph);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SerializeExtraInfo() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SerializeExtraInfo", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Byte[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T SerializeNodeLinks() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SerializeNodeLinks", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: Pathfinding.Ionic.Zip.ZipEntry */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetEntry(BNM::Structures::Mono::String* name) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEntry", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ContainsEntry(BNM::Structures::Mono::String* name) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ContainsEntry", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T OpenDeserialize(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* bytes) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OpenDeserialize", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bytes);
			}
			/* @brief Orig Type: System.Version */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T FullyDefinedVersion(BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FullyDefinedVersion", 1);
				return __bnm__method__(v);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T CloseDeserialize() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CloseDeserialize", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: Pathfinding.NavGraph */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T DeserializeGraph(int zipIndex, int graphIndex, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* availableGraphTypes) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeserializeGraph", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](zipIndex, graphIndex, availableGraphTypes);
			}
			/* @brief Orig Type: Pathfinding.NavGraph[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T DeserializeGraphs(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* availableGraphTypes) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeserializeGraphs", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](availableGraphTypes);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T DeserializeExtraInfo(BNM::IL2CPP::Il2CppObject* graph) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeserializeExtraInfo", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](graph);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T AnyDestroyedNodesInGraphs() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AnyDestroyedNodesInGraphs", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: Pathfinding.GraphNode[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T DeserializeNodeReferenceMap() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeserializeNodeReferenceMap", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T DeserializeNodeReferences(BNM::IL2CPP::Il2CppObject* graph, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* int2Node) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeserializeNodeReferences", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](graph, int2Node);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T DeserializeExtraInfo_1() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeserializeExtraInfo", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T DeserializeNodeLinks(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* int2Node) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeserializeNodeLinks", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](int2Node);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T PostDeserialization() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PostDeserialization", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T DeserializeEditorSettingsCompatibility() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeserializeEditorSettingsCompatibility", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.IO.BinaryReader */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetBinaryReader(BNM::IL2CPP::Il2CppObject* entry) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetBinaryReader", 1);
				return __bnm__method__(entry);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T GetString(BNM::IL2CPP::Il2CppObject* entry) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetString", 1);
				return __bnm__method__(entry);
			}
			/* @brief Orig Type: Pathfinding.Serialization.GraphMeta */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T DeserializeMeta(BNM::IL2CPP::Il2CppObject* entry) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeserializeMeta", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](entry);
			}
			/* @brief Orig Type: Pathfinding.Serialization.GraphMeta */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T DeserializeBinaryMeta(BNM::IL2CPP::Il2CppObject* entry) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeserializeBinaryMeta", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](entry);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T SaveToFile(BNM::Structures::Mono::String* path, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* data) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SaveToFile", 2);
				return __bnm__method__(path, data);
			}
			/* @brief Orig Type: System.Byte[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T LoadFromFile(BNM::Structures::Mono::String* path) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LoadFromFile", 1);
				return __bnm__method__(path);
			}
			
		};
	}
}
