#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace UnityCanvas {
			class CanvasMesh : public BNM::UnityEngine::MonoBehaviour
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.UnityCanvas", "CanvasMesh", BNM::Image("Oculus.Interaction.dll"));
				}
				
				/* @brief Orig Type: Oculus.Interaction.UnityCanvas.CanvasRenderTexture */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _canvasRenderTexture() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_canvasRenderTexture");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.UnityCanvas.CanvasRenderTexture */
				void set__canvasRenderTexture(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_canvasRenderTexture");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.MeshFilter */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _meshFilter() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_meshFilter");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.MeshFilter */
				void set__meshFilter(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_meshFilter");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.MeshCollider */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _meshCollider() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_meshCollider");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.MeshCollider */
				void set__meshCollider(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_meshCollider");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _started() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_started");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__started(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_started");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: UnityEngine.Vector3 */
				template <typename T = BNM::Structures::Unity::Vector3> T MeshInverseTransform(BNM::Structures::Unity::Vector3 localPosition) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MeshInverseTransform", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](localPosition);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T GenerateMesh(BNM::IL2CPP::Il2CppObject** verts, BNM::IL2CPP::Il2CppObject** tris, BNM::IL2CPP::Il2CppObject** uvs) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GenerateMesh", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](verts, tris, uvs);
				}
				/* @brief Orig Type: UnityEngine.Vector3 */
				template <typename T = BNM::Structures::Unity::Vector3> T ImposterToCanvasTransformPoint(BNM::Structures::Unity::Vector3 worldPosition) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ImposterToCanvasTransformPoint", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](worldPosition);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Start() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Start", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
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
				template <typename T = void> T HandleUpdateRenderTexture(BNM::IL2CPP::Il2CppObject* texture) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleUpdateRenderTexture", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](texture);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T UpdateImposter() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateImposter", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectAllCanvasMesh(BNM::IL2CPP::Il2CppObject* canvasRenderTexture, BNM::IL2CPP::Il2CppObject* meshFilter) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectAllCanvasMesh", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](canvasRenderTexture, meshFilter);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectCanvasRenderTexture(BNM::IL2CPP::Il2CppObject* canvasRenderTexture) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectCanvasRenderTexture", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](canvasRenderTexture);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectMeshFilter(BNM::IL2CPP::Il2CppObject* meshFilter) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectMeshFilter", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](meshFilter);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectOptionalMeshCollider(BNM::IL2CPP::Il2CppObject* meshCollider) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectOptionalMeshCollider", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](meshCollider);
				}
				
			};
		}
	}
}
