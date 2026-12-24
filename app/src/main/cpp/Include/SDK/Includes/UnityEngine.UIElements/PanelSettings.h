#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class PanelSettings : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "PanelSettings", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T k_DefaultSortingOrder() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_DefaultSortingOrder");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_k_DefaultSortingOrder(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("k_DefaultSortingOrder");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T k_DefaultScaleValue() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_DefaultScaleValue");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			static void set_k_DefaultScaleValue(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("k_DefaultScaleValue");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T k_DefaultStyleSheetPath() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_DefaultStyleSheetPath");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_k_DefaultStyleSheetPath(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("k_DefaultStyleSheetPath");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.ThemeStyleSheet */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T themeUss() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("themeUss");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.ThemeStyleSheet */
			void set_themeUss(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("themeUss");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.RenderTexture */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_TargetTexture() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_TargetTexture");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.RenderTexture */
			void set_m_TargetTexture(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_TargetTexture");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.PanelScaleMode */
			template <typename T = int> T m_ScaleMode() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ScaleMode");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.PanelScaleMode */
			void set_m_ScaleMode(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_ScaleMode");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T m_Scale() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Scale");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set_m_Scale(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_Scale");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T DefaultDpi() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DefaultDpi");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			static void set_DefaultDpi(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("DefaultDpi");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T m_ReferenceDpi() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ReferenceDpi");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set_m_ReferenceDpi(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_ReferenceDpi");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T m_FallbackDpi() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_FallbackDpi");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set_m_FallbackDpi(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_FallbackDpi");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Vector2Int */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_ReferenceResolution() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ReferenceResolution");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Vector2Int */
			void set_m_ReferenceResolution(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_ReferenceResolution");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.PanelScreenMatchMode */
			template <typename T = int> T m_ScreenMatchMode() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ScreenMatchMode");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.PanelScreenMatchMode */
			void set_m_ScreenMatchMode(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_ScreenMatchMode");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T m_Match() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Match");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set_m_Match(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_Match");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T m_SortingOrder() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_SortingOrder");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set_m_SortingOrder(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_SortingOrder");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T m_TargetDisplay() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_TargetDisplay");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_m_TargetDisplay(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_TargetDisplay");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_ClearDepthStencil() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ClearDepthStencil");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_ClearDepthStencil(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_ClearDepthStencil");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_ClearColor() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ClearColor");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_ClearColor(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_ClearColor");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Color */
			template <typename T = BNM::Structures::Unity::Color> T m_ColorClearValue() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ColorClearValue");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Color */
			void set_m_ColorClearValue(BNM::Structures::Unity::Color value) {
				static BNM::Field<BNM::Structures::Unity::Color> __bnm__field__ = StaticClass().GetField("m_ColorClearValue");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.PanelSettings/RuntimePanelAccess */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_PanelAccess() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_PanelAccess");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.PanelSettings/RuntimePanelAccess */
			void set_m_PanelAccess(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_PanelAccess");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.UIDocumentList */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_AttachedUIDocumentsList() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_AttachedUIDocumentsList");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.UIDocumentList */
			void set_m_AttachedUIDocumentsList(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_AttachedUIDocumentsList");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.DynamicAtlasSettings */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_DynamicAtlasSettings() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_DynamicAtlasSettings");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.DynamicAtlasSettings */
			void set_m_DynamicAtlasSettings(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_DynamicAtlasSettings");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Shader */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_AtlasBlitShader() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_AtlasBlitShader");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Shader */
			void set_m_AtlasBlitShader(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_AtlasBlitShader");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Shader */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_RuntimeShader() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_RuntimeShader");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Shader */
			void set_m_RuntimeShader(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_RuntimeShader");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Shader */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_RuntimeWorldShader() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_RuntimeWorldShader");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Shader */
			void set_m_RuntimeWorldShader(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_RuntimeWorldShader");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.PanelTextSettings */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T textSettings() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("textSettings");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.PanelTextSettings */
			void set_textSettings(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("textSettings");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Rect */
			template <typename T = BNM::Structures::Unity::Rect> T m_TargetRect() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_TargetRect");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Rect */
			void set_m_TargetRect(BNM::Structures::Unity::Rect value) {
				static BNM::Field<BNM::Structures::Unity::Rect> __bnm__field__ = StaticClass().GetField("m_TargetRect");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T m_ResolvedScale() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ResolvedScale");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set_m_ResolvedScale(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_ResolvedScale");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.StyleSheet */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_OldThemeUss() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_OldThemeUss");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.StyleSheet */
			void set_m_OldThemeUss(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_OldThemeUss");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T m_EmptyPanelCounter() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_EmptyPanelCounter");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_m_EmptyPanelCounter(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_EmptyPanelCounter");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T $ScreenDPI$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$ScreenDPI$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set_$ScreenDPI$(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("$ScreenDPI$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Func`2<UnityEngine.Vector2,UnityEngine.Vector2> */
			template <typename T = void* /*GENERICTYPE*/> T m_AssignedScreenToPanel() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_AssignedScreenToPanel");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Func`2<UnityEngine.Vector2,UnityEngine.Vector2> */
			void set_m_AssignedScreenToPanel(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_AssignedScreenToPanel");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: UnityEngine.UIElements.ThemeStyleSheet */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_themeStyleSheet() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_themeStyleSheet", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_themeStyleSheet(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_themeStyleSheet", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.RenderTexture */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_targetTexture() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_targetTexture", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_targetTexture(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_targetTexture", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.PanelScaleMode */
			template <typename T = int> T get_scaleMode() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_scaleMode", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_scaleMode(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_scaleMode", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_scale() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_scale", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_scale(float $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_scale", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_referenceDpi() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_referenceDpi", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_referenceDpi(float $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_referenceDpi", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_fallbackDpi() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_fallbackDpi", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_fallbackDpi(float $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_fallbackDpi", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.Vector2Int */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_referenceResolution() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_referenceResolution", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_referenceResolution(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_referenceResolution", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.PanelScreenMatchMode */
			template <typename T = int> T get_screenMatchMode() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_screenMatchMode", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_screenMatchMode(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_screenMatchMode", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_match() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_match", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_match(float $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_match", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_sortingOrder() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_sortingOrder", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_sortingOrder(float $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_sortingOrder", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ApplySortingOrder() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ApplySortingOrder", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_targetDisplay() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_targetDisplay", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_targetDisplay(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_targetDisplay", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_clearDepthStencil() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_clearDepthStencil", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_clearDepthStencil(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_clearDepthStencil", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_depthClearValue() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_depthClearValue", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_clearColor() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_clearColor", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_clearColor(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_clearColor", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.Color */
			template <typename T = BNM::Structures::Unity::Color> T get_colorClearValue() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_colorClearValue", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_colorClearValue(BNM::Structures::Unity::Color $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_colorClearValue", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.BaseRuntimePanel */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_panel() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_panel", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.UIElements.VisualElement */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_visualTree() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_visualTree", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.UIElements.DynamicAtlasSettings */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_dynamicAtlasSettings() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_dynamicAtlasSettings", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_dynamicAtlasSettings(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_dynamicAtlasSettings", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Reset() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Reset", 0);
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
			template <typename T = void> T DisposePanel() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DisposePanel", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_ScreenDPI() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ScreenDPI", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_ScreenDPI(float $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ScreenDPI", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UpdateScreenDPI() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateScreenDPI", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ApplyThemeStyleSheet(BNM::IL2CPP::Il2CppObject* root) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ApplyThemeStyleSheet", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](root);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InitializeShaders() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitializeShaders", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ApplyPanelSettings() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ApplyPanelSettings", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetScreenToPanelSpaceFunction(void* /*GENERICTYPE*/ screentoPanelSpaceFunction) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetScreenToPanelSpaceFunction", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](screentoPanelSpaceFunction);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T ResolveScale(BNM::Structures::Unity::Rect targetRect, float screenDpi) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ResolveScale", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](targetRect, screenDpi);
			}
			/* @brief Orig Type: UnityEngine.Rect */
			template <typename T = BNM::Structures::Unity::Rect> T GetDisplayRect() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDisplayRect", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T AttachAndInsertUIDocumentToVisualTree(BNM::IL2CPP::Il2CppObject* uiDocument) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AttachAndInsertUIDocumentToVisualTree", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](uiDocument);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T DetachUIDocument(BNM::IL2CPP::Il2CppObject* uiDocument) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DetachUIDocument", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](uiDocument);
			}
			
		};
	}
}
