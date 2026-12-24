#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	class Graphics : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "Graphics", BNM::Image("UnityEngine.CoreModule.dll"));
		}
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T kMaxDrawMeshInstanceCount() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("kMaxDrawMeshInstanceCount");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_kMaxDrawMeshInstanceCount(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("kMaxDrawMeshInstanceCount");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T DrawMesh(BNM::IL2CPP::Il2CppObject* mesh, BNM::IL2CPP::Il2CppObject* matrix, BNM::IL2CPP::Il2CppObject* material, int layer, BNM::IL2CPP::Il2CppObject* camera, int submeshIndex) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DrawMesh", 6);
			return __bnm__method__(mesh, matrix, material, layer, camera, submeshIndex);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T DrawMeshInstanced(BNM::IL2CPP::Il2CppObject* mesh, int submeshIndex, BNM::IL2CPP::Il2CppObject* material, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* matrices, int count) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DrawMeshInstanced", 5);
			return __bnm__method__(mesh, submeshIndex, material, matrices, count);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T DrawMeshInstanced_1(BNM::IL2CPP::Il2CppObject* mesh, int submeshIndex, BNM::IL2CPP::Il2CppObject* material, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* matrices, int count, BNM::IL2CPP::Il2CppObject* properties) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DrawMeshInstanced", 6);
			return __bnm__method__(mesh, submeshIndex, material, matrices, count, properties);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T DrawMeshInstancedIndirect(BNM::IL2CPP::Il2CppObject* mesh, int submeshIndex, BNM::IL2CPP::Il2CppObject* material, BNM::IL2CPP::Il2CppObject* bounds, BNM::IL2CPP::Il2CppObject* bufferWithArgs, int argsOffset, BNM::IL2CPP::Il2CppObject* properties, int castShadows, bool receiveShadows, int layer, BNM::IL2CPP::Il2CppObject* camera, int lightProbeUsage) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DrawMeshInstancedIndirect", 12);
			return __bnm__method__(mesh, submeshIndex, material, bounds, bufferWithArgs, argsOffset, properties, castShadows, receiveShadows, layer, camera, lightProbeUsage);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T DrawTexture(BNM::Structures::Unity::Rect screenRect, BNM::IL2CPP::Il2CppObject* texture, BNM::Structures::Unity::Rect sourceRect, int leftBorder, int rightBorder, int topBorder, int bottomBorder, BNM::IL2CPP::Il2CppObject* mat) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DrawTexture", 8);
			return __bnm__method__(screenRect, texture, sourceRect, leftBorder, rightBorder, topBorder, bottomBorder, mat);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SetRenderTarget(BNM::IL2CPP::Il2CppObject* rt) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetRenderTarget", 1);
			return __bnm__method__(rt);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SetRenderTargetImpl(BNM::IL2CPP::Il2CppObject* colorBuffer, BNM::IL2CPP::Il2CppObject* depthBuffer, int mipLevel, int face, int depthSlice) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetRenderTargetImpl", 5);
			return __bnm__method__(colorBuffer, depthBuffer, mipLevel, face, depthSlice);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SetRenderTargetImpl_1(BNM::IL2CPP::Il2CppObject* rt, int mipLevel, int face, int depthSlice) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetRenderTargetImpl", 4);
			return __bnm__method__(rt, mipLevel, face, depthSlice);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SetRenderTarget_1(BNM::IL2CPP::Il2CppObject* rt, int mipLevel, int face, int depthSlice) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetRenderTarget", 4);
			return __bnm__method__(rt, mipLevel, face, depthSlice);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T CopyTexture(BNM::IL2CPP::Il2CppObject* src, BNM::IL2CPP::Il2CppObject* dst) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CopyTexture", 2);
			return __bnm__method__(src, dst);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T CopyTexture_1(BNM::IL2CPP::Il2CppObject* src, int srcElement, int srcMip, BNM::IL2CPP::Il2CppObject* dst, int dstElement, int dstMip) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CopyTexture", 6);
			return __bnm__method__(src, srcElement, srcMip, dst, dstElement, dstMip);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T CopyTexture_2(BNM::IL2CPP::Il2CppObject* src, int srcElement, int srcMip, int srcX, int srcY, int srcWidth, int srcHeight, BNM::IL2CPP::Il2CppObject* dst, int dstElement, int dstMip, int dstX, int dstY) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CopyTexture", 12);
			return __bnm__method__(src, srcElement, srcMip, srcX, srcY, srcWidth, srcHeight, dst, dstElement, dstMip, dstX, dstY);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T DrawTextureImpl(BNM::Structures::Unity::Rect screenRect, BNM::IL2CPP::Il2CppObject* texture, BNM::Structures::Unity::Rect sourceRect, int leftBorder, int rightBorder, int topBorder, int bottomBorder, BNM::Structures::Unity::Color color, BNM::IL2CPP::Il2CppObject* mat, int pass) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DrawTextureImpl", 10);
			return __bnm__method__(screenRect, texture, sourceRect, leftBorder, rightBorder, topBorder, bottomBorder, color, mat, pass);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T DrawTexture_1(BNM::Structures::Unity::Rect screenRect, BNM::IL2CPP::Il2CppObject* texture, BNM::Structures::Unity::Rect sourceRect, int leftBorder, int rightBorder, int topBorder, int bottomBorder, BNM::IL2CPP::Il2CppObject* mat, int pass) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DrawTexture", 9);
			return __bnm__method__(screenRect, texture, sourceRect, leftBorder, rightBorder, topBorder, bottomBorder, mat, pass);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T DrawMeshNow(BNM::IL2CPP::Il2CppObject* mesh, BNM::IL2CPP::Il2CppObject* matrix, int materialIndex) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DrawMeshNow", 3);
			return __bnm__method__(mesh, matrix, materialIndex);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T DrawMeshNow_1(BNM::IL2CPP::Il2CppObject* mesh, BNM::IL2CPP::Il2CppObject* matrix) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DrawMeshNow", 2);
			return __bnm__method__(mesh, matrix);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T DrawMesh_1(BNM::IL2CPP::Il2CppObject* mesh, BNM::IL2CPP::Il2CppObject* matrix, BNM::IL2CPP::Il2CppObject* material, int layer, BNM::IL2CPP::Il2CppObject* camera, int submeshIndex, BNM::IL2CPP::Il2CppObject* properties, int castShadows, bool receiveShadows, BNM::IL2CPP::Il2CppObject* probeAnchor, int lightProbeUsage, BNM::IL2CPP::Il2CppObject* lightProbeProxyVolume) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DrawMesh", 12);
			return __bnm__method__(mesh, matrix, material, layer, camera, submeshIndex, properties, castShadows, receiveShadows, probeAnchor, lightProbeUsage, lightProbeProxyVolume);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T DrawMeshInstanced_2(BNM::IL2CPP::Il2CppObject* mesh, int submeshIndex, BNM::IL2CPP::Il2CppObject* material, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* matrices, int count, BNM::IL2CPP::Il2CppObject* properties, int castShadows, bool receiveShadows, int layer, BNM::IL2CPP::Il2CppObject* camera, int lightProbeUsage, BNM::IL2CPP::Il2CppObject* lightProbeProxyVolume) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DrawMeshInstanced", 12);
			return __bnm__method__(mesh, submeshIndex, material, matrices, count, properties, castShadows, receiveShadows, layer, camera, lightProbeUsage, lightProbeProxyVolume);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T DrawMeshInstancedIndirect_1(BNM::IL2CPP::Il2CppObject* mesh, int submeshIndex, BNM::IL2CPP::Il2CppObject* material, BNM::IL2CPP::Il2CppObject* bounds, BNM::IL2CPP::Il2CppObject* bufferWithArgs, int argsOffset, BNM::IL2CPP::Il2CppObject* properties, int castShadows, bool receiveShadows, int layer, BNM::IL2CPP::Il2CppObject* camera, int lightProbeUsage, BNM::IL2CPP::Il2CppObject* lightProbeProxyVolume) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DrawMeshInstancedIndirect", 13);
			return __bnm__method__(mesh, submeshIndex, material, bounds, bufferWithArgs, argsOffset, properties, castShadows, receiveShadows, layer, camera, lightProbeUsage, lightProbeProxyVolume);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Blit(BNM::IL2CPP::Il2CppObject* source, BNM::IL2CPP::Il2CppObject* dest) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Blit", 2);
			return __bnm__method__(source, dest);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Blit_1(BNM::IL2CPP::Il2CppObject* source, BNM::IL2CPP::Il2CppObject* dest, BNM::Structures::Unity::Vector2 scale, BNM::Structures::Unity::Vector2 offset) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Blit", 4);
			return __bnm__method__(source, dest, scale, offset);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Blit_2(BNM::IL2CPP::Il2CppObject* source, BNM::IL2CPP::Il2CppObject* dest, BNM::IL2CPP::Il2CppObject* mat, int pass) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Blit", 4);
			return __bnm__method__(source, dest, mat, pass);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Blit_3(BNM::IL2CPP::Il2CppObject* source, BNM::IL2CPP::Il2CppObject* dest, BNM::IL2CPP::Il2CppObject* mat) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Blit", 3);
			return __bnm__method__(source, dest, mat);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T Internal_GetMaxDrawMeshInstanceCount() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngine::Graphics::Internal_GetMaxDrawMeshInstanceCount");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Internal_SetNullRT() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngine::Graphics::Internal_SetNullRT");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Internal_SetRTSimple(BNM::IL2CPP::Il2CppObject* color, BNM::IL2CPP::Il2CppObject* depth, int mip, int face, int depthSlice) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Internal_SetRTSimple", 5);
			return __bnm__method__(color, depth, mip, face, depthSlice);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T CopyTexture_Full(BNM::IL2CPP::Il2CppObject* src, BNM::IL2CPP::Il2CppObject* dst) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Graphics::CopyTexture_Full");
			return (T)__bnm__method__(src, dst);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T CopyTexture_Slice(BNM::IL2CPP::Il2CppObject* src, int srcElement, int srcMip, BNM::IL2CPP::Il2CppObject* dst, int dstElement, int dstMip) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int, int, BNM::IL2CPP::Il2CppObject*, int, int))BNM::GetExternMethod("UnityEngine::Graphics::CopyTexture_Slice");
			return (T)__bnm__method__(src, srcElement, srcMip, dst, dstElement, dstMip);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T CopyTexture_Region(BNM::IL2CPP::Il2CppObject* src, int srcElement, int srcMip, int srcX, int srcY, int srcWidth, int srcHeight, BNM::IL2CPP::Il2CppObject* dst, int dstElement, int dstMip, int dstX, int dstY) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int, int, int, int, int, int, BNM::IL2CPP::Il2CppObject*, int, int, int, int))BNM::GetExternMethod("UnityEngine::Graphics::CopyTexture_Region");
			return (T)__bnm__method__(src, srcElement, srcMip, srcX, srcY, srcWidth, srcHeight, dst, dstElement, dstMip, dstX, dstY);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Internal_DrawMeshNow2(BNM::IL2CPP::Il2CppObject* mesh, int subsetIndex, BNM::IL2CPP::Il2CppObject* matrix) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Internal_DrawMeshNow2", 3);
			return __bnm__method__(mesh, subsetIndex, matrix);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Internal_DrawTexture(BNM::IL2CPP::Il2CppObject* args) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Graphics::Internal_DrawTexture");
			return (T)__bnm__method__(args);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Internal_DrawMesh(BNM::IL2CPP::Il2CppObject* mesh, int submeshIndex, BNM::IL2CPP::Il2CppObject* matrix, BNM::IL2CPP::Il2CppObject* material, int layer, BNM::IL2CPP::Il2CppObject* camera, BNM::IL2CPP::Il2CppObject* properties, int castShadows, bool receiveShadows, BNM::IL2CPP::Il2CppObject* probeAnchor, int lightProbeUsage, BNM::IL2CPP::Il2CppObject* lightProbeProxyVolume) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Internal_DrawMesh", 12);
			return __bnm__method__(mesh, submeshIndex, matrix, material, layer, camera, properties, castShadows, receiveShadows, probeAnchor, lightProbeUsage, lightProbeProxyVolume);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Internal_DrawMeshInstanced(BNM::IL2CPP::Il2CppObject* mesh, int submeshIndex, BNM::IL2CPP::Il2CppObject* material, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* matrices, int count, BNM::IL2CPP::Il2CppObject* properties, int castShadows, bool receiveShadows, int layer, BNM::IL2CPP::Il2CppObject* camera, int lightProbeUsage, BNM::IL2CPP::Il2CppObject* lightProbeProxyVolume) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int, BNM::IL2CPP::Il2CppObject*, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*, int, BNM::IL2CPP::Il2CppObject*, int, bool, int, BNM::IL2CPP::Il2CppObject*, int, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Graphics::Internal_DrawMeshInstanced");
			return (T)__bnm__method__(mesh, submeshIndex, material, matrices, count, properties, castShadows, receiveShadows, layer, camera, lightProbeUsage, lightProbeProxyVolume);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Internal_DrawMeshInstancedIndirect(BNM::IL2CPP::Il2CppObject* mesh, int submeshIndex, BNM::IL2CPP::Il2CppObject* material, BNM::IL2CPP::Il2CppObject* bounds, BNM::IL2CPP::Il2CppObject* bufferWithArgs, int argsOffset, BNM::IL2CPP::Il2CppObject* properties, int castShadows, bool receiveShadows, int layer, BNM::IL2CPP::Il2CppObject* camera, int lightProbeUsage, BNM::IL2CPP::Il2CppObject* lightProbeProxyVolume) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Internal_DrawMeshInstancedIndirect", 13);
			return __bnm__method__(mesh, submeshIndex, material, bounds, bufferWithArgs, argsOffset, properties, castShadows, receiveShadows, layer, camera, lightProbeUsage, lightProbeProxyVolume);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Internal_BlitMaterial5(BNM::IL2CPP::Il2CppObject* source, BNM::IL2CPP::Il2CppObject* dest, BNM::IL2CPP::Il2CppObject* mat, int pass, bool setRT) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, int, bool))BNM::GetExternMethod("UnityEngine::Graphics::Internal_BlitMaterial5");
			return (T)__bnm__method__(source, dest, mat, pass, setRT);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Blit2(BNM::IL2CPP::Il2CppObject* source, BNM::IL2CPP::Il2CppObject* dest) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Graphics::Blit2");
			return (T)__bnm__method__(source, dest);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Blit4(BNM::IL2CPP::Il2CppObject* source, BNM::IL2CPP::Il2CppObject* dest, BNM::Structures::Unity::Vector2 scale, BNM::Structures::Unity::Vector2 offset) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Blit4", 4);
			return __bnm__method__(source, dest, scale, offset);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Internal_SetRTSimple_Injected(BNM::IL2CPP::Il2CppObject* color, BNM::IL2CPP::Il2CppObject* depth, int mip, int face, int depthSlice) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, int, int, int))BNM::GetExternMethod("UnityEngine::Graphics::Internal_SetRTSimple_Injected");
			return (T)__bnm__method__(color, depth, mip, face, depthSlice);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Internal_DrawMeshNow2_Injected(BNM::IL2CPP::Il2CppObject* mesh, int subsetIndex, BNM::IL2CPP::Il2CppObject* matrix) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Graphics::Internal_DrawMeshNow2_Injected");
			return (T)__bnm__method__(mesh, subsetIndex, matrix);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Internal_DrawMesh_Injected(BNM::IL2CPP::Il2CppObject* mesh, int submeshIndex, BNM::IL2CPP::Il2CppObject* matrix, BNM::IL2CPP::Il2CppObject* material, int layer, BNM::IL2CPP::Il2CppObject* camera, BNM::IL2CPP::Il2CppObject* properties, int castShadows, bool receiveShadows, BNM::IL2CPP::Il2CppObject* probeAnchor, int lightProbeUsage, BNM::IL2CPP::Il2CppObject* lightProbeProxyVolume) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, int, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, int, bool, BNM::IL2CPP::Il2CppObject*, int, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Graphics::Internal_DrawMesh_Injected");
			return (T)__bnm__method__(mesh, submeshIndex, matrix, material, layer, camera, properties, castShadows, receiveShadows, probeAnchor, lightProbeUsage, lightProbeProxyVolume);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Internal_DrawMeshInstancedIndirect_Injected(BNM::IL2CPP::Il2CppObject* mesh, int submeshIndex, BNM::IL2CPP::Il2CppObject* material, BNM::IL2CPP::Il2CppObject* bounds, BNM::IL2CPP::Il2CppObject* bufferWithArgs, int argsOffset, BNM::IL2CPP::Il2CppObject* properties, int castShadows, bool receiveShadows, int layer, BNM::IL2CPP::Il2CppObject* camera, int lightProbeUsage, BNM::IL2CPP::Il2CppObject* lightProbeProxyVolume) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, int, BNM::IL2CPP::Il2CppObject*, int, bool, int, BNM::IL2CPP::Il2CppObject*, int, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Graphics::Internal_DrawMeshInstancedIndirect_Injected");
			return (T)__bnm__method__(mesh, submeshIndex, material, bounds, bufferWithArgs, argsOffset, properties, castShadows, receiveShadows, layer, camera, lightProbeUsage, lightProbeProxyVolume);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Blit4_Injected(BNM::IL2CPP::Il2CppObject* source, BNM::IL2CPP::Il2CppObject* dest, BNM::IL2CPP::Il2CppObject* scale, BNM::IL2CPP::Il2CppObject* offset) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Graphics::Blit4_Injected");
			return (T)__bnm__method__(source, dest, scale, offset);
		}
		
	};
}
