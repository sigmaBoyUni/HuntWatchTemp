#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class BaseSlider$1 : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "BaseSlider`1", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			/* @brief Orig Type: UnityEngine.UIElements.VisualElement */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T $dragContainer$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$dragContainer$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.VisualElement */
			void set_$dragContainer$(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$dragContainer$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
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
			template <typename T = BNM::IL2CPP::Il2CppObject*> T $dragBorderElement$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$dragBorderElement$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.VisualElement */
			void set_$dragBorderElement$(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$dragBorderElement$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.TextField */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T $inputTextField$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$inputTextField$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.TextField */
			void set_$inputTextField$(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$inputTextField$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: TValueType */
			template <typename T = void*> T m_LowValue() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_LowValue");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: TValueType */
			void set_m_LowValue(void* value) {
				static BNM::Field<void*> __bnm__field__ = StaticClass().GetField("m_LowValue");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: TValueType */
			template <typename T = void*> T m_HighValue() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_HighValue");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: TValueType */
			void set_m_HighValue(void* value) {
				static BNM::Field<void*> __bnm__field__ = StaticClass().GetField("m_HighValue");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T m_PageSize() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_PageSize");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set_m_PageSize(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_PageSize");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_ShowInputField() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ShowInputField");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_ShowInputField(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_ShowInputField");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T $clamped$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$clamped$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_$clamped$(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$clamped$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.ClampedDragger`1<TValueType> */
			template <typename T = void* /*GENERICTYPE*/> T $clampedDragger$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$clampedDragger$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.ClampedDragger`1<TValueType> */
			void set_$clampedDragger$(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("$clampedDragger$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Rect */
			template <typename T = BNM::Structures::Unity::Rect> T m_DragElementStartPos() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_DragElementStartPos");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Rect */
			void set_m_DragElementStartPos(BNM::Structures::Unity::Rect value) {
				static BNM::Field<BNM::Structures::Unity::Rect> __bnm__field__ = StaticClass().GetField("m_DragElementStartPos");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.SliderDirection */
			template <typename T = int> T m_Direction() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Direction");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.SliderDirection */
			void set_m_Direction(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_Direction");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_Inverted() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Inverted");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_Inverted(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_Inverted");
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
			template <typename T = BNM::Structures::Mono::String*> static T horizontalVariantUssClassName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("horizontalVariantUssClassName");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_horizontalVariantUssClassName(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("horizontalVariantUssClassName");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T verticalVariantUssClassName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("verticalVariantUssClassName");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_verticalVariantUssClassName(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("verticalVariantUssClassName");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T dragContainerUssClassName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("dragContainerUssClassName");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_dragContainerUssClassName(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("dragContainerUssClassName");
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
			template <typename T = BNM::Structures::Mono::String*> static T draggerBorderUssClassName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("draggerBorderUssClassName");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_draggerBorderUssClassName(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("draggerBorderUssClassName");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T textFieldClassName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("textFieldClassName");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_textFieldClassName(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("textFieldClassName");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: UnityEngine.UIElements.VisualElement */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_dragContainer() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_dragContainer", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_dragContainer(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_dragContainer", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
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
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_dragBorderElement() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_dragBorderElement", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_dragBorderElement(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_dragBorderElement", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.TextField */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_inputTextField() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_inputTextField", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_inputTextField(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_inputTextField", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: TValueType */
			template <typename T = void*> T get_lowValue() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_lowValue", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_lowValue(void* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_lowValue", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: TValueType */
			template <typename T = void*> T get_highValue() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_highValue", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_highValue(void* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_highValue", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetHighValueWithoutNotify(void* newHighValue) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetHighValueWithoutNotify", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](newHighValue);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_pageSize() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_pageSize", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_pageSize(float $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_pageSize", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_showInputField() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_showInputField", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_showInputField(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_showInputField", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_clamped() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_clamped", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_clamped(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_clamped", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.ClampedDragger`1<TValueType> */
			template <typename T = void* /*GENERICTYPE*/> T get_clampedDragger() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_clampedDragger", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_clampedDragger(void* /*GENERICTYPE*/ $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_clampedDragger", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: TValueType */
			template <typename T = void*> T Clamp(void* $value, void* lowBound, void* highBound) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Clamp", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value, lowBound, highBound);
			}
			/* @brief Orig Type: TValueType */
			template <typename T = void*> T GetClampedValue(void* newValue) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetClampedValue", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](newValue);
			}
			/* @brief Orig Type: TValueType */
			template <typename T = void*> T get_value() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_value", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_value(void* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_value", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetValueWithoutNotify(void* newValue) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetValueWithoutNotify", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](newValue);
			}
			/* @brief Orig Type: UnityEngine.UIElements.SliderDirection */
			template <typename T = int> T get_direction() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_direction", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_direction(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_direction", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_inverted() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_inverted", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_inverted(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_inverted", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T GetClosestPowerOfTen(float positiveNumber) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetClosestPowerOfTen", 1);
				return __bnm__method__(positiveNumber);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T RoundToMultipleOf(float $value, float roundingValue) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RoundToMultipleOf", 2);
				return __bnm__method__($value, roundingValue);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ClampValue() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClampValue", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: TValueType */
			template <typename T = void*> T SliderLerpUnclamped(void* a, void* b, float interpolant) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SliderLerpUnclamped", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](a, b, interpolant);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T SliderNormalizeValue(void* currentValue, void* lowerValue, void* higherValue) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SliderNormalizeValue", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](currentValue, lowerValue, higherValue);
			}
			/* @brief Orig Type: TValueType */
			template <typename T = void*> T ParseStringToValue(BNM::Structures::Mono::String* stringValue) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ParseStringToValue", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](stringValue);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ComputeValueFromKey(int sliderKey, bool isShift) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ComputeValueFromKey", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](sliderKey, isShift);
			}
			/* @brief Orig Type: TValueType */
			template <typename T = void*> T SliderLerpDirectionalUnclamped(void* a, void* b, float positionInterpolant) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SliderLerpDirectionalUnclamped", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](a, b, positionInterpolant);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetSliderValueFromDrag() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetSliderValueFromDrag", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ComputeValueAndDirectionFromDrag(float sliderLength, float dragElementLength, float dragElementPos) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ComputeValueAndDirectionFromDrag", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](sliderLength, dragElementLength, dragElementPos);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetSliderValueFromClick() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetSliderValueFromClick", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnKeyDown(BNM::IL2CPP::Il2CppObject* evt) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnKeyDown", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](evt);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ComputeValueAndDirectionFromClick(float sliderLength, float dragElementLength, float dragElementPos, float dragElementLastPos) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ComputeValueAndDirectionFromClick", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](sliderLength, dragElementLength, dragElementPos, dragElementLastPos);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T AdjustDragElement(float factor) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AdjustDragElement", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](factor);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UpdateDragElementPosition(BNM::IL2CPP::Il2CppObject* evt) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateDragElementPosition", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](evt);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnViewDataReady() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnViewDataReady", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T SameValues(float a, float b, float epsilon) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SameValues", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](a, b, epsilon);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UpdateDragElementPosition_1() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateDragElementPosition", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ExecuteDefaultAction(BNM::IL2CPP::Il2CppObject* evt) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ExecuteDefaultAction", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](evt);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UpdateTextFieldVisibility() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateTextFieldVisibility", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UpdateTextFieldValue() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateTextFieldValue", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnTextFieldFocusOut(BNM::IL2CPP::Il2CppObject* evt) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnTextFieldFocusOut", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](evt);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnTextFieldValueChange(void* /*GENERICTYPE*/ evt) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnTextFieldValueChange", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](evt);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UpdateMixedValueContent() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateMixedValueContent", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
