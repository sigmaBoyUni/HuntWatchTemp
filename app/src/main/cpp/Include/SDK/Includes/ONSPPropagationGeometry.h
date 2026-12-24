#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class ONSPPropagationGeometry : public BNM::UnityEngine::MonoBehaviour
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "ONSPPropagationGeometry", BNM::Image("Oculus.Spatializer.dll"));
		}
		
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T GeometryAssetDirectory() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("GeometryAssetDirectory");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		static void set_GeometryAssetDirectory(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("GeometryAssetDirectory");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T filePathRelative() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("filePathRelative");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		void set_filePathRelative(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("filePathRelative");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T fileEnabled() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("fileEnabled");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_fileEnabled(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("fileEnabled");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T includeChildMeshes() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("includeChildMeshes");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_includeChildMeshes(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("includeChildMeshes");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> T geometryHandle() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("geometryHandle");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.IntPtr */
		void set_geometryHandle(BNM::Types::nuint value) {
			static BNM::Field<BNM::Types::nuint> __bnm__field__ = StaticClass().GetField("geometryHandle");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T OSPSuccess() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OSPSuccess");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_OSPSuccess(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("OSPSuccess");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T GEOMETRY_FILE_EXTENSION() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("GEOMETRY_FILE_EXTENSION");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		static void set_GEOMETRY_FILE_EXTENSION(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("GEOMETRY_FILE_EXTENSION");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T terrainDecimation() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("terrainDecimation");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_terrainDecimation(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("terrainDecimation");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T get_GeometryAssetPath_1() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_GeometryAssetPath", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T get_filePath_1() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_filePath", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T GetPath_1(BNM::IL2CPP::Il2CppObject* current) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPath", 1);
			return __bnm__method__(current);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Awake_1() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Awake", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T CreatePropagationGeometry_1() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreatePropagationGeometry", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Update_1() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnDestroy_1() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDestroy", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T traverseMeshHierarchy_1(BNM::IL2CPP::Il2CppObject* obj, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* currentMaterials, bool includeChildren, void* /*GENERICTYPE*/ meshMaterials, void* /*GENERICTYPE*/ terrainMaterials, bool ignoreStatic, BNM::IL2CPP::Il2CppObject* ignoredMeshCount) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("traverseMeshHierarchy", 7);
			return __bnm__method__(obj, currentMaterials, includeChildren, meshMaterials, terrainMaterials, ignoreStatic, ignoredMeshCount);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T uploadMesh_2(BNM::Types::nuint geometryHandle, BNM::IL2CPP::Il2CppObject* meshObject, BNM::IL2CPP::Il2CppObject* worldToLocal) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("uploadMesh", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](geometryHandle, meshObject, worldToLocal);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T uploadMesh_3(BNM::Types::nuint geometryHandle, BNM::IL2CPP::Il2CppObject* meshObject, BNM::IL2CPP::Il2CppObject* worldToLocal, bool ignoreStatic, BNM::IL2CPP::Il2CppObject* ignoredMeshCount) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("uploadMesh", 5);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](geometryHandle, meshObject, worldToLocal, ignoreStatic, ignoredMeshCount);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T uploadMeshFilter_1(void* /*GENERICTYPE*/ tempVertices, void* /*GENERICTYPE*/ tempIndices, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* groups, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* vertices, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* indices, BNM::IL2CPP::Il2CppObject* vertexOffset, BNM::IL2CPP::Il2CppObject* indexOffset, BNM::IL2CPP::Il2CppObject* groupOffset, BNM::IL2CPP::Il2CppObject* mesh, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* materials, BNM::IL2CPP::Il2CppObject* matrix) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("uploadMeshFilter", 11);
			return __bnm__method__(tempVertices, tempIndices, groups, vertices, indices, vertexOffset, indexOffset, groupOffset, mesh, materials, matrix);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T updateCountsForMesh_1(BNM::IL2CPP::Il2CppObject* totalVertexCount, BNM::IL2CPP::Il2CppObject* totalIndexCount, BNM::IL2CPP::Il2CppObject* totalFaceCount, BNM::IL2CPP::Il2CppObject* totalMaterialCount, BNM::IL2CPP::Il2CppObject* mesh) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("updateCountsForMesh", 5);
			return __bnm__method__(totalVertexCount, totalIndexCount, totalFaceCount, totalMaterialCount, mesh);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T UploadGeometry_1() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UploadGeometry", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T ReadFile_1() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadFile", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T WriteToObj_1() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteToObj", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
