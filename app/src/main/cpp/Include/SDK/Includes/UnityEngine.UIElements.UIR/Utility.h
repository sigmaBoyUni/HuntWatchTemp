#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		namespace UIR {
			class Utility : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.UIElements.UIR", "Utility", BNM::Image("UnityEngine.UIElementsNativeModule.dll"));
				}
				
				/* @brief Orig Type: System.Action`1<System.Boolean> */
				template <typename T = void* /*GENERICTYPE*/> static T GraphicsResourcesRecreate() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("GraphicsResourcesRecreate");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Action`1<System.Boolean> */
				static void set_GraphicsResourcesRecreate(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("GraphicsResourcesRecreate");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Action */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T EngineUpdate() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("EngineUpdate");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Action */
				static void set_EngineUpdate(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("EngineUpdate");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Action */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T FlushPendingResources() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("FlushPendingResources");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Action */
				static void set_FlushPendingResources(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("FlushPendingResources");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Action`1<UnityEngine.Camera> */
				template <typename T = void* /*GENERICTYPE*/> static T RegisterIntermediateRenderers() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("RegisterIntermediateRenderers");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Action`1<UnityEngine.Camera> */
				static void set_RegisterIntermediateRenderers(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("RegisterIntermediateRenderers");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Action`1<System.IntPtr> */
				template <typename T = void* /*GENERICTYPE*/> static T RenderNodeAdd() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("RenderNodeAdd");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Action`1<System.IntPtr> */
				static void set_RenderNodeAdd(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("RenderNodeAdd");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Action`1<System.IntPtr> */
				template <typename T = void* /*GENERICTYPE*/> static T RenderNodeExecute() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("RenderNodeExecute");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Action`1<System.IntPtr> */
				static void set_RenderNodeExecute(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("RenderNodeExecute");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Action`1<System.IntPtr> */
				template <typename T = void* /*GENERICTYPE*/> static T RenderNodeCleanup() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("RenderNodeCleanup");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Action`1<System.IntPtr> */
				static void set_RenderNodeCleanup(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("RenderNodeCleanup");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Unity.Profiling.ProfilerMarker */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_MarkerRaiseEngineUpdate() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_MarkerRaiseEngineUpdate");
					return __bnm__field__();
				}
				/* @param value Orig Type: Unity.Profiling.ProfilerMarker */
				static void set_s_MarkerRaiseEngineUpdate(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_MarkerRaiseEngineUpdate");
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T SetVectorArray(BNM::IL2CPP::Il2CppObject* props, int name, void* /*GENERICTYPE*/ vector4s) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetVectorArray", 3);
					return __bnm__method__(props, name, vector4s);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T add_GraphicsResourcesRecreate(void* /*GENERICTYPE*/ $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_GraphicsResourcesRecreate", 1);
					return __bnm__method__($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T remove_GraphicsResourcesRecreate(void* /*GENERICTYPE*/ $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_GraphicsResourcesRecreate", 1);
					return __bnm__method__($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T add_EngineUpdate(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_EngineUpdate", 1);
					return __bnm__method__($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T remove_EngineUpdate(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_EngineUpdate", 1);
					return __bnm__method__($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T add_FlushPendingResources(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_FlushPendingResources", 1);
					return __bnm__method__($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T remove_FlushPendingResources(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_FlushPendingResources", 1);
					return __bnm__method__($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T add_RegisterIntermediateRenderers(void* /*GENERICTYPE*/ $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_RegisterIntermediateRenderers", 1);
					return __bnm__method__($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T remove_RegisterIntermediateRenderers(void* /*GENERICTYPE*/ $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_RegisterIntermediateRenderers", 1);
					return __bnm__method__($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T add_RenderNodeExecute(void* /*GENERICTYPE*/ $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_RenderNodeExecute", 1);
					return __bnm__method__($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T remove_RenderNodeExecute(void* /*GENERICTYPE*/ $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_RenderNodeExecute", 1);
					return __bnm__method__($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T RaiseGraphicsResourcesRecreate(bool recreate) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RaiseGraphicsResourcesRecreate", 1);
					return __bnm__method__(recreate);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T RaiseEngineUpdate() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RaiseEngineUpdate", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T RaiseFlushPendingResources() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RaiseFlushPendingResources", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T RaiseRegisterIntermediateRenderers(BNM::IL2CPP::Il2CppObject* camera) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RaiseRegisterIntermediateRenderers", 1);
					return __bnm__method__(camera);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T RaiseRenderNodeAdd(BNM::Types::nuint userData) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RaiseRenderNodeAdd", 1);
					return __bnm__method__(userData);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T RaiseRenderNodeExecute(BNM::Types::nuint userData) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RaiseRenderNodeExecute", 1);
					return __bnm__method__(userData);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T RaiseRenderNodeCleanup(BNM::Types::nuint userData) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RaiseRenderNodeCleanup", 1);
					return __bnm__method__(userData);
				}
				/* @brief Orig Type: System.IntPtr */
				template <typename T = BNM::Types::nuint> static T AllocateBuffer(int elementCount, int elementStride, bool vertexBuffer) {
					static auto __bnm__method__ = (T(*)(int, int, bool))BNM::GetExternMethod("UnityEngine.UIElements.UIR::Utility::AllocateBuffer");
					return (T)__bnm__method__(elementCount, elementStride, vertexBuffer);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T FreeBuffer(BNM::Types::nuint buffer) {
					static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("UnityEngine.UIElements.UIR::Utility::FreeBuffer");
					return (T)__bnm__method__(buffer);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T UpdateBufferRanges(BNM::Types::nuint buffer, BNM::Types::nuint ranges, int rangeCount, int writeRangeStart, int writeRangeEnd) {
					static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Types::nuint, int, int, int))BNM::GetExternMethod("UnityEngine.UIElements.UIR::Utility::UpdateBufferRanges");
					return (T)__bnm__method__(buffer, ranges, rangeCount, writeRangeStart, writeRangeEnd);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T SetVectorArray_1(BNM::IL2CPP::Il2CppObject* props, int name, BNM::Types::nuint vector4s, int count) {
					static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int, BNM::Types::nuint, int))BNM::GetExternMethod("UnityEngine.UIElements.UIR::Utility::SetVectorArray");
					return (T)__bnm__method__(props, name, vector4s, count);
				}
				/* @brief Orig Type: System.IntPtr */
				template <typename T = BNM::Types::nuint> static T GetVertexDeclaration(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* vertexAttributes) {
					static auto __bnm__method__ = (T(*)(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*))BNM::GetExternMethod("UnityEngine.UIElements.UIR::Utility::GetVertexDeclaration");
					return (T)__bnm__method__(vertexAttributes);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T RegisterIntermediateRenderer(BNM::IL2CPP::Il2CppObject* camera, BNM::IL2CPP::Il2CppObject* material, BNM::IL2CPP::Il2CppObject* transform, BNM::IL2CPP::Il2CppObject* aabb, int renderLayer, int shadowCasting, bool receiveShadows, int sameDistanceSortPriority, BNM::Types::ulong sceneCullingMask, int rendererCallbackFlags, BNM::Types::nuint userData, int userDataSize) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RegisterIntermediateRenderer", 12);
					return __bnm__method__(camera, material, transform, aabb, renderLayer, shadowCasting, receiveShadows, sameDistanceSortPriority, sceneCullingMask, rendererCallbackFlags, userData, userDataSize);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T DrawRanges(BNM::Types::nuint ib, void* /*POINTER*/ vertexStreams, int streamCount, BNM::Types::nuint ranges, int rangeCount, BNM::Types::nuint vertexDecl) {
					static auto __bnm__method__ = (T(*)(BNM::Types::nuint, void* /*POINTER*/, int, BNM::Types::nuint, int, BNM::Types::nuint))BNM::GetExternMethod("UnityEngine.UIElements.UIR::Utility::DrawRanges");
					return (T)__bnm__method__(ib, vertexStreams, streamCount, ranges, rangeCount, vertexDecl);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T SetPropertyBlock(BNM::IL2CPP::Il2CppObject* props) {
					static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine.UIElements.UIR::Utility::SetPropertyBlock");
					return (T)__bnm__method__(props);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T SetScissorRect(BNM::IL2CPP::Il2CppObject* scissorRect) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetScissorRect", 1);
					return __bnm__method__(scissorRect);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T DisableScissor() {
					static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngine.UIElements.UIR::Utility::DisableScissor");
					return (T)__bnm__method__();
				}
				/* @brief Orig Type: System.IntPtr */
				template <typename T = BNM::Types::nuint> static T CreateStencilState(BNM::IL2CPP::Il2CppObject* stencilState) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateStencilState", 1);
					return __bnm__method__(stencilState);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T SetStencilState(BNM::Types::nuint stencilState, int stencilRef) {
					static auto __bnm__method__ = (T(*)(BNM::Types::nuint, int))BNM::GetExternMethod("UnityEngine.UIElements.UIR::Utility::SetStencilState");
					return (T)__bnm__method__(stencilState, stencilRef);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T HasMappedBufferRange() {
					static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngine.UIElements.UIR::Utility::HasMappedBufferRange");
					return (T)__bnm__method__();
				}
				/* @brief Orig Type: System.UInt32 */
				template <typename T = BNM::Types::uint> static T InsertCPUFence() {
					static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngine.UIElements.UIR::Utility::InsertCPUFence");
					return (T)__bnm__method__();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T CPUFencePassed(BNM::Types::uint fence) {
					static auto __bnm__method__ = (T(*)(BNM::Types::uint))BNM::GetExternMethod("UnityEngine.UIElements.UIR::Utility::CPUFencePassed");
					return (T)__bnm__method__(fence);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T WaitForCPUFencePassed(BNM::Types::uint fence) {
					static auto __bnm__method__ = (T(*)(BNM::Types::uint))BNM::GetExternMethod("UnityEngine.UIElements.UIR::Utility::WaitForCPUFencePassed");
					return (T)__bnm__method__(fence);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T SyncRenderThread() {
					static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngine.UIElements.UIR::Utility::SyncRenderThread");
					return (T)__bnm__method__();
				}
				/* @brief Orig Type: UnityEngine.RectInt */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetActiveViewport() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetActiveViewport", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T ProfileDrawChainBegin() {
					static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngine.UIElements.UIR::Utility::ProfileDrawChainBegin");
					return (T)__bnm__method__();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T ProfileDrawChainEnd() {
					static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngine.UIElements.UIR::Utility::ProfileDrawChainEnd");
					return (T)__bnm__method__();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T NotifyOfUIREvents(bool subscribe) {
					static auto __bnm__method__ = (T(*)(bool))BNM::GetExternMethod("UnityEngine.UIElements.UIR::Utility::NotifyOfUIREvents");
					return (T)__bnm__method__(subscribe);
				}
				/* @brief Orig Type: UnityEngine.Matrix4x4 */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetUnityProjectionMatrix() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetUnityProjectionMatrix", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T RegisterIntermediateRenderer_Injected(BNM::IL2CPP::Il2CppObject* camera, BNM::IL2CPP::Il2CppObject* material, BNM::IL2CPP::Il2CppObject* transform, BNM::IL2CPP::Il2CppObject* aabb, int renderLayer, int shadowCasting, bool receiveShadows, int sameDistanceSortPriority, BNM::Types::ulong sceneCullingMask, int rendererCallbackFlags, BNM::Types::nuint userData, int userDataSize) {
					static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, int, int, bool, int, BNM::Types::ulong, int, BNM::Types::nuint, int))BNM::GetExternMethod("UnityEngine.UIElements.UIR::Utility::RegisterIntermediateRenderer_Injected");
					return (T)__bnm__method__(camera, material, transform, aabb, renderLayer, shadowCasting, receiveShadows, sameDistanceSortPriority, sceneCullingMask, rendererCallbackFlags, userData, userDataSize);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T SetScissorRect_Injected(BNM::IL2CPP::Il2CppObject* scissorRect) {
					static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine.UIElements.UIR::Utility::SetScissorRect_Injected");
					return (T)__bnm__method__(scissorRect);
				}
				/* @brief Orig Type: System.IntPtr */
				template <typename T = BNM::Types::nuint> static T CreateStencilState_Injected(BNM::IL2CPP::Il2CppObject* stencilState) {
					static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine.UIElements.UIR::Utility::CreateStencilState_Injected");
					return (T)__bnm__method__(stencilState);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T GetActiveViewport_Injected(BNM::IL2CPP::Il2CppObject** ret) {
					static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("UnityEngine.UIElements.UIR::Utility::GetActiveViewport_Injected");
					return (T)__bnm__method__(ret);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T GetUnityProjectionMatrix_Injected(BNM::IL2CPP::Il2CppObject** ret) {
					static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("UnityEngine.UIElements.UIR::Utility::GetUnityProjectionMatrix_Injected");
					return (T)__bnm__method__(ret);
				}
				
			};
		}
	}
}
