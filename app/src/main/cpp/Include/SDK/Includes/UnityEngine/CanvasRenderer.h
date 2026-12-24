#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	class CanvasRenderer : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "CanvasRenderer", BNM::Image("UnityEngine.UIModule.dll"));
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T $isMask$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$isMask$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_$isMask$(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$isMask$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_hasPopInstruction(bool $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, bool))BNM::GetExternMethod("UnityEngine::CanvasRenderer::set_hasPopInstruction");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, $value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_materialCount() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::CanvasRenderer::get_materialCount");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_materialCount(int $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int))BNM::GetExternMethod("UnityEngine::CanvasRenderer::set_materialCount");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, $value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_popMaterialCount(int $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int))BNM::GetExternMethod("UnityEngine::CanvasRenderer::set_popMaterialCount");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, $value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_absoluteDepth() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::CanvasRenderer::get_absoluteDepth");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_hasMoved() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::CanvasRenderer::get_hasMoved");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_cullTransparentMesh() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::CanvasRenderer::get_cullTransparentMesh");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_cullTransparentMesh(bool $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, bool))BNM::GetExternMethod("UnityEngine::CanvasRenderer::set_cullTransparentMesh");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, $value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_cull() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::CanvasRenderer::get_cull");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_cull(bool $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, bool))BNM::GetExternMethod("UnityEngine::CanvasRenderer::set_cull");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, $value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetColor(BNM::Structures::Unity::Color color) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetColor", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](color);
		}
		/* @brief Orig Type: UnityEngine.Color */
		template <typename T = BNM::Structures::Unity::Color> T GetColor() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetColor", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T EnableRectClipping(BNM::Structures::Unity::Rect rect) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EnableRectClipping", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](rect);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_clippingSoftness(BNM::Structures::Unity::Vector2 $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_clippingSoftness", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T DisableRectClipping() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::CanvasRenderer::DisableRectClipping");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetMaterial(BNM::IL2CPP::Il2CppObject* material, int index) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, int))BNM::GetExternMethod("UnityEngine::CanvasRenderer::SetMaterial");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, material, index);
		}
		/* @brief Orig Type: UnityEngine.Material */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetMaterial(int index) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int))BNM::GetExternMethod("UnityEngine::CanvasRenderer::GetMaterial");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, index);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetPopMaterial(BNM::IL2CPP::Il2CppObject* material, int index) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, int))BNM::GetExternMethod("UnityEngine::CanvasRenderer::SetPopMaterial");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, material, index);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetTexture(BNM::IL2CPP::Il2CppObject* texture) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::CanvasRenderer::SetTexture");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, texture);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetAlphaTexture(BNM::IL2CPP::Il2CppObject* texture) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::CanvasRenderer::SetAlphaTexture");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, texture);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetMesh(BNM::IL2CPP::Il2CppObject* mesh) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::CanvasRenderer::SetMesh");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, mesh);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Clear() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::CanvasRenderer::Clear");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetMaterial_1(BNM::IL2CPP::Il2CppObject* material, BNM::IL2CPP::Il2CppObject* texture) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetMaterial", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](material, texture);
		}
		/* @brief Orig Type: UnityEngine.Material */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetMaterial_1() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetMaterial", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SplitUIVertexStreams(void* /*GENERICTYPE*/ verts, void* /*GENERICTYPE*/ positions, void* /*GENERICTYPE*/ colors, void* /*GENERICTYPE*/ uv0S, void* /*GENERICTYPE*/ uv1S, void* /*GENERICTYPE*/ uv2S, void* /*GENERICTYPE*/ uv3S, void* /*GENERICTYPE*/ normals, void* /*GENERICTYPE*/ tangents, void* /*GENERICTYPE*/ indices) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SplitUIVertexStreams", 10);
			return __bnm__method__(verts, positions, colors, uv0S, uv1S, uv2S, uv3S, normals, tangents, indices);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T CreateUIVertexStream(void* /*GENERICTYPE*/ verts, void* /*GENERICTYPE*/ positions, void* /*GENERICTYPE*/ colors, void* /*GENERICTYPE*/ uv0S, void* /*GENERICTYPE*/ uv1S, void* /*GENERICTYPE*/ uv2S, void* /*GENERICTYPE*/ uv3S, void* /*GENERICTYPE*/ normals, void* /*GENERICTYPE*/ tangents, void* /*GENERICTYPE*/ indices) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateUIVertexStream", 10);
			return __bnm__method__(verts, positions, colors, uv0S, uv1S, uv2S, uv3S, normals, tangents, indices);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T AddUIVertexStream(void* /*GENERICTYPE*/ verts, void* /*GENERICTYPE*/ positions, void* /*GENERICTYPE*/ colors, void* /*GENERICTYPE*/ uv0S, void* /*GENERICTYPE*/ uv1S, void* /*GENERICTYPE*/ uv2S, void* /*GENERICTYPE*/ uv3S, void* /*GENERICTYPE*/ normals, void* /*GENERICTYPE*/ tangents) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddUIVertexStream", 9);
			return __bnm__method__(verts, positions, colors, uv0S, uv1S, uv2S, uv3S, normals, tangents);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SplitIndicesStreamsInternal(BNM::IL2CPP::Il2CppObject* verts, BNM::IL2CPP::Il2CppObject* indices) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::CanvasRenderer::SplitIndicesStreamsInternal");
			return (T)__bnm__method__(verts, indices);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SplitUIVertexStreamsInternal(BNM::IL2CPP::Il2CppObject* verts, BNM::IL2CPP::Il2CppObject* positions, BNM::IL2CPP::Il2CppObject* colors, BNM::IL2CPP::Il2CppObject* uv0S, BNM::IL2CPP::Il2CppObject* uv1S, BNM::IL2CPP::Il2CppObject* uv2S, BNM::IL2CPP::Il2CppObject* uv3S, BNM::IL2CPP::Il2CppObject* normals, BNM::IL2CPP::Il2CppObject* tangents) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::CanvasRenderer::SplitUIVertexStreamsInternal");
			return (T)__bnm__method__(verts, positions, colors, uv0S, uv1S, uv2S, uv3S, normals, tangents);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T CreateUIVertexStreamInternal(BNM::IL2CPP::Il2CppObject* verts, BNM::IL2CPP::Il2CppObject* positions, BNM::IL2CPP::Il2CppObject* colors, BNM::IL2CPP::Il2CppObject* uv0S, BNM::IL2CPP::Il2CppObject* uv1S, BNM::IL2CPP::Il2CppObject* uv2S, BNM::IL2CPP::Il2CppObject* uv3S, BNM::IL2CPP::Il2CppObject* normals, BNM::IL2CPP::Il2CppObject* tangents, BNM::IL2CPP::Il2CppObject* indices) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::CanvasRenderer::CreateUIVertexStreamInternal");
			return (T)__bnm__method__(verts, positions, colors, uv0S, uv1S, uv2S, uv3S, normals, tangents, indices);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetColor_Injected(BNM::IL2CPP::Il2CppObject* color) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::CanvasRenderer::SetColor_Injected");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, color);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T GetColor_Injected(BNM::IL2CPP::Il2CppObject** ret) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("UnityEngine::CanvasRenderer::GetColor_Injected");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, ret);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T EnableRectClipping_Injected(BNM::IL2CPP::Il2CppObject* rect) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::CanvasRenderer::EnableRectClipping_Injected");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, rect);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_clippingSoftness_Injected(BNM::IL2CPP::Il2CppObject* $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::CanvasRenderer::set_clippingSoftness_Injected");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, $value);
		}
		
	};
}
