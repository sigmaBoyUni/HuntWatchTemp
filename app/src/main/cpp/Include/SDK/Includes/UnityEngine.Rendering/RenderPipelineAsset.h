#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Rendering {
		class RenderPipelineAsset : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.Rendering", "RenderPipelineAsset", BNM::Image("UnityEngine.CoreModule.dll"));
			}
			
			
			/* @brief Orig Type: UnityEngine.Rendering.RenderPipeline */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T InternalCreatePipeline() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InternalCreatePipeline", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_renderingLayerMaskNames() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_renderingLayerMaskNames", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_prefixedRenderingLayerMaskNames() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_prefixedRenderingLayerMaskNames", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.Material */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_defaultMaterial() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_defaultMaterial", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.Shader */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_autodeskInteractiveShader() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_autodeskInteractiveShader", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.Shader */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_autodeskInteractiveTransparentShader() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_autodeskInteractiveTransparentShader", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.Shader */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_autodeskInteractiveMaskedShader() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_autodeskInteractiveMaskedShader", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.Shader */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_terrainDetailLitShader() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_terrainDetailLitShader", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.Shader */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_terrainDetailGrassShader() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_terrainDetailGrassShader", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.Shader */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_terrainDetailGrassBillboardShader() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_terrainDetailGrassBillboardShader", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.Material */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_defaultParticleMaterial() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_defaultParticleMaterial", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.Material */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_defaultLineMaterial() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_defaultLineMaterial", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.Material */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_defaultTerrainMaterial() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_defaultTerrainMaterial", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.Material */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_defaultUIMaterial() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_defaultUIMaterial", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.Material */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_defaultUIOverdrawMaterial() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_defaultUIOverdrawMaterial", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.Material */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_defaultUIETC1SupportedMaterial() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_defaultUIETC1SupportedMaterial", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.Material */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_default2DMaterial() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_default2DMaterial", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.Material */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_default2DMaskMaterial() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_default2DMaskMaterial", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.Shader */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_defaultShader() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_defaultShader", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.Shader */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_defaultSpeedTree7Shader() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_defaultSpeedTree7Shader", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.Shader */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_defaultSpeedTree8Shader() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_defaultSpeedTree8Shader", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.Rendering.RenderPipeline */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T CreatePipeline() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreatePipeline", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnValidate() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnValidate", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnDisable() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDisable", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
