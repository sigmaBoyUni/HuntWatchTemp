#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		namespace UIR {
			class UIRenderDevice : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.UIElements.UIR", "UIRenderDevice", BNM::Image("UnityEngine.UIElementsModule.dll"));
				}
				
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T m_MockDevice() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_MockDevice");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_m_MockDevice(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_MockDevice");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.IntPtr */
				template <typename T = BNM::Types::nuint> T m_DefaultStencilState() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_DefaultStencilState");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.IntPtr */
				void set_m_DefaultStencilState(BNM::Types::nuint value) {
					static BNM::Field<BNM::Types::nuint> __bnm__field__ = StaticClass().GetField("m_DefaultStencilState");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.IntPtr */
				template <typename T = BNM::Types::nuint> T m_VertexDecl() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_VertexDecl");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.IntPtr */
				void set_m_VertexDecl(BNM::Types::nuint value) {
					static BNM::Field<BNM::Types::nuint> __bnm__field__ = StaticClass().GetField("m_VertexDecl");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.UIElements.UIR.Page */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T m_FirstPage() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_FirstPage");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.UIElements.UIR.Page */
				void set_m_FirstPage(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_FirstPage");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.UInt32 */
				template <typename T = BNM::Types::uint> T m_NextPageVertexCount() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_NextPageVertexCount");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.UInt32 */
				void set_m_NextPageVertexCount(BNM::Types::uint value) {
					static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("m_NextPageVertexCount");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.UInt32 */
				template <typename T = BNM::Types::uint> T m_LargeMeshVertexCount() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_LargeMeshVertexCount");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.UInt32 */
				void set_m_LargeMeshVertexCount(BNM::Types::uint value) {
					static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("m_LargeMeshVertexCount");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T m_IndexToVertexCountRatio() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_IndexToVertexCountRatio");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set_m_IndexToVertexCountRatio(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_IndexToVertexCountRatio");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.List`1<System.Collections.Generic.List`1<UnityEngine.UIElements.UIR.UIRenderDevice/AllocToFree>> */
				template <typename T = void* /*GENERICTYPE*/> T m_DeferredFrees() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_DeferredFrees");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.List`1<System.Collections.Generic.List`1<UnityEngine.UIElements.UIR.UIRenderDevice/AllocToFree>> */
				void set_m_DeferredFrees(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_DeferredFrees");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.List`1<System.Collections.Generic.List`1<UnityEngine.UIElements.UIR.UIRenderDevice/AllocToUpdate>> */
				template <typename T = void* /*GENERICTYPE*/> T m_Updates() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Updates");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.List`1<System.Collections.Generic.List`1<UnityEngine.UIElements.UIR.UIRenderDevice/AllocToUpdate>> */
				void set_m_Updates(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_Updates");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.UInt32[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T m_Fences() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Fences");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.UInt32[] */
				void set_m_Fences(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_Fences");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.MaterialPropertyBlock */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T m_StandardMatProps() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_StandardMatProps");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.MaterialPropertyBlock */
				void set_m_StandardMatProps(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_StandardMatProps");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.UInt32 */
				template <typename T = BNM::Types::uint> T m_FrameIndex() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_FrameIndex");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.UInt32 */
				void set_m_FrameIndex(BNM::Types::uint value) {
					static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("m_FrameIndex");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.UInt32 */
				template <typename T = BNM::Types::uint> T m_NextUpdateID() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_NextUpdateID");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.UInt32 */
				void set_m_NextUpdateID(BNM::Types::uint value) {
					static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("m_NextUpdateID");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.UIElements.UIR.UIRenderDevice/DrawStatistics */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T m_DrawStats() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_DrawStats");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.UIElements.UIR.UIRenderDevice/DrawStatistics */
				void set_m_DrawStats(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_DrawStats");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.UIElements.UIR.LinkedPool`1<UnityEngine.UIElements.UIR.MeshHandle> */
				template <typename T = void* /*GENERICTYPE*/> T m_MeshHandles() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_MeshHandles");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.UIElements.UIR.LinkedPool`1<UnityEngine.UIElements.UIR.MeshHandle> */
				void set_m_MeshHandles(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_MeshHandles");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.UIElements.UIR.DrawParams */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T m_DrawParams() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_DrawParams");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.UIElements.UIR.DrawParams */
				void set_m_DrawParams(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_DrawParams");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.UIElements.UIR.TextureSlotManager */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T m_TextureSlotManager() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_TextureSlotManager");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.UIElements.UIR.TextureSlotManager */
				void set_m_TextureSlotManager(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_TextureSlotManager");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.LinkedList`1<UnityEngine.UIElements.UIR.UIRenderDevice/DeviceToFree> */
				template <typename T = void* /*GENERICTYPE*/> static T m_DeviceFreeQueue() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_DeviceFreeQueue");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.LinkedList`1<UnityEngine.UIElements.UIR.UIRenderDevice/DeviceToFree> */
				static void set_m_DeviceFreeQueue(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_DeviceFreeQueue");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T m_ActiveDeviceCount() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ActiveDeviceCount");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_m_ActiveDeviceCount(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_ActiveDeviceCount");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T m_SubscribedToNotifications() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_SubscribedToNotifications");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				static void set_m_SubscribedToNotifications(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_SubscribedToNotifications");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T m_SynchronousFree() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_SynchronousFree");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				static void set_m_SynchronousFree(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_SynchronousFree");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T s_FontTexPropID() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_FontTexPropID");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_s_FontTexPropID(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("s_FontTexPropID");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T s_FontTexSDFScaleID() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_FontTexSDFScaleID");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_s_FontTexSDFScaleID(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("s_FontTexSDFScaleID");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T s_GradientSettingsTexID() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_GradientSettingsTexID");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_s_GradientSettingsTexID(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("s_GradientSettingsTexID");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T s_ShaderInfoTexID() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_ShaderInfoTexID");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_s_ShaderInfoTexID(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("s_ShaderInfoTexID");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T s_TransformsPropID() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_TransformsPropID");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_s_TransformsPropID(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("s_TransformsPropID");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T s_ClipRectsPropID() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_ClipRectsPropID");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_s_ClipRectsPropID(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("s_ClipRectsPropID");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T s_ClipSpaceParamsID() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_ClipSpaceParamsID");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_s_ClipSpaceParamsID(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("s_ClipSpaceParamsID");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Unity.Profiling.ProfilerMarker */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_MarkerAllocate() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_MarkerAllocate");
					return __bnm__field__();
				}
				/* @param value Orig Type: Unity.Profiling.ProfilerMarker */
				static void set_s_MarkerAllocate(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_MarkerAllocate");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Unity.Profiling.ProfilerMarker */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_MarkerFree() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_MarkerFree");
					return __bnm__field__();
				}
				/* @param value Orig Type: Unity.Profiling.ProfilerMarker */
				static void set_s_MarkerFree(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_MarkerFree");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Unity.Profiling.ProfilerMarker */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_MarkerAdvanceFrame() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_MarkerAdvanceFrame");
					return __bnm__field__();
				}
				/* @param value Orig Type: Unity.Profiling.ProfilerMarker */
				static void set_s_MarkerAdvanceFrame(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_MarkerAdvanceFrame");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Unity.Profiling.ProfilerMarker */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_MarkerFence() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_MarkerFence");
					return __bnm__field__();
				}
				/* @param value Orig Type: Unity.Profiling.ProfilerMarker */
				static void set_s_MarkerFence(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_MarkerFence");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Unity.Profiling.ProfilerMarker */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_MarkerBeforeDraw() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_MarkerBeforeDraw");
					return __bnm__field__();
				}
				/* @param value Orig Type: Unity.Profiling.ProfilerMarker */
				static void set_s_MarkerBeforeDraw(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_MarkerBeforeDraw");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Nullable`1<System.Boolean> */
				template <typename T = void* /*GENERICTYPE*/> static T s_VertexTexturingIsAvailable() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_VertexTexturingIsAvailable");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Nullable`1<System.Boolean> */
				static void set_s_VertexTexturingIsAvailable(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("s_VertexTexturingIsAvailable");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Nullable`1<System.Boolean> */
				template <typename T = void* /*GENERICTYPE*/> static T s_ShaderModelIs35() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_ShaderModelIs35");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Nullable`1<System.Boolean> */
				static void set_s_ShaderModelIs35(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("s_ShaderModelIs35");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.UInt32 */
				template <typename T = BNM::Types::uint> T $maxVerticesPerPage$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$maxVerticesPerPage$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.UInt32 */
				void set_$maxVerticesPerPage$(BNM::Types::uint value) {
					static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("$maxVerticesPerPage$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T $breakBatches$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$breakBatches$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_$breakBatches$(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$breakBatches$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Texture2D */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_DefaultShaderInfoTexFloat() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_DefaultShaderInfoTexFloat");
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Texture2D */
				static void set_s_DefaultShaderInfoTexFloat(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_DefaultShaderInfoTexFloat");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Texture2D */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_DefaultShaderInfoTexARGB8() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_DefaultShaderInfoTexARGB8");
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Texture2D */
				static void set_s_DefaultShaderInfoTexARGB8(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_DefaultShaderInfoTexARGB8");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T $disposed$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$disposed$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_$disposed$(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$disposed$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.UInt32 */
				template <typename T = BNM::Types::uint> T get_maxVerticesPerPage() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_maxVerticesPerPage", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_breakBatches() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_breakBatches", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_breakBatches(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_breakBatches", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: UnityEngine.Texture2D */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_defaultShaderInfoTexFloat() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_defaultShaderInfoTexFloat", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: UnityEngine.Texture2D */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_defaultShaderInfoTexARGB8() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_defaultShaderInfoTexARGB8", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T get_vertexTexturingIsAvailable() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_vertexTexturingIsAvailable", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T get_shaderModelIs35() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_shaderModelIs35", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InitVertexDeclaration() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitVertexDeclaration", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T CompleteCreation() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CompleteCreation", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_fullyCreated() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_fullyCreated", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_disposed() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_disposed", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_disposed(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_disposed", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Dispose() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Dispose_1(bool disposing) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](disposing);
				}
				/* @brief Orig Type: UnityEngine.UIElements.UIR.MeshHandle */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T Allocate(BNM::Types::uint vertexCount, BNM::Types::uint indexCount, BNM::IL2CPP::Il2CppObject** vertexData, BNM::IL2CPP::Il2CppObject** indexData, BNM::IL2CPP::Il2CppObject** indexOffset) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Allocate", 5);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](vertexCount, indexCount, vertexData, indexData, indexOffset);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Update(BNM::IL2CPP::Il2CppObject* mesh, BNM::Types::uint vertexCount, BNM::IL2CPP::Il2CppObject** vertexData) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](mesh, vertexCount, vertexData);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Update_1(BNM::IL2CPP::Il2CppObject* mesh, BNM::Types::uint vertexCount, BNM::Types::uint indexCount, BNM::IL2CPP::Il2CppObject** vertexData, BNM::IL2CPP::Il2CppObject** indexData, BNM::IL2CPP::Il2CppObject** indexOffset) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 6);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](mesh, vertexCount, indexCount, vertexData, indexData, indexOffset);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T UpdateCopyBackIndices(BNM::IL2CPP::Il2CppObject* mesh, bool copyBackIndices) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateCopyBackIndices", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](mesh, copyBackIndices);
				}
				/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.UIElements.UIR.UIRenderDevice/AllocToUpdate> */
				template <typename T = void* /*GENERICTYPE*/> T ActiveUpdatesForMeshHandle(BNM::IL2CPP::Il2CppObject* mesh) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ActiveUpdatesForMeshHandle", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](mesh);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T TryAllocFromPage(BNM::IL2CPP::Il2CppObject* page, BNM::Types::uint vertexCount, BNM::Types::uint indexCount, BNM::IL2CPP::Il2CppObject* va, BNM::IL2CPP::Il2CppObject* ia, bool shortLived) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryAllocFromPage", 6);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](page, vertexCount, indexCount, va, ia, shortLived);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Allocate_1(BNM::IL2CPP::Il2CppObject* meshHandle, BNM::Types::uint vertexCount, BNM::Types::uint indexCount, BNM::IL2CPP::Il2CppObject** vertexData, BNM::IL2CPP::Il2CppObject** indexData, bool shortLived) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Allocate", 6);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](meshHandle, vertexCount, indexCount, vertexData, indexData, shortLived);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T UpdateAfterGPUUsedData(BNM::IL2CPP::Il2CppObject* mesh, BNM::Types::uint vertexCount, BNM::Types::uint indexCount, BNM::IL2CPP::Il2CppObject** vertexData, BNM::IL2CPP::Il2CppObject** indexData, BNM::IL2CPP::Il2CppObject** indexOffset, BNM::IL2CPP::Il2CppObject** allocToUpdate, bool copyBackIndices) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateAfterGPUUsedData", 8);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](mesh, vertexCount, indexCount, vertexData, indexData, indexOffset, allocToUpdate, copyBackIndices);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Free(BNM::IL2CPP::Il2CppObject* mesh) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Free", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](mesh);
				}
				/* @brief Orig Type: UnityEngine.Vector4 */
				template <typename T = BNM::Structures::Unity::Vector4> static T GetClipSpaceParams() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetClipSpaceParams", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnFrameRenderingBegin() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnFrameRenderingBegin", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: Unity.Collections.NativeSlice`1<T> */
				template <typename T = void* /*GENERICTYPE*/> static T PtrToSlice(void* /*POINTER*/ p, int count) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PtrToSlice", 2);
					return __bnm__method__(p, count);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ApplyDrawCommandState(BNM::IL2CPP::Il2CppObject* cmd, int textureSlot, BNM::IL2CPP::Il2CppObject* newMat, bool newMatDiffers, bool newFontDiffers, BNM::IL2CPP::Il2CppObject* st) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ApplyDrawCommandState", 6);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](cmd, textureSlot, newMat, newMatDiffers, newFontDiffers, st);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ApplyBatchState(BNM::IL2CPP::Il2CppObject* st, bool allowMaterialChange) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ApplyBatchState", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](st, allowMaterialChange);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T EvaluateChain(BNM::IL2CPP::Il2CppObject* head, BNM::IL2CPP::Il2CppObject* initialMat, BNM::IL2CPP::Il2CppObject* defaultMat, BNM::IL2CPP::Il2CppObject* gradientSettings, BNM::IL2CPP::Il2CppObject* shaderInfo, float pixelsPerPoint, void* /*GENERICTYPE*/ transforms, void* /*GENERICTYPE*/ clipRects, BNM::IL2CPP::Il2CppObject* stateMatProps, bool allowMaterialChange, BNM::IL2CPP::Il2CppObject* immediateException) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EvaluateChain", 11);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](head, initialMat, defaultMat, gradientSettings, shaderInfo, pixelsPerPoint, transforms, clipRects, stateMatProps, allowMaterialChange, immediateException);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T UpdateFenceValue() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateFenceValue", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T KickRanges(void* /*POINTER*/ ranges, BNM::IL2CPP::Il2CppObject* rangesReady, BNM::IL2CPP::Il2CppObject* rangesStart, int rangesCount, BNM::IL2CPP::Il2CppObject* curPage) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("KickRanges", 5);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ranges, rangesReady, rangesStart, rangesCount, curPage);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T DrawRanges(void* /*GENERICTYPE*/ ib, void* /*GENERICTYPE*/ vb, void* /*GENERICTYPE*/ ranges) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DrawRanges", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ib, vb, ranges);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T WaitOnCpuFence(BNM::Types::uint fence) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WaitOnCpuFence", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](fence);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T AdvanceFrame() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AdvanceFrame", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T PruneUnusedPages() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PruneUnusedPages", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T PrepareForGfxDeviceRecreate() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PrepareForGfxDeviceRecreate", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T WrapUpGfxDeviceRecreate() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WrapUpGfxDeviceRecreate", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T FlushAllPendingDeviceDisposes() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FlushAllPendingDeviceDisposes", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: UnityEngine.UIElements.UIR.UIRenderDevice/DrawStatistics */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T GatherDrawStatistics() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GatherDrawStatistics", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T ProcessDeviceFreeQueue() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessDeviceFreeQueue", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T OnEngineUpdateGlobal() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnEngineUpdateGlobal", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T OnFlushPendingResources() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnFlushPendingResources", 0);
					return __bnm__method__();
				}
				
			};
		}
	}
}
