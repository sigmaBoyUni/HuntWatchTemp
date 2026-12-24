#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UI {
		class MaskableGraphic : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UI", "MaskableGraphic", BNM::Image("UnityEngine.UI.dll"));
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_ShouldRecalculateStencil() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ShouldRecalculateStencil");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_ShouldRecalculateStencil(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_ShouldRecalculateStencil");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Material */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_MaskMaterial() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_MaskMaterial");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Material */
			void set_m_MaskMaterial(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_MaskMaterial");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UI.RectMask2D */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_ParentMask() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ParentMask");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UI.RectMask2D */
			void set_m_ParentMask(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_ParentMask");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_Maskable() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Maskable");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_Maskable(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_Maskable");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_IsMaskingGraphic() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_IsMaskingGraphic");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_IsMaskingGraphic(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_IsMaskingGraphic");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_IncludeForMasking() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_IncludeForMasking");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_IncludeForMasking(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_IncludeForMasking");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UI.MaskableGraphic/CullStateChangedEvent */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_OnCullStateChanged() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_OnCullStateChanged");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UI.MaskableGraphic/CullStateChangedEvent */
			void set_m_OnCullStateChanged(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_OnCullStateChanged");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_ShouldRecalculate() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ShouldRecalculate");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_ShouldRecalculate(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_ShouldRecalculate");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T m_StencilValue() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_StencilValue");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_m_StencilValue(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_StencilValue");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Vector3[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T m_Corners() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Corners");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Vector3[] */
			void set_m_Corners(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_Corners");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: UnityEngine.UI.MaskableGraphic/CullStateChangedEvent */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_onCullStateChanged() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_onCullStateChanged", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_onCullStateChanged(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_onCullStateChanged", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_maskable() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_maskable", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_maskable(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_maskable", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_isMaskingGraphic() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_isMaskingGraphic", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_isMaskingGraphic(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_isMaskingGraphic", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.Material */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetModifiedMaterial(BNM::IL2CPP::Il2CppObject* baseMaterial) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetModifiedMaterial", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](baseMaterial);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Cull(BNM::Structures::Unity::Rect clipRect, bool validRect) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Cull", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](clipRect, validRect);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UpdateCull(bool cull) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateCull", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](cull);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetClipRect(BNM::Structures::Unity::Rect clipRect, bool validRect) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetClipRect", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](clipRect, validRect);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetClipSoftness(BNM::Structures::Unity::Vector2 clipSoftness) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetClipSoftness", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](clipSoftness);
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
			template <typename T = void> T OnTransformParentChanged() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnTransformParentChanged", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ParentMaskStateChanged() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ParentMaskStateChanged", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnCanvasHierarchyChanged() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnCanvasHierarchyChanged", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.Rect */
			template <typename T = BNM::Structures::Unity::Rect> T get_rootCanvasRect() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_rootCanvasRect", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UpdateClipParent() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateClipParent", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T RecalculateClipping() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RecalculateClipping", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T RecalculateMasking() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RecalculateMasking", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.GameObject */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T UnityEngine_UI_IClippable_get_gameObject() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.UI.IClippable.get_gameObject", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
