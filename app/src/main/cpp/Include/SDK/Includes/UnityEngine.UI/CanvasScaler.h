#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UI {
		class CanvasScaler : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UI", "CanvasScaler", BNM::Image("UnityEngine.UI.dll"));
			}
			
			/* @brief Orig Type: UnityEngine.UI.CanvasScaler/ScaleMode */
			template <typename T = int> T m_UiScaleMode() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_UiScaleMode");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UI.CanvasScaler/ScaleMode */
			void set_m_UiScaleMode(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_UiScaleMode");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T m_ReferencePixelsPerUnit() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ReferencePixelsPerUnit");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set_m_ReferencePixelsPerUnit(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_ReferencePixelsPerUnit");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T m_ScaleFactor() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ScaleFactor");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set_m_ScaleFactor(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_ScaleFactor");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Vector2 */
			template <typename T = BNM::Structures::Unity::Vector2> T m_ReferenceResolution() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ReferenceResolution");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Vector2 */
			void set_m_ReferenceResolution(BNM::Structures::Unity::Vector2 value) {
				static BNM::Field<BNM::Structures::Unity::Vector2> __bnm__field__ = StaticClass().GetField("m_ReferenceResolution");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UI.CanvasScaler/ScreenMatchMode */
			template <typename T = int> T m_ScreenMatchMode() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ScreenMatchMode");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UI.CanvasScaler/ScreenMatchMode */
			void set_m_ScreenMatchMode(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_ScreenMatchMode");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T m_MatchWidthOrHeight() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_MatchWidthOrHeight");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set_m_MatchWidthOrHeight(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_MatchWidthOrHeight");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T kLogBase() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("kLogBase");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			static void set_kLogBase(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("kLogBase");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UI.CanvasScaler/Unit */
			template <typename T = int> T m_PhysicalUnit() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_PhysicalUnit");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UI.CanvasScaler/Unit */
			void set_m_PhysicalUnit(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_PhysicalUnit");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T m_FallbackScreenDPI() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_FallbackScreenDPI");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set_m_FallbackScreenDPI(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_FallbackScreenDPI");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T m_DefaultSpriteDPI() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_DefaultSpriteDPI");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set_m_DefaultSpriteDPI(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_DefaultSpriteDPI");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T m_DynamicPixelsPerUnit() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_DynamicPixelsPerUnit");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set_m_DynamicPixelsPerUnit(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_DynamicPixelsPerUnit");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Canvas */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Canvas() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Canvas");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Canvas */
			void set_m_Canvas(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Canvas");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T m_PrevScaleFactor() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_PrevScaleFactor");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set_m_PrevScaleFactor(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_PrevScaleFactor");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T m_PrevReferencePixelsPerUnit() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_PrevReferencePixelsPerUnit");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set_m_PrevReferencePixelsPerUnit(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_PrevReferencePixelsPerUnit");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_PresetInfoIsWorld() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_PresetInfoIsWorld");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_PresetInfoIsWorld(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_PresetInfoIsWorld");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: UnityEngine.UI.CanvasScaler/ScaleMode */
			template <typename T = int> T get_uiScaleMode() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_uiScaleMode", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_uiScaleMode(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_uiScaleMode", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_referencePixelsPerUnit() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_referencePixelsPerUnit", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_referencePixelsPerUnit(float $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_referencePixelsPerUnit", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_scaleFactor() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_scaleFactor", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_scaleFactor(float $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_scaleFactor", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.Vector2 */
			template <typename T = BNM::Structures::Unity::Vector2> T get_referenceResolution() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_referenceResolution", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_referenceResolution(BNM::Structures::Unity::Vector2 $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_referenceResolution", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.UI.CanvasScaler/ScreenMatchMode */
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
			template <typename T = float> T get_matchWidthOrHeight() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_matchWidthOrHeight", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_matchWidthOrHeight(float $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_matchWidthOrHeight", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.UI.CanvasScaler/Unit */
			template <typename T = int> T get_physicalUnit() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_physicalUnit", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_physicalUnit(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_physicalUnit", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_fallbackScreenDPI() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_fallbackScreenDPI", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_fallbackScreenDPI(float $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_fallbackScreenDPI", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_defaultSpriteDPI() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_defaultSpriteDPI", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_defaultSpriteDPI(float $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_defaultSpriteDPI", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_dynamicPixelsPerUnit() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_dynamicPixelsPerUnit", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_dynamicPixelsPerUnit(float $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_dynamicPixelsPerUnit", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnEnable() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnEnable", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Canvas_preWillRenderCanvases() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Canvas_preWillRenderCanvases", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnDisable() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDisable", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Handle() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Handle", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T HandleWorldCanvas() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleWorldCanvas", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T HandleConstantPixelSize() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleConstantPixelSize", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T HandleScaleWithScreenSize() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleScaleWithScreenSize", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T HandleConstantPhysicalSize() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleConstantPhysicalSize", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetScaleFactor(float scaleFactor) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetScaleFactor", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](scaleFactor);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetReferencePixelsPerUnit(float referencePixelsPerUnit) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetReferencePixelsPerUnit", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](referencePixelsPerUnit);
			}
			
		};
	}
}
