#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UI {
		class Slider : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UI", "Slider", BNM::Image("UnityEngine.UI.dll"));
			}
			
			/* @brief Orig Type: UnityEngine.RectTransform */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_FillRect() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_FillRect");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.RectTransform */
			void set_m_FillRect(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_FillRect");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.RectTransform */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_HandleRect() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_HandleRect");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.RectTransform */
			void set_m_HandleRect(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_HandleRect");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UI.Slider/Direction */
			template <typename T = int> T m_Direction() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Direction");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UI.Slider/Direction */
			void set_m_Direction(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_Direction");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T m_MinValue() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_MinValue");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set_m_MinValue(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_MinValue");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T m_MaxValue() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_MaxValue");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set_m_MaxValue(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_MaxValue");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_WholeNumbers() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_WholeNumbers");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_WholeNumbers(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_WholeNumbers");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T m_Value() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Value");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set_m_Value(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_Value");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UI.Slider/SliderEvent */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_OnValueChanged() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_OnValueChanged");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UI.Slider/SliderEvent */
			void set_m_OnValueChanged(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_OnValueChanged");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UI.Image */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_FillImage() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_FillImage");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UI.Image */
			void set_m_FillImage(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_FillImage");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Transform */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_FillTransform() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_FillTransform");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Transform */
			void set_m_FillTransform(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_FillTransform");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.RectTransform */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_FillContainerRect() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_FillContainerRect");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.RectTransform */
			void set_m_FillContainerRect(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_FillContainerRect");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Transform */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_HandleTransform() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_HandleTransform");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Transform */
			void set_m_HandleTransform(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_HandleTransform");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.RectTransform */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_HandleContainerRect() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_HandleContainerRect");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.RectTransform */
			void set_m_HandleContainerRect(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_HandleContainerRect");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Vector2 */
			template <typename T = BNM::Structures::Unity::Vector2> T m_Offset() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Offset");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Vector2 */
			void set_m_Offset(BNM::Structures::Unity::Vector2 value) {
				static BNM::Field<BNM::Structures::Unity::Vector2> __bnm__field__ = StaticClass().GetField("m_Offset");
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
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_DelayedUpdateVisuals() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_DelayedUpdateVisuals");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_DelayedUpdateVisuals(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_DelayedUpdateVisuals");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: UnityEngine.RectTransform */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_fillRect() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_fillRect", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_fillRect(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_fillRect", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.RectTransform */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_handleRect() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_handleRect", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_handleRect(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_handleRect", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.UI.Slider/Direction */
			template <typename T = int> T get_direction() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_direction", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_direction(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_direction", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_minValue() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_minValue", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_minValue(float $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_minValue", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_maxValue() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_maxValue", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_maxValue(float $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_maxValue", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_wholeNumbers() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_wholeNumbers", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_wholeNumbers(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_wholeNumbers", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_value() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_value", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_value(float $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_value", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetValueWithoutNotify(float input) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetValueWithoutNotify", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](input);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_normalizedValue() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_normalizedValue", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_normalizedValue(float $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_normalizedValue", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.UI.Slider/SliderEvent */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_onValueChanged() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_onValueChanged", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_onValueChanged(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_onValueChanged", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_stepSize() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_stepSize", 0);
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
			template <typename T = void> T Update() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnDidApplyAnimationProperties() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDidApplyAnimationProperties", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UpdateCachedReferences() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateCachedReferences", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T ClampValue(float input) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClampValue", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](input);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Set(float input, bool sendCallback) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Set", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](input, sendCallback);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnRectTransformDimensionsChange() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnRectTransformDimensionsChange", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.UI.Slider/Axis */
			template <typename T = int> T get_axis() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_axis", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_reverseValue() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_reverseValue", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UpdateVisuals() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateVisuals", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UpdateDrag(BNM::IL2CPP::Il2CppObject* eventData, BNM::IL2CPP::Il2CppObject* cam) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateDrag", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](eventData, cam);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T MayDrag(BNM::IL2CPP::Il2CppObject* eventData) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MayDrag", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](eventData);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnPointerDown(BNM::IL2CPP::Il2CppObject* eventData) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnPointerDown", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](eventData);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnDrag(BNM::IL2CPP::Il2CppObject* eventData) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDrag", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](eventData);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnMove(BNM::IL2CPP::Il2CppObject* eventData) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnMove", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](eventData);
			}
			/* @brief Orig Type: UnityEngine.UI.Selectable */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T FindSelectableOnLeft() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindSelectableOnLeft", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.UI.Selectable */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T FindSelectableOnRight() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindSelectableOnRight", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.UI.Selectable */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T FindSelectableOnUp() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindSelectableOnUp", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.UI.Selectable */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T FindSelectableOnDown() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindSelectableOnDown", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnInitializePotentialDrag(BNM::IL2CPP::Il2CppObject* eventData) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnInitializePotentialDrag", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](eventData);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetDirection(int direction, bool includeRectLayouts) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetDirection", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](direction, includeRectLayouts);
			}
			/* @brief Orig Type: UnityEngine.Transform */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T UnityEngine_UI_ICanvasElement_get_transform() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.UI.ICanvasElement.get_transform", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
