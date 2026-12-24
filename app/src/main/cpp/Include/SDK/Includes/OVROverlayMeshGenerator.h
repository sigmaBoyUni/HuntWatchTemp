#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class OVROverlayMeshGenerator : public BNM::UnityEngine::MonoBehaviour
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "OVROverlayMeshGenerator", BNM::Image("Oculus.VR.dll"));
		}
		
		/* @brief Orig Type: System.Collections.Generic.List`1<System.Int32> */
		template <typename T = void* /*GENERICTYPE*/> T _Tris() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_Tris");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<System.Int32> */
		void set__Tris(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_Tris");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.Vector2> */
		template <typename T = void* /*GENERICTYPE*/> T _UV() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_UV");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.Vector2> */
		void set__UV(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_UV");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.Vector4> */
		template <typename T = void* /*GENERICTYPE*/> T _CubeUV() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_CubeUV");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.Vector4> */
		void set__CubeUV(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_CubeUV");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.Vector3> */
		template <typename T = void* /*GENERICTYPE*/> T _Verts() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_Verts");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.Vector3> */
		void set__Verts(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_Verts");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Transform */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T _CameraRoot() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_CameraRoot");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Transform */
		void set__CameraRoot(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_CameraRoot");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Rect */
		template <typename T = BNM::Structures::Unity::Rect> T _LastDestRectLeft() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_LastDestRectLeft");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Rect */
		void set__LastDestRectLeft(BNM::Structures::Unity::Rect value) {
			static BNM::Field<BNM::Structures::Unity::Rect> __bnm__field__ = StaticClass().GetField("_LastDestRectLeft");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Rect */
		template <typename T = BNM::Structures::Unity::Rect> T _LastDestRectRight() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_LastDestRectRight");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Rect */
		void set__LastDestRectRight(BNM::Structures::Unity::Rect value) {
			static BNM::Field<BNM::Structures::Unity::Rect> __bnm__field__ = StaticClass().GetField("_LastDestRectRight");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T _LastPosition() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_LastPosition");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector3 */
		void set__LastPosition(BNM::Structures::Unity::Vector3 value) {
			static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("_LastPosition");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Quaternion */
		template <typename T = BNM::Structures::Unity::Quaternion> T _LastRotation() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_LastRotation");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Quaternion */
		void set__LastRotation(BNM::Structures::Unity::Quaternion value) {
			static BNM::Field<BNM::Structures::Unity::Quaternion> __bnm__field__ = StaticClass().GetField("_LastRotation");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T _LastScale() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_LastScale");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector3 */
		void set__LastScale(BNM::Structures::Unity::Vector3 value) {
			static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("_LastScale");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Rendering.TextureDimension */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T _LastTextureDimension() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_LastTextureDimension");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Rendering.TextureDimension */
		void set__LastTextureDimension(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_LastTextureDimension");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVROverlay/OverlayShape */
		template <typename T = int> T _LastShape() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_LastShape");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVROverlay/OverlayShape */
		void set__LastShape(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_LastShape");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Rect */
		template <typename T = BNM::Structures::Unity::Rect> T _LastSrcRectLeft() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_LastSrcRectLeft");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Rect */
		void set__LastSrcRectLeft(BNM::Structures::Unity::Rect value) {
			static BNM::Field<BNM::Structures::Unity::Rect> __bnm__field__ = StaticClass().GetField("_LastSrcRectLeft");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Mesh */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T _Mesh() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_Mesh");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Mesh */
		void set__Mesh(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_Mesh");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.MeshCollider */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T _MeshCollider() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_MeshCollider");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.MeshCollider */
		void set__MeshCollider(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_MeshCollider");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.MeshFilter */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T _MeshFilter() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_MeshFilter");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.MeshFilter */
		void set__MeshFilter(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_MeshFilter");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.MeshRenderer */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T _MeshRenderer() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_MeshRenderer");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.MeshRenderer */
		void set__MeshRenderer(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_MeshRenderer");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVROverlay */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T _Overlay() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_Overlay");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVROverlay */
		void set__Overlay(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_Overlay");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Transform */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T _Transform() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_Transform");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Transform */
		void set__Transform(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_Transform");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnEnable() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnEnable", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnDisable() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDisable", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnDestroy() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDestroy", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Initialize() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetOverlay(BNM::IL2CPP::Il2CppObject* overlay) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetOverlay", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](overlay);
		}
		/* @brief Orig Type: UnityEngine.Rect */
		template <typename T = BNM::Structures::Unity::Rect> static T GetBoundingRect(BNM::Structures::Unity::Rect a, BNM::Structures::Unity::Rect b) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetBoundingRect", 2);
			return __bnm__method__(a, b);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T CreateMesh() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateMesh", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T UpdateMesh(int shape, BNM::Structures::Unity::Vector3 position, BNM::Structures::Unity::Quaternion rotation, BNM::Structures::Unity::Vector3 scale, BNM::Structures::Unity::Rect rect, bool cubemap) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateMesh", 6);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](shape, position, rotation, scale, rect, cubemap);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T GenerateMesh(void* /*GENERICTYPE*/ verts, void* /*GENERICTYPE*/ uvs, void* /*GENERICTYPE*/ cubeUVs, void* /*GENERICTYPE*/ tris, int shape, BNM::Structures::Unity::Vector3 position, BNM::Structures::Unity::Quaternion rotation, BNM::Structures::Unity::Vector3 scale, BNM::Structures::Unity::Rect rect) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GenerateMesh", 9);
			return __bnm__method__(verts, uvs, cubeUVs, tris, shape, position, rotation, scale, rect);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> static T InverseTransformVert(BNM::IL2CPP::Il2CppObject* vert, BNM::IL2CPP::Il2CppObject* position, BNM::IL2CPP::Il2CppObject* scale, float worldScale) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InverseTransformVert", 4);
			return __bnm__method__(vert, position, scale, worldScale);
		}
		/* @brief Orig Type: UnityEngine.Vector2 */
		template <typename T = BNM::Structures::Unity::Vector2> static T GetSphereUV(float theta, float phi, float expandScale) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSphereUV", 3);
			return __bnm__method__(theta, phi, expandScale);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> static T GetSphereVert(float theta, float phi) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSphereVert", 2);
			return __bnm__method__(theta, phi);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T BuildSphere(void* /*GENERICTYPE*/ verts, void* /*GENERICTYPE*/ uv, void* /*GENERICTYPE*/ triangles, BNM::Structures::Unity::Vector3 position, BNM::Structures::Unity::Quaternion rotation, BNM::Structures::Unity::Vector3 scale, BNM::Structures::Unity::Rect rect, float worldScale, int latitudes, int longitudes, float expandCoefficient) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BuildSphere", 11);
			return __bnm__method__(verts, uv, triangles, position, rotation, scale, rect, worldScale, latitudes, longitudes, expandCoefficient);
		}
		/* @brief Orig Type: UnityEngine.Vector2 */
		template <typename T = BNM::Structures::Unity::Vector2> static T GetCubeUV(int face, float sideU, float sideV, float expandScale, float expandOffset) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCubeUV", 5);
			return __bnm__method__(face, sideU, sideV, expandScale, expandOffset);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> static T GetCubeVert(int face, float sideU, float sideV) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCubeVert", 3);
			return __bnm__method__(face, sideU, sideV);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T BuildCube(void* /*GENERICTYPE*/ verts, void* /*GENERICTYPE*/ uv, void* /*GENERICTYPE*/ cubeUV, void* /*GENERICTYPE*/ triangles, BNM::Structures::Unity::Vector3 position, BNM::Structures::Unity::Quaternion rotation, BNM::Structures::Unity::Vector3 scale, float worldScale, int subQuads, float expandCoefficient) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BuildCube", 10);
			return __bnm__method__(verts, uv, cubeUV, triangles, position, rotation, scale, worldScale, subQuads, expandCoefficient);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T BuildQuad(void* /*GENERICTYPE*/ verts, void* /*GENERICTYPE*/ uv, void* /*GENERICTYPE*/ triangles, BNM::Structures::Unity::Rect rect) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BuildQuad", 4);
			return __bnm__method__(verts, uv, triangles, rect);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T BuildHemicylinder(void* /*GENERICTYPE*/ verts, void* /*GENERICTYPE*/ uv, void* /*GENERICTYPE*/ triangles, BNM::Structures::Unity::Vector3 scale, BNM::Structures::Unity::Rect rect, int longitudes) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BuildHemicylinder", 6);
			return __bnm__method__(verts, uv, triangles, scale, rect, longitudes);
		}
		
	};
}
