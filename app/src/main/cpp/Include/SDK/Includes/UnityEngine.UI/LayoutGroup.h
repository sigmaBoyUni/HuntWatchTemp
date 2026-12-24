#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UI {
		class LayoutGroup : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UI", "LayoutGroup", BNM::Image("UnityEngine.UI.dll"));
			}
			
			/* @brief Orig Type: UnityEngine.RectOffset */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Padding() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Padding");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.RectOffset */
			void set_m_Padding(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Padding");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.TextAnchor */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_ChildAlignment() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ChildAlignment");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.TextAnchor */
			void set_m_ChildAlignment(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_ChildAlignment");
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
			/* @brief Orig Type: UnityEngine.Vector2 */
			template <typename T = BNM::Structures::Unity::Vector2> T m_TotalMinSize() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_TotalMinSize");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Vector2 */
			void set_m_TotalMinSize(BNM::Structures::Unity::Vector2 value) {
				static BNM::Field<BNM::Structures::Unity::Vector2> __bnm__field__ = StaticClass().GetField("m_TotalMinSize");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Vector2 */
			template <typename T = BNM::Structures::Unity::Vector2> T m_TotalPreferredSize() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_TotalPreferredSize");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Vector2 */
			void set_m_TotalPreferredSize(BNM::Structures::Unity::Vector2 value) {
				static BNM::Field<BNM::Structures::Unity::Vector2> __bnm__field__ = StaticClass().GetField("m_TotalPreferredSize");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Vector2 */
			template <typename T = BNM::Structures::Unity::Vector2> T m_TotalFlexibleSize() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_TotalFlexibleSize");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Vector2 */
			void set_m_TotalFlexibleSize(BNM::Structures::Unity::Vector2 value) {
				static BNM::Field<BNM::Structures::Unity::Vector2> __bnm__field__ = StaticClass().GetField("m_TotalFlexibleSize");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.RectTransform> */
			template <typename T = void* /*GENERICTYPE*/> T m_RectChildren() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_RectChildren");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.RectTransform> */
			void set_m_RectChildren(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_RectChildren");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: UnityEngine.RectOffset */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_padding() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_padding", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_padding(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_padding", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.TextAnchor */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_childAlignment() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_childAlignment", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_childAlignment(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_childAlignment", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.RectTransform */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_rectTransform() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_rectTransform", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.RectTransform> */
			template <typename T = void* /*GENERICTYPE*/> T get_rectChildren() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_rectChildren", 0);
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
			template <typename T = void> T OnDidApplyAnimationProperties() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDidApplyAnimationProperties", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T GetTotalMinSize(int axis) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTotalMinSize", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](axis);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T GetTotalPreferredSize(int axis) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTotalPreferredSize", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](axis);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T GetTotalFlexibleSize(int axis) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTotalFlexibleSize", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](axis);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T GetStartOffset(int axis, float requiredSpaceWithoutPadding) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetStartOffset", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](axis, requiredSpaceWithoutPadding);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T GetAlignmentOnAxis(int axis) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAlignmentOnAxis", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](axis);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetLayoutInputForAxis(float totalMin, float totalPreferred, float totalFlexible, int axis) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetLayoutInputForAxis", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](totalMin, totalPreferred, totalFlexible, axis);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetChildAlongAxis(BNM::IL2CPP::Il2CppObject* rect, int axis, float pos) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetChildAlongAxis", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](rect, axis, pos);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetChildAlongAxisWithScale(BNM::IL2CPP::Il2CppObject* rect, int axis, float pos, float scaleFactor) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetChildAlongAxisWithScale", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](rect, axis, pos, scaleFactor);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetChildAlongAxis_1(BNM::IL2CPP::Il2CppObject* rect, int axis, float pos, float size) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetChildAlongAxis", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](rect, axis, pos, size);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetChildAlongAxisWithScale_1(BNM::IL2CPP::Il2CppObject* rect, int axis, float pos, float size, float scaleFactor) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetChildAlongAxisWithScale", 5);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](rect, axis, pos, size, scaleFactor);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_isRootLayoutGroup() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_isRootLayoutGroup", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnRectTransformDimensionsChange() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnRectTransformDimensionsChange", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnTransformChildrenChanged() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnTransformChildrenChanged", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetProperty(void* currentValue, void* newValue) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetProperty", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](currentValue, newValue);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetDirty() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetDirty", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Collections.IEnumerator */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T DelayedSetDirty(BNM::IL2CPP::Il2CppObject* rectTransform) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DelayedSetDirty", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](rectTransform);
			}
			
		};
	}
}
