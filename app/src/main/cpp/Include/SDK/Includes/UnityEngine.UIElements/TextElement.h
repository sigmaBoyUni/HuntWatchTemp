#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class TextElement : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "TextElement", BNM::Image("UnityEngine.UIElementsModule.dll"));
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
			/* @brief Orig Type: UnityEngine.UIElements.ITextHandle */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_TextHandle() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_TextHandle");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.ITextHandle */
			void set_m_TextHandle(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_TextHandle");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T maxTextVertices() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("maxTextVertices");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_maxTextVertices(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("maxTextVertices");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T m_Text() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Text");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_m_Text(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("m_Text");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_EnableRichText() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_EnableRichText");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_EnableRichText(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_EnableRichText");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_DisplayTooltipWhenElided() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_DisplayTooltipWhenElided");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_DisplayTooltipWhenElided(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_DisplayTooltipWhenElided");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T $isElided$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$isElided$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_$isElided$(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$isElided$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T k_EllipsisText() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_EllipsisText");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_k_EllipsisText(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("k_EllipsisText");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_WasElided() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_WasElided");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_WasElided(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_WasElided");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_UpdateTextParams() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_UpdateTextParams");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_UpdateTextParams(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_UpdateTextParams");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.MeshGenerationContextUtils/TextParams */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_TextParams() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_TextParams");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.MeshGenerationContextUtils/TextParams */
			void set_m_TextParams(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_TextParams");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T m_PreviousTextParamsHashCode() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_PreviousTextParamsHashCode");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_m_PreviousTextParamsHashCode(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_PreviousTextParamsHashCode");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: UnityEngine.UIElements.ITextHandle */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_textHandle() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_textHandle", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_textHandle(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_textHandle", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T HandleEvent(BNM::IL2CPP::Il2CppObject* evt) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleEvent", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](evt);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnGeometryChanged(BNM::IL2CPP::Il2CppObject* e) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnGeometryChanged", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](e);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_text() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_text", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_text(BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_text", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_enableRichText() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_enableRichText", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_enableRichText(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_enableRichText", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_displayTooltipWhenElided() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_displayTooltipWhenElided", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_displayTooltipWhenElided(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_displayTooltipWhenElided", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_isElided() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_isElided", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_isElided(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_isElided", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnGenerateVisualContent(BNM::IL2CPP::Il2CppObject* mgc) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnGenerateVisualContent", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](mgc);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T ElideText(BNM::Structures::Mono::String* drawText, BNM::Structures::Mono::String* ellipsisText, float width, int textOverflowPosition) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ElideText", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](drawText, ellipsisText, width, textOverflowPosition);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UpdateTooltip() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateTooltip", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UpdateVisibleText() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateVisibleText", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ShouldElide() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ShouldElide", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T TextLibraryCanElide() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TextLibraryCanElide", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.Vector2 */
			template <typename T = BNM::Structures::Unity::Vector2> T MeasureTextSize(BNM::Structures::Mono::String* textToMeasure, float width, int widthMode, float height, int heightMode) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MeasureTextSize", 5);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](textToMeasure, width, widthMode, height, heightMode);
			}
			/* @brief Orig Type: UnityEngine.Vector2 */
			template <typename T = BNM::Structures::Unity::Vector2> T DoMeasure(float desiredWidth, int widthMode, float desiredHeight, int heightMode) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DoMeasure", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](desiredWidth, widthMode, desiredHeight, heightMode);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T UnityEngine_UIElements_INotifyValueChangedSystem_String_get_value() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.UIElements.INotifyValueChanged<System.String>.get_value", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UnityEngine_UIElements_INotifyValueChangedSystem_String_set_value(BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.UIElements.INotifyValueChanged<System.String>.set_value", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UnityEngine_UIElements_INotifyValueChangedSystem_String_SetValueWithoutNotify(BNM::Structures::Mono::String* newValue) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.UIElements.INotifyValueChanged<System.String>.SetValueWithoutNotify", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](newValue);
			}
			
		};
	}
}
