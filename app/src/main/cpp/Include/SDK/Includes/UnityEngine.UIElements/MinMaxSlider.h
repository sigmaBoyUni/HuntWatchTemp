#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class MinMaxSlider : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "MinMaxSlider", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			/* @brief Orig Type: UnityEngine.UIElements.VisualElement */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T $dragElement$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$dragElement$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.VisualElement */
			void set_$dragElement$(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$dragElement$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.VisualElement */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T $dragMinThumb$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$dragMinThumb$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.VisualElement */
			void set_$dragMinThumb$(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$dragMinThumb$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.VisualElement */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T $dragMaxThumb$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$dragMaxThumb$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.VisualElement */
			void set_$dragMaxThumb$(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$dragMaxThumb$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.ClampedDragger`1<System.Single> */
			template <typename T = void* /*GENERICTYPE*/> T $clampedDragger$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$clampedDragger$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.ClampedDragger`1<System.Single> */
			void set_$clampedDragger$(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("$clampedDragger$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Vector2 */
			template <typename T = BNM::Structures::Unity::Vector2> T m_DragElementStartPos() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_DragElementStartPos");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Vector2 */
			void set_m_DragElementStartPos(BNM::Structures::Unity::Vector2 value) {
				static BNM::Field<BNM::Structures::Unity::Vector2> __bnm__field__ = StaticClass().GetField("m_DragElementStartPos");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Vector2 */
			template <typename T = BNM::Structures::Unity::Vector2> T m_ValueStartPos() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ValueStartPos");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Vector2 */
			void set_m_ValueStartPos(BNM::Structures::Unity::Vector2 value) {
				static BNM::Field<BNM::Structures::Unity::Vector2> __bnm__field__ = StaticClass().GetField("m_ValueStartPos");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Rect */
			template <typename T = BNM::Structures::Unity::Rect> T m_DragMinThumbRect() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_DragMinThumbRect");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Rect */
			void set_m_DragMinThumbRect(BNM::Structures::Unity::Rect value) {
				static BNM::Field<BNM::Structures::Unity::Rect> __bnm__field__ = StaticClass().GetField("m_DragMinThumbRect");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Rect */
			template <typename T = BNM::Structures::Unity::Rect> T m_DragMaxThumbRect() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_DragMaxThumbRect");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Rect */
			void set_m_DragMaxThumbRect(BNM::Structures::Unity::Rect value) {
				static BNM::Field<BNM::Structures::Unity::Rect> __bnm__field__ = StaticClass().GetField("m_DragMaxThumbRect");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.MinMaxSlider/DragState */
			template <typename T = int> T m_DragState() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_DragState");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.MinMaxSlider/DragState */
			void set_m_DragState(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_DragState");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T m_MinLimit() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_MinLimit");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set_m_MinLimit(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_MinLimit");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T m_MaxLimit() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_MaxLimit");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set_m_MaxLimit(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_MaxLimit");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T ussClassName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ussClassName");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_ussClassName(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("ussClassName");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T labelUssClassName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("labelUssClassName");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_labelUssClassName(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("labelUssClassName");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T inputUssClassName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("inputUssClassName");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_inputUssClassName(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("inputUssClassName");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T trackerUssClassName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("trackerUssClassName");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_trackerUssClassName(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("trackerUssClassName");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T draggerUssClassName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("draggerUssClassName");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_draggerUssClassName(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("draggerUssClassName");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T minThumbUssClassName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("minThumbUssClassName");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_minThumbUssClassName(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("minThumbUssClassName");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T maxThumbUssClassName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("maxThumbUssClassName");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_maxThumbUssClassName(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("maxThumbUssClassName");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: UnityEngine.UIElements.VisualElement */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_dragElement() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_dragElement", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_dragElement(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_dragElement", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.VisualElement */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_dragMinThumb() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_dragMinThumb", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_dragMinThumb(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_dragMinThumb", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.VisualElement */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_dragMaxThumb() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_dragMaxThumb", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_dragMaxThumb(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_dragMaxThumb", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.ClampedDragger`1<System.Single> */
			template <typename T = void* /*GENERICTYPE*/> T get_clampedDragger() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_clampedDragger", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_clampedDragger(void* /*GENERICTYPE*/ $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_clampedDragger", 1);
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
			/* @brief Orig Type: UnityEngine.Vector2 */
			template <typename T = BNM::Structures::Unity::Vector2> T get_value() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_value", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_value(BNM::Structures::Unity::Vector2 $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_value", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetValueWithoutNotify(BNM::Structures::Unity::Vector2 newValue) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetValueWithoutNotify", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](newValue);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_lowLimit() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_lowLimit", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_lowLimit(float $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_lowLimit", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_highLimit() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_highLimit", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_highLimit(float $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_highLimit", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.Vector2 */
			template <typename T = BNM::Structures::Unity::Vector2> T ClampValues(BNM::Structures::Unity::Vector2 valueToClamp) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClampValues", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](valueToClamp);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UpdateDragElementPosition(BNM::IL2CPP::Il2CppObject* evt) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateDragElementPosition", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](evt);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UpdateDragElementPosition_1() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateDragElementPosition", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T SliderLerpUnclamped(float a, float b, float interpolant) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SliderLerpUnclamped", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](a, b, interpolant);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T SliderNormalizeValue(float currentValue, float lowerValue, float higherValue) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SliderNormalizeValue", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](currentValue, lowerValue, higherValue);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T ComputeValueFromPosition(float positionToConvert) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ComputeValueFromPosition", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](positionToConvert);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ExecuteDefaultAction(BNM::IL2CPP::Il2CppObject* evt) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ExecuteDefaultAction", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](evt);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetSliderValueFromDrag() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetSliderValueFromDrag", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetSliderValueFromClick() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetSliderValueFromClick", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ComputeValueDragStateNoThumb(float lowLimitPosition, float highLimitPosition, float dragElementPos) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ComputeValueDragStateNoThumb", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](lowLimitPosition, highLimitPosition, dragElementPos);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ComputeValueFromDraggingThumb(float dragElementStartPos, float dragElementEndPos) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ComputeValueFromDraggingThumb", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](dragElementStartPos, dragElementEndPos);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UpdateMixedValueContent() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateMixedValueContent", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
