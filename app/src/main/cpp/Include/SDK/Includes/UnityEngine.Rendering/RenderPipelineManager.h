#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Rendering {
		class RenderPipelineManager

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.Rendering", "RenderPipelineManager", BNM::Image("UnityEngine.CoreModule.dll"));
			}
			
			/* @brief Orig Type: UnityEngine.Rendering.RenderPipelineAsset */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_CurrentPipelineAsset() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_CurrentPipelineAsset");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Rendering.RenderPipelineAsset */
			static void set_s_CurrentPipelineAsset(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_CurrentPipelineAsset");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.Camera> */
			template <typename T = void* /*GENERICTYPE*/> static T s_Cameras() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_Cameras");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.Camera> */
			static void set_s_Cameras(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("s_Cameras");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T s_currentPipelineType() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_currentPipelineType");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_s_currentPipelineType(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("s_currentPipelineType");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T s_builtinPipelineName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_builtinPipelineName");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_s_builtinPipelineName(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("s_builtinPipelineName");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Rendering.RenderPipeline */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_currentPipeline() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_currentPipeline");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Rendering.RenderPipeline */
			static void set_s_currentPipeline(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_currentPipeline");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Action`2<UnityEngine.Rendering.ScriptableRenderContext,UnityEngine.Camera> */
			template <typename T = void* /*GENERICTYPE*/> static T beginCameraRendering() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("beginCameraRendering");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Action`2<UnityEngine.Rendering.ScriptableRenderContext,UnityEngine.Camera> */
			static void set_beginCameraRendering(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("beginCameraRendering");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Action */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T activeRenderPipelineTypeChanged() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("activeRenderPipelineTypeChanged");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Action */
			static void set_activeRenderPipelineTypeChanged(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("activeRenderPipelineTypeChanged");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: UnityEngine.Rendering.RenderPipeline */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_currentPipeline() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_currentPipeline", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T set_currentPipeline(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_currentPipeline", 1);
				return __bnm__method__($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T add_beginCameraRendering(void* /*GENERICTYPE*/ $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_beginCameraRendering", 1);
				return __bnm__method__($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T remove_beginCameraRendering(void* /*GENERICTYPE*/ $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_beginCameraRendering", 1);
				return __bnm__method__($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T OnActiveRenderPipelineTypeChanged() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnActiveRenderPipelineTypeChanged", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T HandleRenderPipelineChange(BNM::IL2CPP::Il2CppObject* pipelineAsset) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleRenderPipelineChange", 1);
				return __bnm__method__(pipelineAsset);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T CleanupRenderPipeline() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CleanupRenderPipeline", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T GetCurrentPipelineAssetType() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCurrentPipelineAssetType", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T DoRenderLoop_Internal(BNM::IL2CPP::Il2CppObject* pipe, BNM::Types::nuint loopPtr, void* /*GENERICTYPE*/ renderRequests) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DoRenderLoop_Internal", 3);
				return __bnm__method__(pipe, loopPtr, renderRequests);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T PrepareRenderPipeline(BNM::IL2CPP::Il2CppObject* pipelineAsset) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PrepareRenderPipeline", 1);
				return __bnm__method__(pipelineAsset);
			}
			
		};
	}
}
