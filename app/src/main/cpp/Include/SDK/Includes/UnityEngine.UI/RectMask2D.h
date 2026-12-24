#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UI {
		class RectMask2D : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UI", "RectMask2D", BNM::Image("UnityEngine.UI.dll"));
			}
			
			/* @brief Orig Type: UnityEngine.UI.RectangularVertexClipper */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_VertexClipper() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_VertexClipper");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UI.RectangularVertexClipper */
			void set_m_VertexClipper(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_VertexClipper");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.RectTransform */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_RectTransform() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_RectTransform");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.RectTransform */
			void set_m_RectTransform(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_RectTransform");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.HashSet`1<UnityEngine.UI.MaskableGraphic> */
			template <typename T = void* /*GENERICTYPE*/> T m_MaskableTargets() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_MaskableTargets");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.HashSet`1<UnityEngine.UI.MaskableGraphic> */
			void set_m_MaskableTargets(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_MaskableTargets");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.HashSet`1<UnityEngine.UI.IClippable> */
			template <typename T = void* /*GENERICTYPE*/> T m_ClipTargets() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ClipTargets");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.HashSet`1<UnityEngine.UI.IClippable> */
			void set_m_ClipTargets(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_ClipTargets");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_ShouldRecalculateClipRects() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ShouldRecalculateClipRects");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_ShouldRecalculateClipRects(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_ShouldRecalculateClipRects");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.UI.RectMask2D> */
			template <typename T = void* /*GENERICTYPE*/> T m_Clippers() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Clippers");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.UI.RectMask2D> */
			void set_m_Clippers(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_Clippers");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Rect */
			template <typename T = BNM::Structures::Unity::Rect> T m_LastClipRectCanvasSpace() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_LastClipRectCanvasSpace");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Rect */
			void set_m_LastClipRectCanvasSpace(BNM::Structures::Unity::Rect value) {
				static BNM::Field<BNM::Structures::Unity::Rect> __bnm__field__ = StaticClass().GetField("m_LastClipRectCanvasSpace");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_ForceClip() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ForceClip");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_ForceClip(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_ForceClip");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Vector4 */
			template <typename T = BNM::Structures::Unity::Vector4> T m_Padding() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Padding");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Vector4 */
			void set_m_Padding(BNM::Structures::Unity::Vector4 value) {
				static BNM::Field<BNM::Structures::Unity::Vector4> __bnm__field__ = StaticClass().GetField("m_Padding");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Vector2Int */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Softness() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Softness");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Vector2Int */
			void set_m_Softness(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Softness");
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
			
			/* @brief Orig Type: UnityEngine.Vector4 */
			template <typename T = BNM::Structures::Unity::Vector4> T get_padding() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_padding", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_padding(BNM::Structures::Unity::Vector4 $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_padding", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.Vector2Int */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_softness() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_softness", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_softness(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_softness", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.Canvas */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Canvas() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Canvas", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.Rect */
			template <typename T = BNM::Structures::Unity::Rect> T get_canvasRect() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_canvasRect", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.RectTransform */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_rectTransform() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_rectTransform", 0);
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
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T IsRaycastLocationValid(BNM::Structures::Unity::Vector2 sp, BNM::IL2CPP::Il2CppObject* eventCamera) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsRaycastLocationValid", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](sp, eventCamera);
			}
			/* @brief Orig Type: UnityEngine.Rect */
			template <typename T = BNM::Structures::Unity::Rect> T get_rootCanvasRect() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_rootCanvasRect", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T PerformClipping() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PerformClipping", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UpdateClipSoftness() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateClipSoftness", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T AddClippable(BNM::IL2CPP::Il2CppObject* clippable) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddClippable", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](clippable);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T RemoveClippable(BNM::IL2CPP::Il2CppObject* clippable) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveClippable", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](clippable);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnTransformParentChanged() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnTransformParentChanged", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnCanvasHierarchyChanged() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnCanvasHierarchyChanged", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
