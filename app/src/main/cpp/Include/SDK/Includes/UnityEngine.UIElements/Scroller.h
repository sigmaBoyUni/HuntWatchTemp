#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class Scroller : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "Scroller", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			/* @brief Orig Type: System.Action`1<System.Single> */
			template <typename T = void* /*GENERICTYPE*/> T valueChanged() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("valueChanged");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Action`1<System.Single> */
			void set_valueChanged(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("valueChanged");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.Slider */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T $slider$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$slider$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.Slider */
			void set_$slider$(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$slider$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.RepeatButton */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T $lowButton$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$lowButton$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.RepeatButton */
			void set_$lowButton$(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$lowButton$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.RepeatButton */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T $highButton$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$highButton$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.RepeatButton */
			void set_$highButton$(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$highButton$");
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
			template <typename T = BNM::Structures::Mono::String*> static T sliderUssClassName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("sliderUssClassName");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_sliderUssClassName(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("sliderUssClassName");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T lowButtonUssClassName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("lowButtonUssClassName");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_lowButtonUssClassName(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("lowButtonUssClassName");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T highButtonUssClassName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("highButtonUssClassName");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_highButtonUssClassName(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("highButtonUssClassName");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T add_valueChanged(void* /*GENERICTYPE*/ $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_valueChanged", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T remove_valueChanged(void* /*GENERICTYPE*/ $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_valueChanged", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.Slider */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_slider() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_slider", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_slider(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_slider", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.RepeatButton */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_lowButton() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_lowButton", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_lowButton(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_lowButton", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.RepeatButton */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_highButton() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_highButton", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_highButton(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_highButton", 1);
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
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_lowValue() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_lowValue", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_lowValue(float $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_lowValue", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_highValue() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_highValue", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_highValue(float $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_highValue", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_direction(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_direction", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Adjust(float factor) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Adjust", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](factor);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnSliderValueChange(void* /*GENERICTYPE*/ evt) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnSliderValueChange", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](evt);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ScrollPageUp() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ScrollPageUp", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ScrollPageDown() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ScrollPageDown", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ScrollPageUp_1(float factor) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ScrollPageUp", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](factor);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ScrollPageDown_1(float factor) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ScrollPageDown", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](factor);
			}
			
		};
	}
}
