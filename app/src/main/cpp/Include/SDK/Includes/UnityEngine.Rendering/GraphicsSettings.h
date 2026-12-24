#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Rendering {
		class GraphicsSettings : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.Rendering", "GraphicsSettings", BNM::Image("UnityEngine.CoreModule.dll"));
			}
			
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T get_lightsUseLinearIntensity() {
				static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngine.Rendering::GraphicsSettings::get_lightsUseLinearIntensity");
				return (T)__bnm__method__();
			}
			/* @brief Orig Type: UnityEngine.ScriptableObject */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_INTERNAL_currentRenderPipeline() {
				static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngine.Rendering::GraphicsSettings::get_INTERNAL_currentRenderPipeline");
				return (T)__bnm__method__();
			}
			/* @brief Orig Type: UnityEngine.Rendering.RenderPipelineAsset */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_currentRenderPipeline() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_currentRenderPipeline", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: UnityEngine.Rendering.RenderPipelineAsset */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_renderPipelineAsset() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_renderPipelineAsset", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: UnityEngine.ScriptableObject */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_INTERNAL_defaultRenderPipeline() {
				static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngine.Rendering::GraphicsSettings::get_INTERNAL_defaultRenderPipeline");
				return (T)__bnm__method__();
			}
			/* @brief Orig Type: UnityEngine.Rendering.RenderPipelineAsset */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_defaultRenderPipeline() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_defaultRenderPipeline", 0);
				return __bnm__method__();
			}
			
		};
	}
}
