#pragma once
#include <BNMIncludes.hpp>

namespace Sirenix {
	namespace OdinInspector {
		class ProgressBarAttribute : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Sirenix.OdinInspector", "ProgressBarAttribute", BNM::Image("Sirenix.OdinInspector.Attributes.dll"));
			}
			
			/* @brief Orig Type: System.Double */
			template <typename T = double> T Min() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Min");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Double */
			void set_Min(double value) {
				static BNM::Field<double> __bnm__field__ = StaticClass().GetField("Min");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Double */
			template <typename T = double> T Max() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Max");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Double */
			void set_Max(double value) {
				static BNM::Field<double> __bnm__field__ = StaticClass().GetField("Max");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T MinGetter() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MinGetter");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_MinGetter(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("MinGetter");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T MaxGetter() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MaxGetter");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_MaxGetter(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("MaxGetter");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T R() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("R");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set_R(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("R");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T G() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("G");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set_G(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("G");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T B() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("B");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set_B(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("B");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T Height() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Height");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_Height(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("Height");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T ColorGetter() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ColorGetter");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_ColorGetter(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("ColorGetter");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T BackgroundColorGetter() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("BackgroundColorGetter");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_BackgroundColorGetter(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("BackgroundColorGetter");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T Segmented() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Segmented");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_Segmented(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("Segmented");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T CustomValueStringGetter() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CustomValueStringGetter");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_CustomValueStringGetter(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("CustomValueStringGetter");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T drawValueLabel() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("drawValueLabel");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_drawValueLabel(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("drawValueLabel");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.TextAlignment */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T valueLabelAlignment() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("valueLabelAlignment");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.TextAlignment */
			void set_valueLabelAlignment(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("valueLabelAlignment");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T $DrawValueLabelHasValue$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$DrawValueLabelHasValue$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_$DrawValueLabelHasValue$(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$DrawValueLabelHasValue$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T $ValueLabelAlignmentHasValue$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$ValueLabelAlignmentHasValue$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_$ValueLabelAlignmentHasValue$(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$ValueLabelAlignmentHasValue$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_MinMember() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_MinMember", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_MinMember(BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_MinMember", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_MaxMember() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_MaxMember", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_MaxMember(BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_MaxMember", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_ColorMember() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ColorMember", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_ColorMember(BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ColorMember", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_BackgroundColorMember() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_BackgroundColorMember", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_BackgroundColorMember(BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_BackgroundColorMember", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_CustomValueStringMember() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CustomValueStringMember", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_CustomValueStringMember(BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_CustomValueStringMember", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_DrawValueLabel() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_DrawValueLabel", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_DrawValueLabel(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_DrawValueLabel", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_DrawValueLabelHasValue() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_DrawValueLabelHasValue", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_DrawValueLabelHasValue(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_DrawValueLabelHasValue", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.TextAlignment */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_ValueLabelAlignment() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ValueLabelAlignment", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_ValueLabelAlignment(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ValueLabelAlignment", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_ValueLabelAlignmentHasValue() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ValueLabelAlignmentHasValue", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_ValueLabelAlignmentHasValue(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ValueLabelAlignmentHasValue", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.Color */
			template <typename T = BNM::Structures::Unity::Color> T get_Color() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Color", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
