#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class SliderInt : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "SliderInt", BNM::Image("UnityEngine.UIElementsModule.dll"));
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
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T SliderLerpUnclamped(int a, int b, float interpolant) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SliderLerpUnclamped", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](a, b, interpolant);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T SliderNormalizeValue(int currentValue, int lowerValue, int higherValue) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SliderNormalizeValue", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](currentValue, lowerValue, higherValue);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T ParseStringToValue(BNM::Structures::Mono::String* stringValue) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ParseStringToValue", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](stringValue);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ComputeValueAndDirectionFromClick(float sliderLength, float dragElementLength, float dragElementPos, float dragElementLastPos) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ComputeValueAndDirectionFromClick", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](sliderLength, dragElementLength, dragElementPos, dragElementLastPos);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ComputeValueFromKey(int sliderKey, bool isShift) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ComputeValueFromKey", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](sliderKey, isShift);
			}
			
		};
	}
}
