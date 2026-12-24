#pragma once
#include <BNMIncludes.hpp>

namespace Sirenix {
	namespace OdinInspector {
		class ButtonAttribute : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Sirenix.OdinInspector", "ButtonAttribute", BNM::Image("Sirenix.OdinInspector.Attributes.dll"));
			}
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T Name() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Name");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_Name(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("Name");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Sirenix.OdinInspector.ButtonStyle */
			template <typename T = int> T Style() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Style");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Sirenix.OdinInspector.ButtonStyle */
			void set_Style(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("Style");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T Expanded() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Expanded");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_Expanded(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("Expanded");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T DisplayParameters() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DisplayParameters");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_DisplayParameters(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("DisplayParameters");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T DirtyOnClick() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DirtyOnClick");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_DirtyOnClick(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("DirtyOnClick");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T $HasDefinedButtonHeight$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$HasDefinedButtonHeight$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_$HasDefinedButtonHeight$(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$HasDefinedButtonHeight$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T $HasDefinedIcon$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$HasDefinedIcon$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_$HasDefinedIcon$(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$HasDefinedIcon$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T $HasDefinedButtonIconAlignment$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$HasDefinedButtonIconAlignment$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_$HasDefinedButtonIconAlignment$(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$HasDefinedButtonIconAlignment$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T $HasDefinedButtonAlignment$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$HasDefinedButtonAlignment$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_$HasDefinedButtonAlignment$(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$HasDefinedButtonAlignment$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T $HasDefinedStretch$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$HasDefinedStretch$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_$HasDefinedStretch$(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$HasDefinedStretch$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T buttonHeight() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("buttonHeight");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_buttonHeight(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("buttonHeight");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T drawResult() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("drawResult");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_drawResult(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("drawResult");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T drawResultIsSet() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("drawResultIsSet");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_drawResultIsSet(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("drawResultIsSet");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T stretch() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("stretch");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_stretch(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("stretch");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Sirenix.OdinInspector.SdfIconType */
			template <typename T = int> T icon() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("icon");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Sirenix.OdinInspector.SdfIconType */
			void set_icon(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("icon");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T iconGetter() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("iconGetter");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_iconGetter(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("iconGetter");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Sirenix.OdinInspector.IconAlignment */
			template <typename T = int> T buttonIconAlignment() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("buttonIconAlignment");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Sirenix.OdinInspector.IconAlignment */
			void set_buttonIconAlignment(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("buttonIconAlignment");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T buttonAlignment() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("buttonAlignment");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set_buttonAlignment(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("buttonAlignment");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_ButtonHeight() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ButtonHeight", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_ButtonHeight(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ButtonHeight", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: Sirenix.OdinInspector.SdfIconType */
			template <typename T = int> T get_Icon() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Icon", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Icon(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Icon", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: Sirenix.OdinInspector.IconAlignment */
			template <typename T = int> T get_IconAlignment() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IconAlignment", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_IconAlignment(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_IconAlignment", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_ButtonAlignment() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ButtonAlignment", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_ButtonAlignment(float $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ButtonAlignment", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_Stretch() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Stretch", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Stretch(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Stretch", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_DrawResult(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_DrawResult", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_DrawResult() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_DrawResult", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_DrawResultIsSet() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_DrawResultIsSet", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_HasDefinedButtonHeight() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_HasDefinedButtonHeight", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_HasDefinedButtonHeight(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_HasDefinedButtonHeight", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_HasDefinedIcon() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_HasDefinedIcon", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_HasDefinedIcon(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_HasDefinedIcon", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_HasDefinedButtonIconAlignment() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_HasDefinedButtonIconAlignment", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_HasDefinedButtonIconAlignment(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_HasDefinedButtonIconAlignment", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_HasDefinedButtonAlignment() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_HasDefinedButtonAlignment", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_HasDefinedButtonAlignment(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_HasDefinedButtonAlignment", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_HasDefinedStretch() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_HasDefinedStretch", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_HasDefinedStretch(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_HasDefinedStretch", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			
		};
	}
}
