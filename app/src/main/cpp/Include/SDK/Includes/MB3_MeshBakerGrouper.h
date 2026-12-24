#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class MB3_MeshBakerGrouper : public BNM::UnityEngine::MonoBehaviour
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "MB3_MeshBakerGrouper", BNM::Image("MeshBakerCore.dll"));
		}
		
		/* @brief Orig Type: UnityEngine.Color */
		template <typename T = BNM::Structures::Unity::Color> static T WHITE_TRANSP() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WHITE_TRANSP");
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Color */
		static void set_WHITE_TRANSP(BNM::Structures::Unity::Color value) {
			static BNM::Field<BNM::Structures::Unity::Color> __bnm__field__ = StaticClass().GetField("WHITE_TRANSP");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: DigitalOpus.MB.Core.MB3_MeshBakerGrouperCore */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T grouper() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("grouper");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: DigitalOpus.MB.Core.MB3_MeshBakerGrouperCore */
		void set_grouper(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("grouper");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: MB3_MeshBakerGrouper/ClusterType */
		template <typename T = int> T clusterType() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("clusterType");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: MB3_MeshBakerGrouper/ClusterType */
		void set_clusterType(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("clusterType");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Transform */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T parentSceneObject() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("parentSceneObject");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Transform */
		void set_parentSceneObject(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("parentSceneObject");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: DigitalOpus.MB.Core.GrouperData */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T data() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("data");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: DigitalOpus.MB.Core.GrouperData */
		void set_data(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("data");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Bounds */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T sourceObjectBounds() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("sourceObjectBounds");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Bounds */
		void set_sourceObjectBounds(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("sourceObjectBounds");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T prefabOptions_outputFolder() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("prefabOptions_outputFolder");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		void set_prefabOptions_outputFolder(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("prefabOptions_outputFolder");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T prefabOptions_autoGeneratePrefabs() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("prefabOptions_autoGeneratePrefabs");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_prefabOptions_autoGeneratePrefabs(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("prefabOptions_autoGeneratePrefabs");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T prefabOptions_mergeOutputIntoSinglePrefab() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("prefabOptions_mergeOutputIntoSinglePrefab");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_prefabOptions_mergeOutputIntoSinglePrefab(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("prefabOptions_mergeOutputIntoSinglePrefab");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: DigitalOpus.MB.Core.MB3_MeshCombinerSettings */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T meshBakerSettingsAsset() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("meshBakerSettingsAsset");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: DigitalOpus.MB.Core.MB3_MeshCombinerSettings */
		void set_meshBakerSettingsAsset(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("meshBakerSettingsAsset");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: DigitalOpus.MB.Core.MB3_MeshCombinerSettingsData */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T meshBakerSettings() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("meshBakerSettings");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: DigitalOpus.MB.Core.MB3_MeshCombinerSettingsData */
		void set_meshBakerSettings(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("meshBakerSettings");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: DigitalOpus.MB.Core.MB_IMeshBakerSettings */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetMeshBakerSettings() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetMeshBakerSettings", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T GetMeshBakerSettingsAsSerializedProperty(BNM::IL2CPP::Il2CppObject** propertyName, BNM::IL2CPP::Il2CppObject** targetObj) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetMeshBakerSettingsAsSerializedProperty", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](propertyName, targetObj);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnDrawGizmosSelected() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDrawGizmosSelected", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: DigitalOpus.MB.Core.MB3_MeshBakerGrouperCore */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T CreateGrouper(int t, BNM::IL2CPP::Il2CppObject* data) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateGrouper", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](t, data);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T DeleteAllChildMeshBakers() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeleteAllChildMeshBakers", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<MB3_MeshBakerCommon> */
		template <typename T = void* /*GENERICTYPE*/> T GenerateMeshBakers() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GenerateMeshBakers", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
