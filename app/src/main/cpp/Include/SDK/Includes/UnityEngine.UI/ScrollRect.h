#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UI {
		class ScrollRect : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UI", "ScrollRect", BNM::Image("UnityEngine.UI.dll"));
			}
			
			/* @brief Orig Type: UnityEngine.RectTransform */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Content() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Content");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.RectTransform */
			void set_m_Content(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Content");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_Horizontal() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Horizontal");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_Horizontal(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_Horizontal");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_Vertical() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Vertical");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_Vertical(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_Vertical");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UI.ScrollRect/MovementType */
			template <typename T = int> T m_MovementType() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_MovementType");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UI.ScrollRect/MovementType */
			void set_m_MovementType(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_MovementType");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T m_Elasticity() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Elasticity");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set_m_Elasticity(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_Elasticity");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_Inertia() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Inertia");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_Inertia(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_Inertia");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T m_DecelerationRate() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_DecelerationRate");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set_m_DecelerationRate(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_DecelerationRate");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T m_ScrollSensitivity() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ScrollSensitivity");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set_m_ScrollSensitivity(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_ScrollSensitivity");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.RectTransform */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Viewport() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Viewport");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.RectTransform */
			void set_m_Viewport(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Viewport");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UI.Scrollbar */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_HorizontalScrollbar() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_HorizontalScrollbar");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UI.Scrollbar */
			void set_m_HorizontalScrollbar(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_HorizontalScrollbar");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UI.Scrollbar */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_VerticalScrollbar() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_VerticalScrollbar");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UI.Scrollbar */
			void set_m_VerticalScrollbar(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_VerticalScrollbar");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UI.ScrollRect/ScrollbarVisibility */
			template <typename T = int> T m_HorizontalScrollbarVisibility() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_HorizontalScrollbarVisibility");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UI.ScrollRect/ScrollbarVisibility */
			void set_m_HorizontalScrollbarVisibility(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_HorizontalScrollbarVisibility");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UI.ScrollRect/ScrollbarVisibility */
			template <typename T = int> T m_VerticalScrollbarVisibility() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_VerticalScrollbarVisibility");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UI.ScrollRect/ScrollbarVisibility */
			void set_m_VerticalScrollbarVisibility(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_VerticalScrollbarVisibility");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T m_HorizontalScrollbarSpacing() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_HorizontalScrollbarSpacing");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set_m_HorizontalScrollbarSpacing(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_HorizontalScrollbarSpacing");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T m_VerticalScrollbarSpacing() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_VerticalScrollbarSpacing");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set_m_VerticalScrollbarSpacing(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_VerticalScrollbarSpacing");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UI.ScrollRect/ScrollRectEvent */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_OnValueChanged() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_OnValueChanged");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UI.ScrollRect/ScrollRectEvent */
			void set_m_OnValueChanged(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_OnValueChanged");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Vector2 */
			template <typename T = BNM::Structures::Unity::Vector2> T m_PointerStartLocalCursor() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_PointerStartLocalCursor");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Vector2 */
			void set_m_PointerStartLocalCursor(BNM::Structures::Unity::Vector2 value) {
				static BNM::Field<BNM::Structures::Unity::Vector2> __bnm__field__ = StaticClass().GetField("m_PointerStartLocalCursor");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Vector2 */
			template <typename T = BNM::Structures::Unity::Vector2> T m_ContentStartPosition() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ContentStartPosition");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Vector2 */
			void set_m_ContentStartPosition(BNM::Structures::Unity::Vector2 value) {
				static BNM::Field<BNM::Structures::Unity::Vector2> __bnm__field__ = StaticClass().GetField("m_ContentStartPosition");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.RectTransform */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_ViewRect() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ViewRect");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.RectTransform */
			void set_m_ViewRect(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_ViewRect");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Bounds */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_ContentBounds() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ContentBounds");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Bounds */
			void set_m_ContentBounds(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_ContentBounds");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Bounds */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_ViewBounds() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ViewBounds");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Bounds */
			void set_m_ViewBounds(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_ViewBounds");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Vector2 */
			template <typename T = BNM::Structures::Unity::Vector2> T m_Velocity() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Velocity");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Vector2 */
			void set_m_Velocity(BNM::Structures::Unity::Vector2 value) {
				static BNM::Field<BNM::Structures::Unity::Vector2> __bnm__field__ = StaticClass().GetField("m_Velocity");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_Dragging() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Dragging");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_Dragging(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_Dragging");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_Scrolling() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Scrolling");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_Scrolling(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_Scrolling");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Vector2 */
			template <typename T = BNM::Structures::Unity::Vector2> T m_PrevPosition() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_PrevPosition");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Vector2 */
			void set_m_PrevPosition(BNM::Structures::Unity::Vector2 value) {
				static BNM::Field<BNM::Structures::Unity::Vector2> __bnm__field__ = StaticClass().GetField("m_PrevPosition");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Bounds */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_PrevContentBounds() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_PrevContentBounds");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Bounds */
			void set_m_PrevContentBounds(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_PrevContentBounds");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Bounds */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_PrevViewBounds() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_PrevViewBounds");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Bounds */
			void set_m_PrevViewBounds(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_PrevViewBounds");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_HasRebuiltLayout() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_HasRebuiltLayout");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_HasRebuiltLayout(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_HasRebuiltLayout");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_HSliderExpand() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_HSliderExpand");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_HSliderExpand(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_HSliderExpand");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_VSliderExpand() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_VSliderExpand");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_VSliderExpand(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_VSliderExpand");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T m_HSliderHeight() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_HSliderHeight");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set_m_HSliderHeight(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_HSliderHeight");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T m_VSliderWidth() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_VSliderWidth");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set_m_VSliderWidth(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_VSliderWidth");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.RectTransform */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Rect() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Rect");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.RectTransform */
			void set_m_Rect(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Rect");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.RectTransform */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_HorizontalScrollbarRect() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_HorizontalScrollbarRect");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.RectTransform */
			void set_m_HorizontalScrollbarRect(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_HorizontalScrollbarRect");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.RectTransform */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_VerticalScrollbarRect() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_VerticalScrollbarRect");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.RectTransform */
			void set_m_VerticalScrollbarRect(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_VerticalScrollbarRect");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.DrivenRectTransformTracker */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Tracker() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Tracker");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.DrivenRectTransformTracker */
			void set_m_Tracker(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Tracker");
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
			
			/* @brief Orig Type: UnityEngine.RectTransform */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_content() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_content", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_content(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_content", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_horizontal() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_horizontal", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_horizontal(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_horizontal", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_vertical() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_vertical", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_vertical(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_vertical", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.UI.ScrollRect/MovementType */
			template <typename T = int> T get_movementType() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_movementType", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_movementType(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_movementType", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_elasticity() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_elasticity", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_elasticity(float $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_elasticity", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_inertia() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_inertia", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_inertia(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_inertia", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_decelerationRate() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_decelerationRate", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_decelerationRate(float $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_decelerationRate", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_scrollSensitivity() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_scrollSensitivity", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_scrollSensitivity(float $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_scrollSensitivity", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.RectTransform */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_viewport() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_viewport", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_viewport(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_viewport", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.UI.Scrollbar */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_horizontalScrollbar() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_horizontalScrollbar", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_horizontalScrollbar(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_horizontalScrollbar", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.UI.Scrollbar */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_verticalScrollbar() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_verticalScrollbar", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_verticalScrollbar(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_verticalScrollbar", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.UI.ScrollRect/ScrollbarVisibility */
			template <typename T = int> T get_horizontalScrollbarVisibility() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_horizontalScrollbarVisibility", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_horizontalScrollbarVisibility(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_horizontalScrollbarVisibility", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.UI.ScrollRect/ScrollbarVisibility */
			template <typename T = int> T get_verticalScrollbarVisibility() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_verticalScrollbarVisibility", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_verticalScrollbarVisibility(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_verticalScrollbarVisibility", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_horizontalScrollbarSpacing() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_horizontalScrollbarSpacing", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_horizontalScrollbarSpacing(float $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_horizontalScrollbarSpacing", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_verticalScrollbarSpacing() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_verticalScrollbarSpacing", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_verticalScrollbarSpacing(float $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_verticalScrollbarSpacing", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.UI.ScrollRect/ScrollRectEvent */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_onValueChanged() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_onValueChanged", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_onValueChanged(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_onValueChanged", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.RectTransform */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_viewRect() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_viewRect", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.Vector2 */
			template <typename T = BNM::Structures::Unity::Vector2> T get_velocity() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_velocity", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_velocity(BNM::Structures::Unity::Vector2 $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_velocity", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.RectTransform */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_rectTransform() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_rectTransform", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Rebuild(int executing) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Rebuild", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](executing);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T LayoutComplete() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LayoutComplete", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T GraphicUpdateComplete() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GraphicUpdateComplete", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UpdateCachedData() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateCachedData", 0);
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
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T IsActive() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsActive", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T EnsureLayoutHasRebuilt() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EnsureLayoutHasRebuilt", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T StopMovement() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StopMovement", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnScroll(BNM::IL2CPP::Il2CppObject* data) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnScroll", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](data);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnInitializePotentialDrag(BNM::IL2CPP::Il2CppObject* eventData) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnInitializePotentialDrag", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](eventData);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnBeginDrag(BNM::IL2CPP::Il2CppObject* eventData) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnBeginDrag", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](eventData);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnEndDrag(BNM::IL2CPP::Il2CppObject* eventData) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnEndDrag", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](eventData);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnDrag(BNM::IL2CPP::Il2CppObject* eventData) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDrag", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](eventData);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetContentAnchoredPosition(BNM::Structures::Unity::Vector2 position) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetContentAnchoredPosition", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](position);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T LateUpdate() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LateUpdate", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UpdatePrevData() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdatePrevData", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UpdateScrollbars(BNM::Structures::Unity::Vector2 offset) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateScrollbars", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](offset);
			}
			/* @brief Orig Type: UnityEngine.Vector2 */
			template <typename T = BNM::Structures::Unity::Vector2> T get_normalizedPosition() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_normalizedPosition", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_normalizedPosition(BNM::Structures::Unity::Vector2 $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_normalizedPosition", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_horizontalNormalizedPosition() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_horizontalNormalizedPosition", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_horizontalNormalizedPosition(float $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_horizontalNormalizedPosition", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_verticalNormalizedPosition() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_verticalNormalizedPosition", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_verticalNormalizedPosition(float $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_verticalNormalizedPosition", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetHorizontalNormalizedPosition(float $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetHorizontalNormalizedPosition", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetVerticalNormalizedPosition(float $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetVerticalNormalizedPosition", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetNormalizedPosition(float $value, int axis) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetNormalizedPosition", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value, axis);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T RubberDelta(float overStretching, float viewSize) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RubberDelta", 2);
				return __bnm__method__(overStretching, viewSize);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnRectTransformDimensionsChange() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnRectTransformDimensionsChange", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_hScrollingNeeded() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_hScrollingNeeded", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_vScrollingNeeded() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_vScrollingNeeded", 0);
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
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_minWidth() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_minWidth", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_preferredWidth() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_preferredWidth", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_flexibleWidth() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_flexibleWidth", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_minHeight() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_minHeight", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_preferredHeight() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_preferredHeight", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_flexibleHeight() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_flexibleHeight", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_layoutPriority() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_layoutPriority", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetLayoutHorizontal() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetLayoutHorizontal", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetLayoutVertical() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetLayoutVertical", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UpdateScrollbarVisibility() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateScrollbarVisibility", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T UpdateOneScrollbarVisibility(bool xScrollingNeeded, bool xAxisEnabled, int scrollbarVisibility, BNM::IL2CPP::Il2CppObject* scrollbar) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateOneScrollbarVisibility", 4);
				return __bnm__method__(xScrollingNeeded, xAxisEnabled, scrollbarVisibility, scrollbar);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UpdateScrollbarLayout() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateScrollbarLayout", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UpdateBounds() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateBounds", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T AdjustBounds(BNM::IL2CPP::Il2CppObject* viewBounds, BNM::IL2CPP::Il2CppObject* contentPivot, BNM::IL2CPP::Il2CppObject* contentSize, BNM::IL2CPP::Il2CppObject* contentPos) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AdjustBounds", 4);
				return __bnm__method__(viewBounds, contentPivot, contentSize, contentPos);
			}
			/* @brief Orig Type: UnityEngine.Bounds */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetBounds() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetBounds", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.Bounds */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T InternalGetBounds(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* corners, BNM::IL2CPP::Il2CppObject* viewWorldToLocalMatrix) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InternalGetBounds", 2);
				return __bnm__method__(corners, viewWorldToLocalMatrix);
			}
			/* @brief Orig Type: UnityEngine.Vector2 */
			template <typename T = BNM::Structures::Unity::Vector2> T CalculateOffset(BNM::Structures::Unity::Vector2 delta) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CalculateOffset", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](delta);
			}
			/* @brief Orig Type: UnityEngine.Vector2 */
			template <typename T = BNM::Structures::Unity::Vector2> static T InternalCalculateOffset(BNM::IL2CPP::Il2CppObject* viewBounds, BNM::IL2CPP::Il2CppObject* contentBounds, bool horizontal, bool vertical, int movementType, BNM::IL2CPP::Il2CppObject* delta) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InternalCalculateOffset", 6);
				return __bnm__method__(viewBounds, contentBounds, horizontal, vertical, movementType, delta);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetDirty() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetDirty", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetDirtyCaching() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetDirtyCaching", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.Transform */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T UnityEngine_UI_ICanvasElement_get_transform() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.UI.ICanvasElement.get_transform", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
