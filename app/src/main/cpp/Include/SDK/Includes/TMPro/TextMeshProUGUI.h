#pragma once
#include <BNMIncludes.hpp>

namespace TMPro {
	class TextMeshProUGUI : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("TMPro", "TextMeshProUGUI", BNM::Image("Unity.TextMeshPro.dll"));
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T m_isRebuildingLayout() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_isRebuildingLayout");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_m_isRebuildingLayout(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_isRebuildingLayout");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Coroutine */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_DelayedGraphicRebuild() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_DelayedGraphicRebuild");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Coroutine */
		void set_m_DelayedGraphicRebuild(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_DelayedGraphicRebuild");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Coroutine */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_DelayedMaterialRebuild() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_DelayedMaterialRebuild");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Coroutine */
		void set_m_DelayedMaterialRebuild(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_DelayedMaterialRebuild");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Rect */
		template <typename T = BNM::Structures::Unity::Rect> T m_ClipRect() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ClipRect");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Rect */
		void set_m_ClipRect(BNM::Structures::Unity::Rect value) {
			static BNM::Field<BNM::Structures::Unity::Rect> __bnm__field__ = StaticClass().GetField("m_ClipRect");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T m_ValidRect() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ValidRect");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_m_ValidRect(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_ValidRect");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Action`1<TMPro.TMP_TextInfo> */
		template <typename T = void* /*GENERICTYPE*/> T OnPreRenderText() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OnPreRenderText");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Action`1<TMPro.TMP_TextInfo> */
		void set_OnPreRenderText(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("OnPreRenderText");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T m_hasFontAssetChanged() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_hasFontAssetChanged");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_m_hasFontAssetChanged(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_hasFontAssetChanged");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: TMPro.TMP_SubMeshUI[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T m_subTextObjects() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_subTextObjects");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: TMPro.TMP_SubMeshUI[] */
		void set_m_subTextObjects(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_subTextObjects");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T m_previousLossyScaleY() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_previousLossyScaleY");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_m_previousLossyScaleY(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_previousLossyScaleY");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector3[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T m_RectTransformCorners() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_RectTransformCorners");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector3[] */
		void set_m_RectTransformCorners(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_RectTransformCorners");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.CanvasRenderer */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_canvasRenderer() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_canvasRenderer");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.CanvasRenderer */
		void set_m_canvasRenderer(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_canvasRenderer");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Canvas */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_canvas() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_canvas");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Canvas */
		void set_m_canvas(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_canvas");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T m_CanvasScaleFactor() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_CanvasScaleFactor");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_m_CanvasScaleFactor(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_CanvasScaleFactor");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T m_isFirstAllocation() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_isFirstAllocation");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_m_isFirstAllocation(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_isFirstAllocation");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T m_max_characters() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_max_characters");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_m_max_characters(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_max_characters");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Material */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_baseMaterial() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_baseMaterial");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Material */
		void set_m_baseMaterial(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_baseMaterial");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T m_isScrollRegionSet() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_isScrollRegionSet");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_m_isScrollRegionSet(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_isScrollRegionSet");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector4 */
		template <typename T = BNM::Structures::Unity::Vector4> T m_maskOffset() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_maskOffset");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector4 */
		void set_m_maskOffset(BNM::Structures::Unity::Vector4 value) {
			static BNM::Field<BNM::Structures::Unity::Vector4> __bnm__field__ = StaticClass().GetField("m_maskOffset");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Matrix4x4 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_EnvMapMatrix() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_EnvMapMatrix");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Matrix4x4 */
		void set_m_EnvMapMatrix(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_EnvMapMatrix");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T m_isRegisteredForEvents() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_isRegisteredForEvents");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_m_isRegisteredForEvents(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_isRegisteredForEvents");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Unity.Profiling.ProfilerMarker */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T k_GenerateTextMarker() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_GenerateTextMarker");
			return __bnm__field__();
		}
		/* @param value Orig Type: Unity.Profiling.ProfilerMarker */
		static void set_k_GenerateTextMarker(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("k_GenerateTextMarker");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Unity.Profiling.ProfilerMarker */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T k_SetArraySizesMarker() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_SetArraySizesMarker");
			return __bnm__field__();
		}
		/* @param value Orig Type: Unity.Profiling.ProfilerMarker */
		static void set_k_SetArraySizesMarker(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("k_SetArraySizesMarker");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Unity.Profiling.ProfilerMarker */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T k_GenerateTextPhaseIMarker() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_GenerateTextPhaseIMarker");
			return __bnm__field__();
		}
		/* @param value Orig Type: Unity.Profiling.ProfilerMarker */
		static void set_k_GenerateTextPhaseIMarker(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("k_GenerateTextPhaseIMarker");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Unity.Profiling.ProfilerMarker */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T k_ParseMarkupTextMarker() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_ParseMarkupTextMarker");
			return __bnm__field__();
		}
		/* @param value Orig Type: Unity.Profiling.ProfilerMarker */
		static void set_k_ParseMarkupTextMarker(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("k_ParseMarkupTextMarker");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Unity.Profiling.ProfilerMarker */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T k_CharacterLookupMarker() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_CharacterLookupMarker");
			return __bnm__field__();
		}
		/* @param value Orig Type: Unity.Profiling.ProfilerMarker */
		static void set_k_CharacterLookupMarker(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("k_CharacterLookupMarker");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Unity.Profiling.ProfilerMarker */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T k_HandleGPOSFeaturesMarker() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_HandleGPOSFeaturesMarker");
			return __bnm__field__();
		}
		/* @param value Orig Type: Unity.Profiling.ProfilerMarker */
		static void set_k_HandleGPOSFeaturesMarker(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("k_HandleGPOSFeaturesMarker");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Unity.Profiling.ProfilerMarker */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T k_CalculateVerticesPositionMarker() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_CalculateVerticesPositionMarker");
			return __bnm__field__();
		}
		/* @param value Orig Type: Unity.Profiling.ProfilerMarker */
		static void set_k_CalculateVerticesPositionMarker(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("k_CalculateVerticesPositionMarker");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Unity.Profiling.ProfilerMarker */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T k_ComputeTextMetricsMarker() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_ComputeTextMetricsMarker");
			return __bnm__field__();
		}
		/* @param value Orig Type: Unity.Profiling.ProfilerMarker */
		static void set_k_ComputeTextMetricsMarker(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("k_ComputeTextMetricsMarker");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Unity.Profiling.ProfilerMarker */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T k_HandleVisibleCharacterMarker() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_HandleVisibleCharacterMarker");
			return __bnm__field__();
		}
		/* @param value Orig Type: Unity.Profiling.ProfilerMarker */
		static void set_k_HandleVisibleCharacterMarker(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("k_HandleVisibleCharacterMarker");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Unity.Profiling.ProfilerMarker */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T k_HandleWhiteSpacesMarker() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_HandleWhiteSpacesMarker");
			return __bnm__field__();
		}
		/* @param value Orig Type: Unity.Profiling.ProfilerMarker */
		static void set_k_HandleWhiteSpacesMarker(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("k_HandleWhiteSpacesMarker");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Unity.Profiling.ProfilerMarker */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T k_HandleHorizontalLineBreakingMarker() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_HandleHorizontalLineBreakingMarker");
			return __bnm__field__();
		}
		/* @param value Orig Type: Unity.Profiling.ProfilerMarker */
		static void set_k_HandleHorizontalLineBreakingMarker(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("k_HandleHorizontalLineBreakingMarker");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Unity.Profiling.ProfilerMarker */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T k_HandleVerticalLineBreakingMarker() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_HandleVerticalLineBreakingMarker");
			return __bnm__field__();
		}
		/* @param value Orig Type: Unity.Profiling.ProfilerMarker */
		static void set_k_HandleVerticalLineBreakingMarker(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("k_HandleVerticalLineBreakingMarker");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Unity.Profiling.ProfilerMarker */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T k_SaveGlyphVertexDataMarker() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_SaveGlyphVertexDataMarker");
			return __bnm__field__();
		}
		/* @param value Orig Type: Unity.Profiling.ProfilerMarker */
		static void set_k_SaveGlyphVertexDataMarker(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("k_SaveGlyphVertexDataMarker");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Unity.Profiling.ProfilerMarker */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T k_ComputeCharacterAdvanceMarker() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_ComputeCharacterAdvanceMarker");
			return __bnm__field__();
		}
		/* @param value Orig Type: Unity.Profiling.ProfilerMarker */
		static void set_k_ComputeCharacterAdvanceMarker(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("k_ComputeCharacterAdvanceMarker");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Unity.Profiling.ProfilerMarker */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T k_HandleCarriageReturnMarker() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_HandleCarriageReturnMarker");
			return __bnm__field__();
		}
		/* @param value Orig Type: Unity.Profiling.ProfilerMarker */
		static void set_k_HandleCarriageReturnMarker(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("k_HandleCarriageReturnMarker");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Unity.Profiling.ProfilerMarker */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T k_HandleLineTerminationMarker() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_HandleLineTerminationMarker");
			return __bnm__field__();
		}
		/* @param value Orig Type: Unity.Profiling.ProfilerMarker */
		static void set_k_HandleLineTerminationMarker(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("k_HandleLineTerminationMarker");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Unity.Profiling.ProfilerMarker */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T k_SavePageInfoMarker() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_SavePageInfoMarker");
			return __bnm__field__();
		}
		/* @param value Orig Type: Unity.Profiling.ProfilerMarker */
		static void set_k_SavePageInfoMarker(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("k_SavePageInfoMarker");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Unity.Profiling.ProfilerMarker */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T k_SaveProcessingStatesMarker() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_SaveProcessingStatesMarker");
			return __bnm__field__();
		}
		/* @param value Orig Type: Unity.Profiling.ProfilerMarker */
		static void set_k_SaveProcessingStatesMarker(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("k_SaveProcessingStatesMarker");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Unity.Profiling.ProfilerMarker */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T k_GenerateTextPhaseIIMarker() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_GenerateTextPhaseIIMarker");
			return __bnm__field__();
		}
		/* @param value Orig Type: Unity.Profiling.ProfilerMarker */
		static void set_k_GenerateTextPhaseIIMarker(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("k_GenerateTextPhaseIIMarker");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Unity.Profiling.ProfilerMarker */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T k_GenerateTextPhaseIIIMarker() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_GenerateTextPhaseIIIMarker");
			return __bnm__field__();
		}
		/* @param value Orig Type: Unity.Profiling.ProfilerMarker */
		static void set_k_GenerateTextPhaseIIIMarker(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("k_GenerateTextPhaseIIIMarker");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: UnityEngine.Material */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_materialForRendering() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_materialForRendering", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_autoSizeTextContainer() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_autoSizeTextContainer", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_autoSizeTextContainer(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_autoSizeTextContainer", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: UnityEngine.Mesh */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_mesh() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_mesh", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: UnityEngine.CanvasRenderer */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_canvasRenderer() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_canvasRenderer", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T CalculateLayoutInputHorizontal() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CalculateLayoutInputHorizontal", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T CalculateLayoutInputVertical() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CalculateLayoutInputVertical", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetVerticesDirty() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetVerticesDirty", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetLayoutDirty() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetLayoutDirty", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetMaterialDirty() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetMaterialDirty", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetAllDirty() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetAllDirty", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Collections.IEnumerator */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T DelayedGraphicRebuild() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DelayedGraphicRebuild", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Collections.IEnumerator */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T DelayedMaterialRebuild() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DelayedMaterialRebuild", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Rebuild(int update) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Rebuild", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](update);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T UpdateSubObjectPivot() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateSubObjectPivot", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: UnityEngine.Material */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetModifiedMaterial(BNM::IL2CPP::Il2CppObject* baseMaterial) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetModifiedMaterial", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](baseMaterial);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T UpdateMaterial() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateMaterial", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: UnityEngine.Vector4 */
		template <typename T = BNM::Structures::Unity::Vector4> T get_maskOffset() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_maskOffset", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_maskOffset(BNM::Structures::Unity::Vector4 $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_maskOffset", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T RecalculateClipping() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RecalculateClipping", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Cull(BNM::Structures::Unity::Rect clipRect, bool validRect) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Cull", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](clipRect, validRect);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T UpdateCulling() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateCulling", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T UpdateMeshPadding() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateMeshPadding", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T InternalCrossFadeColor(BNM::Structures::Unity::Color targetColor, float duration, bool ignoreTimeScale, bool useAlpha) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InternalCrossFadeColor", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](targetColor, duration, ignoreTimeScale, useAlpha);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T InternalCrossFadeAlpha(float alpha, float duration, bool ignoreTimeScale) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InternalCrossFadeAlpha", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](alpha, duration, ignoreTimeScale);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ForceMeshUpdate(bool ignoreActiveState, bool forceTextReparsing) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ForceMeshUpdate", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ignoreActiveState, forceTextReparsing);
		}
		/* @brief Orig Type: TMPro.TMP_TextInfo */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetTextInfo(BNM::Structures::Mono::String* text) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTextInfo", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](text);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ClearMesh() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClearMesh", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T add_OnPreRenderText(void* /*GENERICTYPE*/ $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_OnPreRenderText", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T remove_OnPreRenderText(void* /*GENERICTYPE*/ $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_OnPreRenderText", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T UpdateGeometry(BNM::IL2CPP::Il2CppObject* mesh, int index) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateGeometry", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](mesh, index);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T UpdateVertexData(int flags) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateVertexData", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](flags);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T UpdateVertexData_1() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateVertexData", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T UpdateFontAsset() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateFontAsset", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Awake() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Awake", 0);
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
		template <typename T = void> T OnDestroy() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDestroy", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T LoadFontAsset() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LoadFontAsset", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: UnityEngine.Canvas */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetCanvas() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCanvas", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T UpdateEnvMapMatrix() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateEnvMapMatrix", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T EnableMasking() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EnableMasking", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T DisableMasking() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DisableMasking", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T UpdateMask() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateMask", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: UnityEngine.Material */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetMaterial(BNM::IL2CPP::Il2CppObject* mat) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetMaterial", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](mat);
		}
		/* @brief Orig Type: UnityEngine.Material[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetMaterials(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* mats) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetMaterials", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](mats);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetSharedMaterial(BNM::IL2CPP::Il2CppObject* mat) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetSharedMaterial", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](mat);
		}
		/* @brief Orig Type: UnityEngine.Material[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetSharedMaterials() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSharedMaterials", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetSharedMaterials(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* materials) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetSharedMaterials", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](materials);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetOutlineThickness(float thickness) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetOutlineThickness", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](thickness);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetFaceColor(BNM::Structures::Unity::Color32 color) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetFaceColor", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](color);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetOutlineColor(BNM::Structures::Unity::Color32 color) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetOutlineColor", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](color);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetShaderDepth() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetShaderDepth", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetCulling() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetCulling", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetPerspectiveCorrection() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetPerspectiveCorrection", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetMeshArrays(int size) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetMeshArrays", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](size);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T SetArraySizes(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* unicodeChars) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetArraySizes", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](unicodeChars);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ComputeMarginSize() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ComputeMarginSize", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnDidApplyAnimationProperties() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDidApplyAnimationProperties", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnCanvasHierarchyChanged() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnCanvasHierarchyChanged", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnTransformParentChanged() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnTransformParentChanged", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnRectTransformDimensionsChange() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnRectTransformDimensionsChange", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T InternalUpdate() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InternalUpdate", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnPreRenderCanvas() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnPreRenderCanvas", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T GenerateTextMesh() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GenerateTextMesh", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: UnityEngine.Vector3[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetTextContainerLocalCorners() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTextContainerLocalCorners", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetActiveSubMeshes(bool state) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetActiveSubMeshes", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](state);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T DestroySubMeshObjects() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DestroySubMeshObjects", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: UnityEngine.Bounds */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetCompoundBounds() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCompoundBounds", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: UnityEngine.Rect */
		template <typename T = BNM::Structures::Unity::Rect> T GetCanvasSpaceClippingRect() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCanvasSpaceClippingRect", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T UpdateSDFScale(float scaleDelta) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateSDFScale", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](scaleDelta);
		}
		
	};
}
