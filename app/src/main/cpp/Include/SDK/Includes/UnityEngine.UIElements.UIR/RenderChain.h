#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		namespace UIR {
			class RenderChain : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.UIElements.UIR", "RenderChain", BNM::Image("UnityEngine.UIElementsModule.dll"));
				}
				
				/* @brief Orig Type: UnityEngine.UIElements.UIR.RenderChainCommand */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T m_FirstCommand() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_FirstCommand");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.UIElements.UIR.RenderChainCommand */
				void set_m_FirstCommand(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_FirstCommand");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.UIElements.UIR.RenderChain/DepthOrderedDirtyTracking */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T m_DirtyTracker() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_DirtyTracker");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.UIElements.UIR.RenderChain/DepthOrderedDirtyTracking */
				void set_m_DirtyTracker(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_DirtyTracker");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.UIElements.UIR.LinkedPool`1<UnityEngine.UIElements.UIR.RenderChainCommand> */
				template <typename T = void* /*GENERICTYPE*/> T m_CommandPool() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_CommandPool");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.UIElements.UIR.LinkedPool`1<UnityEngine.UIElements.UIR.RenderChainCommand> */
				void set_m_CommandPool(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_CommandPool");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.UIElements.UIR.BasicNodePool`1<UnityEngine.UIElements.UIR.TextureEntry> */
				template <typename T = void* /*GENERICTYPE*/> T m_TexturePool() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_TexturePool");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.UIElements.UIR.BasicNodePool`1<UnityEngine.UIElements.UIR.TextureEntry> */
				void set_m_TexturePool(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_TexturePool");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.UIElements.UIR.RenderChain/RenderNodeData> */
				template <typename T = void* /*GENERICTYPE*/> T m_RenderNodesData() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_RenderNodesData");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.UIElements.UIR.RenderChain/RenderNodeData> */
				void set_m_RenderNodesData(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_RenderNodesData");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Shader */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T m_DefaultShader() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_DefaultShader");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Shader */
				void set_m_DefaultShader(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_DefaultShader");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Shader */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T m_DefaultWorldSpaceShader() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_DefaultWorldSpaceShader");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Shader */
				void set_m_DefaultWorldSpaceShader(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_DefaultWorldSpaceShader");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Material */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T m_DefaultMat() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_DefaultMat");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Material */
				void set_m_DefaultMat(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_DefaultMat");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Material */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T m_DefaultWorldSpaceMat() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_DefaultWorldSpaceMat");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Material */
				void set_m_DefaultWorldSpaceMat(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_DefaultWorldSpaceMat");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T m_BlockDirtyRegistration() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_BlockDirtyRegistration");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_m_BlockDirtyRegistration(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_BlockDirtyRegistration");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T m_StaticIndex() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_StaticIndex");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_m_StaticIndex(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_StaticIndex");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T m_ActiveRenderNodes() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ActiveRenderNodes");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_m_ActiveRenderNodes(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_ActiveRenderNodes");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T m_CustomMaterialCommands() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_CustomMaterialCommands");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_m_CustomMaterialCommands(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_CustomMaterialCommands");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.UIElements.UIR.ChainBuilderStats */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Stats() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Stats");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.UIElements.UIR.ChainBuilderStats */
				void set_m_Stats(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Stats");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.UInt32 */
				template <typename T = BNM::Types::uint> T m_StatsElementsAdded() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_StatsElementsAdded");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.UInt32 */
				void set_m_StatsElementsAdded(BNM::Types::uint value) {
					static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("m_StatsElementsAdded");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.UInt32 */
				template <typename T = BNM::Types::uint> T m_StatsElementsRemoved() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_StatsElementsRemoved");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.UInt32 */
				void set_m_StatsElementsRemoved(BNM::Types::uint value) {
					static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("m_StatsElementsRemoved");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.UIElements.VisualElement */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T m_FirstTextElement() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_FirstTextElement");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.UIElements.VisualElement */
				void set_m_FirstTextElement(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_FirstTextElement");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.UIElements.UIR.Implementation.UIRTextUpdatePainter */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T m_TextUpdatePainter() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_TextUpdatePainter");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.UIElements.UIR.Implementation.UIRTextUpdatePainter */
				void set_m_TextUpdatePainter(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_TextUpdatePainter");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T m_TextElementCount() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_TextElementCount");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_m_TextElementCount(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_TextElementCount");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T m_DirtyTextStartIndex() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_DirtyTextStartIndex");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_m_DirtyTextStartIndex(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_DirtyTextStartIndex");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T m_DirtyTextRemaining() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_DirtyTextRemaining");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_m_DirtyTextRemaining(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_DirtyTextRemaining");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T m_FontWasReset() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_FontWasReset");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_m_FontWasReset(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_FontWasReset");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.Dictionary`2<UnityEngine.UIElements.VisualElement,UnityEngine.Vector2> */
				template <typename T = void* /*GENERICTYPE*/> T m_LastGroupTransformElementScale() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_LastGroupTransformElementScale");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.Dictionary`2<UnityEngine.UIElements.VisualElement,UnityEngine.Vector2> */
				void set_m_LastGroupTransformElementScale(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_LastGroupTransformElementScale");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.UIElements.TextureRegistry */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T m_TextureRegistry() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_TextureRegistry");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.UIElements.TextureRegistry */
				void set_m_TextureRegistry(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_TextureRegistry");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Unity.Profiling.ProfilerMarker */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_MarkerProcess() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_MarkerProcess");
					return __bnm__field__();
				}
				/* @param value Orig Type: Unity.Profiling.ProfilerMarker */
				static void set_s_MarkerProcess(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_MarkerProcess");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Unity.Profiling.ProfilerMarker */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_MarkerClipProcessing() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_MarkerClipProcessing");
					return __bnm__field__();
				}
				/* @param value Orig Type: Unity.Profiling.ProfilerMarker */
				static void set_s_MarkerClipProcessing(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_MarkerClipProcessing");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Unity.Profiling.ProfilerMarker */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_MarkerOpacityProcessing() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_MarkerOpacityProcessing");
					return __bnm__field__();
				}
				/* @param value Orig Type: Unity.Profiling.ProfilerMarker */
				static void set_s_MarkerOpacityProcessing(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_MarkerOpacityProcessing");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Unity.Profiling.ProfilerMarker */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_MarkerColorsProcessing() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_MarkerColorsProcessing");
					return __bnm__field__();
				}
				/* @param value Orig Type: Unity.Profiling.ProfilerMarker */
				static void set_s_MarkerColorsProcessing(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_MarkerColorsProcessing");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Unity.Profiling.ProfilerMarker */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_MarkerTransformProcessing() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_MarkerTransformProcessing");
					return __bnm__field__();
				}
				/* @param value Orig Type: Unity.Profiling.ProfilerMarker */
				static void set_s_MarkerTransformProcessing(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_MarkerTransformProcessing");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Unity.Profiling.ProfilerMarker */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_MarkerVisualsProcessing() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_MarkerVisualsProcessing");
					return __bnm__field__();
				}
				/* @param value Orig Type: Unity.Profiling.ProfilerMarker */
				static void set_s_MarkerVisualsProcessing(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_MarkerVisualsProcessing");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Unity.Profiling.ProfilerMarker */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_MarkerTextRegen() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_MarkerTextRegen");
					return __bnm__field__();
				}
				/* @param value Orig Type: Unity.Profiling.ProfilerMarker */
				static void set_s_MarkerTextRegen(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_MarkerTextRegen");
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
				/* @brief Orig Type: System.Action */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T OnPreRender() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OnPreRender");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Action */
				static void set_OnPreRender(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("OnPreRender");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.UIElements.BaseVisualElementPanel */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T $panel$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$panel$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.UIElements.BaseVisualElementPanel */
				void set_$panel$(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$panel$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.UIElements.UIR.UIRenderDevice */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T $device$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$device$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.UIElements.UIR.UIRenderDevice */
				void set_$device$(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$device$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.UIElements.AtlasBase */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T $atlas$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$atlas$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.UIElements.AtlasBase */
				void set_$atlas$(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$atlas$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.UIElements.UIR.VectorImageManager */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T $vectorImageManager$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$vectorImageManager$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.UIElements.UIR.VectorImageManager */
				void set_$vectorImageManager$(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$vectorImageManager$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.UIElements.UIR.UIRVEShaderInfoAllocator */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T shaderInfoAllocator() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("shaderInfoAllocator");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.UIElements.UIR.UIRVEShaderInfoAllocator */
				void set_shaderInfoAllocator(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("shaderInfoAllocator");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.UIElements.UIR.Implementation.UIRStylePainter */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T $painter$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$painter$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.UIElements.UIR.Implementation.UIRStylePainter */
				void set_$painter$(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$painter$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T $drawStats$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$drawStats$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_$drawStats$(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$drawStats$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T $drawInCameras$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$drawInCameras$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_$drawInCameras$(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$drawInCameras$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Constructor(BNM::IL2CPP::Il2CppObject* panelObj, BNM::IL2CPP::Il2CppObject* deviceObj, BNM::IL2CPP::Il2CppObject* atlas, BNM::IL2CPP::Il2CppObject* vectorImageMan) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Constructor", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](panelObj, deviceObj, atlas, vectorImageMan);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Destructor() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Destructor", 0);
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
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ProcessChanges() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessChanges", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Render() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Render", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ProcessTextRegen(bool timeSliced) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessTextRegen", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](timeSliced);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T UIEOnChildAdded(BNM::IL2CPP::Il2CppObject* ve) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UIEOnChildAdded", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ve);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T UIEOnChildrenReordered(BNM::IL2CPP::Il2CppObject* ve) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UIEOnChildrenReordered", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ve);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T UIEOnChildRemoving(BNM::IL2CPP::Il2CppObject* ve) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UIEOnChildRemoving", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ve);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T StopTrackingGroupTransformElement(BNM::IL2CPP::Il2CppObject* ve) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StopTrackingGroupTransformElement", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ve);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T UIEOnRenderHintsChanged(BNM::IL2CPP::Il2CppObject* ve) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UIEOnRenderHintsChanged", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ve);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T UIEOnClippingChanged(BNM::IL2CPP::Il2CppObject* ve, bool hierarchical) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UIEOnClippingChanged", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ve, hierarchical);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T UIEOnOpacityChanged(BNM::IL2CPP::Il2CppObject* ve, bool hierarchical) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UIEOnOpacityChanged", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ve, hierarchical);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T UIEOnColorChanged(BNM::IL2CPP::Il2CppObject* ve) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UIEOnColorChanged", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ve);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T UIEOnTransformOrSizeChanged(BNM::IL2CPP::Il2CppObject* ve, bool transformChanged, bool clipRectSizeChanged) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UIEOnTransformOrSizeChanged", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ve, transformChanged, clipRectSizeChanged);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T UIEOnVisualsChanged(BNM::IL2CPP::Il2CppObject* ve, bool hierarchical) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UIEOnVisualsChanged", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ve, hierarchical);
				}
				/* @brief Orig Type: UnityEngine.UIElements.BaseVisualElementPanel */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_panel() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_panel", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_panel(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_panel", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: UnityEngine.UIElements.UIR.UIRenderDevice */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_device() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_device", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_device(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_device", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: UnityEngine.UIElements.AtlasBase */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_atlas() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_atlas", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_atlas(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_atlas", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: UnityEngine.UIElements.UIR.VectorImageManager */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_vectorImageManager() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_vectorImageManager", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_vectorImageManager(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_vectorImageManager", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: UnityEngine.UIElements.UIR.Implementation.UIRStylePainter */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_painter() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_painter", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_painter(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_painter", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_drawStats() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_drawStats", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_drawStats(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_drawStats", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_drawInCameras() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_drawInCameras", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_drawInCameras(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_drawInCameras", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_defaultShader(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_defaultShader", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_defaultWorldSpaceShader(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_defaultWorldSpaceShader", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: UnityEngine.Material */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T GetStandardMaterial() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetStandardMaterial", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: UnityEngine.Material */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T GetStandardWorldSpaceMaterial() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetStandardWorldSpaceMaterial", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T EnsureFitsDepth(int depth) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EnsureFitsDepth", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](depth);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ChildWillBeRemoved(BNM::IL2CPP::Il2CppObject* ve) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ChildWillBeRemoved", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ve);
				}
				/* @brief Orig Type: UnityEngine.UIElements.UIR.RenderChainCommand */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T AllocCommand() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AllocCommand", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T FreeCommand(BNM::IL2CPP::Il2CppObject* cmd) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FreeCommand", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](cmd);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnRenderCommandAdded(BNM::IL2CPP::Il2CppObject* command) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnRenderCommandAdded", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](command);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnRenderCommandsRemoved(BNM::IL2CPP::Il2CppObject* firstCommand, BNM::IL2CPP::Il2CppObject* lastCommand) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnRenderCommandsRemoved", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](firstCommand, lastCommand);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T AddTextElement(BNM::IL2CPP::Il2CppObject* ve) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddTextElement", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ve);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T RemoveTextElement(BNM::IL2CPP::Il2CppObject* ve) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveTextElement", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ve);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnGroupTransformElementChangedTransform(BNM::IL2CPP::Il2CppObject* ve) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnGroupTransformElementChangedTransform", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ve);
				}
				/* @brief Orig Type: UnityEngine.UIElements.UIR.RenderChain/RenderNodeData */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T AccessRenderNodeData(BNM::Types::nuint obj) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AccessRenderNodeData", 1);
					return __bnm__method__(obj);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T OnRenderNodeExecute(BNM::Types::nuint obj) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnRenderNodeExecute", 1);
					return __bnm__method__(obj);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T OnRegisterIntermediateRenderers(BNM::IL2CPP::Il2CppObject* camera) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnRegisterIntermediateRenderers", 1);
					return __bnm__method__(camera);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T OnRegisterIntermediateRendererMat(BNM::IL2CPP::Il2CppObject* rtp, UnityEngine::UIElements::UIR::RenderChain* renderChain, BNM::IL2CPP::Il2CppObject* rnd, BNM::IL2CPP::Il2CppObject* camera, int sameDistanceSortPriority) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnRegisterIntermediateRendererMat", 5);
					return __bnm__method__(rtp, renderChain, rnd, camera, sameDistanceSortPriority);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T RepaintTexturedElements() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RepaintTexturedElements", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnFontReset(BNM::IL2CPP::Il2CppObject* font) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnFontReset", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](font);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T AppendTexture(BNM::IL2CPP::Il2CppObject* ve, BNM::IL2CPP::Il2CppObject* src, BNM::IL2CPP::Il2CppObject* id, bool isAtlas) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AppendTexture", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ve, src, id, isAtlas);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ResetTextures(BNM::IL2CPP::Il2CppObject* ve) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ResetTextures", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ve);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T DrawStats() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DrawStats", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: UnityEngine.UIElements.VisualElement */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetFirstElementInPanel(BNM::IL2CPP::Il2CppObject* ve) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFirstElementInPanel", 1);
					return __bnm__method__(ve);
				}
				
			};
		}
	}
}
