#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class InlineStyleAccess : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "InlineStyleAccess", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			/* @brief Orig Type: UnityEngine.UIElements.StyleSheets.StylePropertyReader */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_StylePropertyReader() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_StylePropertyReader");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.StyleSheets.StylePropertyReader */
			static void set_s_StylePropertyReader(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_StylePropertyReader");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.UIElements.StyleSheets.StyleValueManaged> */
			template <typename T = void* /*GENERICTYPE*/> T m_ValuesManaged() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ValuesManaged");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.UIElements.StyleSheets.StyleValueManaged> */
			void set_m_ValuesManaged(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_ValuesManaged");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.VisualElement */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T $ve$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$ve$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.VisualElement */
			void set_$ve$(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$ve$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_HasInlineCursor() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_HasInlineCursor");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_HasInlineCursor(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_HasInlineCursor");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.StyleCursor */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_InlineCursor() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_InlineCursor");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.StyleCursor */
			void set_m_InlineCursor(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_InlineCursor");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_HasInlineTextShadow() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_HasInlineTextShadow");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_HasInlineTextShadow(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_HasInlineTextShadow");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.StyleTextShadow */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_InlineTextShadow() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_InlineTextShadow");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.StyleTextShadow */
			void set_m_InlineTextShadow(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_InlineTextShadow");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_HasInlineTransformOrigin() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_HasInlineTransformOrigin");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_HasInlineTransformOrigin(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_HasInlineTransformOrigin");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.StyleTransformOrigin */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_InlineTransformOrigin() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_InlineTransformOrigin");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.StyleTransformOrigin */
			void set_m_InlineTransformOrigin(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_InlineTransformOrigin");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_HasInlineTranslate() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_HasInlineTranslate");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_HasInlineTranslate(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_HasInlineTranslate");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.StyleTranslate */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_InlineTranslateOperation() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_InlineTranslateOperation");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.StyleTranslate */
			void set_m_InlineTranslateOperation(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_InlineTranslateOperation");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_HasInlineRotate() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_HasInlineRotate");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_HasInlineRotate(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_HasInlineRotate");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.StyleRotate */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_InlineRotateOperation() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_InlineRotateOperation");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.StyleRotate */
			void set_m_InlineRotateOperation(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_InlineRotateOperation");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_HasInlineScale() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_HasInlineScale");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_HasInlineScale(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_HasInlineScale");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.StyleScale */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_InlineScale() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_InlineScale");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.StyleScale */
			void set_m_InlineScale(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_InlineScale");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.InlineStyleAccess/InlineRule */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_InlineRule() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_InlineRule");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.InlineStyleAccess/InlineRule */
			void set_m_InlineRule(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_InlineRule");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: UnityEngine.UIElements.VisualElement */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_ve() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ve", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_ve(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ve", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Finalize() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Finalize", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetInlineRule(BNM::IL2CPP::Il2CppObject* sheet, BNM::IL2CPP::Il2CppObject* rule) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetInlineRule", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](sheet, rule);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T IsValueSet(int id) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsValueSet", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](id);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ApplyInlineStyles(BNM::IL2CPP::Il2CppObject* computedStyle) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ApplyInlineStyles", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](computedStyle);
			}
			/* @brief Orig Type: UnityEngine.UIElements.StyleCursor */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T UnityEngine_UIElements_IStyle_get_cursor() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.UIElements.IStyle.get_cursor", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.UIElements.StyleTextShadow */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T UnityEngine_UIElements_IStyle_get_textShadow() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.UIElements.IStyle.get_textShadow", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.UIElements.StyleTransformOrigin */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T UnityEngine_UIElements_IStyle_get_transformOrigin() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.UIElements.IStyle.get_transformOrigin", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.UIElements.StyleTranslate */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T UnityEngine_UIElements_IStyle_get_translate() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.UIElements.IStyle.get_translate", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UnityEngine_UIElements_IStyle_set_translate(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.UIElements.IStyle.set_translate", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.StyleRotate */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T UnityEngine_UIElements_IStyle_get_rotate() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.UIElements.IStyle.get_rotate", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.UIElements.StyleScale */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T UnityEngine_UIElements_IStyle_get_scale() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.UIElements.IStyle.get_scale", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T SetStyleValue(int id, BNM::IL2CPP::Il2CppObject* inlineValue) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetStyleValue", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](id, inlineValue);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T SetStyleValue_1(int id, BNM::IL2CPP::Il2CppObject* inlineValue) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetStyleValue", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](id, inlineValue);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T SetStyleValue_2(int id, BNM::IL2CPP::Il2CppObject* inlineValue) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetStyleValue", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](id, inlineValue);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T SetStyleValue_3(int id, void* /*GENERICTYPE*/ inlineValue) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetStyleValue", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](id, inlineValue);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T SetInlineTranslate(BNM::IL2CPP::Il2CppObject* inlineValue) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetInlineTranslate", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](inlineValue);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ApplyStyleTranslate(BNM::IL2CPP::Il2CppObject* translate) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ApplyStyleTranslate", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](translate);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ApplyStyleValue(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ApplyStyleValue", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T RemoveInlineStyle(int id) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveInlineStyle", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](id);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ApplyFromComputedStyle(int id, BNM::IL2CPP::Il2CppObject* newStyle) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ApplyFromComputedStyle", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](id, newStyle);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T TryGetInlineCursor(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryGetInlineCursor", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T TryGetInlineTextShadow(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryGetInlineTextShadow", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T TryGetInlineTransformOrigin(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryGetInlineTransformOrigin", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T TryGetInlineTranslate(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryGetInlineTranslate", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T TryGetInlineRotate(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryGetInlineRotate", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T TryGetInlineScale(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryGetInlineScale", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UnityEngine_UIElements_IStyle_set_backgroundColor(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.UIElements.IStyle.set_backgroundColor", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UnityEngine_UIElements_IStyle_set_borderBottomColor(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.UIElements.IStyle.set_borderBottomColor", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UnityEngine_UIElements_IStyle_set_borderBottomLeftRadius(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.UIElements.IStyle.set_borderBottomLeftRadius", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UnityEngine_UIElements_IStyle_set_borderBottomRightRadius(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.UIElements.IStyle.set_borderBottomRightRadius", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UnityEngine_UIElements_IStyle_set_borderBottomWidth(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.UIElements.IStyle.set_borderBottomWidth", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UnityEngine_UIElements_IStyle_set_borderLeftColor(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.UIElements.IStyle.set_borderLeftColor", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UnityEngine_UIElements_IStyle_set_borderLeftWidth(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.UIElements.IStyle.set_borderLeftWidth", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UnityEngine_UIElements_IStyle_set_borderRightColor(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.UIElements.IStyle.set_borderRightColor", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UnityEngine_UIElements_IStyle_set_borderRightWidth(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.UIElements.IStyle.set_borderRightWidth", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UnityEngine_UIElements_IStyle_set_borderTopColor(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.UIElements.IStyle.set_borderTopColor", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UnityEngine_UIElements_IStyle_set_borderTopLeftRadius(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.UIElements.IStyle.set_borderTopLeftRadius", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UnityEngine_UIElements_IStyle_set_borderTopRightRadius(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.UIElements.IStyle.set_borderTopRightRadius", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UnityEngine_UIElements_IStyle_set_borderTopWidth(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.UIElements.IStyle.set_borderTopWidth", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UnityEngine_UIElements_IStyle_set_bottom(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.UIElements.IStyle.set_bottom", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UnityEngine_UIElements_IStyle_set_color(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.UIElements.IStyle.set_color", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.StyleEnum`1<UnityEngine.UIElements.DisplayStyle> */
			template <typename T = void* /*GENERICTYPE*/> T UnityEngine_UIElements_IStyle_get_display() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.UIElements.IStyle.get_display", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UnityEngine_UIElements_IStyle_set_display(void* /*GENERICTYPE*/ $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.UIElements.IStyle.set_display", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UnityEngine_UIElements_IStyle_set_flexBasis(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.UIElements.IStyle.set_flexBasis", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UnityEngine_UIElements_IStyle_set_flexDirection(void* /*GENERICTYPE*/ $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.UIElements.IStyle.set_flexDirection", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UnityEngine_UIElements_IStyle_set_flexGrow(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.UIElements.IStyle.set_flexGrow", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UnityEngine_UIElements_IStyle_set_flexShrink(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.UIElements.IStyle.set_flexShrink", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UnityEngine_UIElements_IStyle_set_fontSize(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.UIElements.IStyle.set_fontSize", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.StyleLength */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T UnityEngine_UIElements_IStyle_get_height() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.UIElements.IStyle.get_height", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UnityEngine_UIElements_IStyle_set_height(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.UIElements.IStyle.set_height", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UnityEngine_UIElements_IStyle_set_left(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.UIElements.IStyle.set_left", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UnityEngine_UIElements_IStyle_set_marginBottom(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.UIElements.IStyle.set_marginBottom", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UnityEngine_UIElements_IStyle_set_marginLeft(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.UIElements.IStyle.set_marginLeft", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UnityEngine_UIElements_IStyle_set_marginRight(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.UIElements.IStyle.set_marginRight", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UnityEngine_UIElements_IStyle_set_marginTop(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.UIElements.IStyle.set_marginTop", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UnityEngine_UIElements_IStyle_set_minWidth(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.UIElements.IStyle.set_minWidth", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UnityEngine_UIElements_IStyle_set_opacity(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.UIElements.IStyle.set_opacity", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UnityEngine_UIElements_IStyle_set_paddingBottom(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.UIElements.IStyle.set_paddingBottom", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UnityEngine_UIElements_IStyle_set_paddingLeft(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.UIElements.IStyle.set_paddingLeft", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UnityEngine_UIElements_IStyle_set_paddingRight(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.UIElements.IStyle.set_paddingRight", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.StyleLength */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T UnityEngine_UIElements_IStyle_get_paddingTop() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.UIElements.IStyle.get_paddingTop", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UnityEngine_UIElements_IStyle_set_paddingTop(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.UIElements.IStyle.set_paddingTop", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UnityEngine_UIElements_IStyle_set_position(void* /*GENERICTYPE*/ $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.UIElements.IStyle.set_position", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UnityEngine_UIElements_IStyle_set_right(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.UIElements.IStyle.set_right", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UnityEngine_UIElements_IStyle_set_top(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.UIElements.IStyle.set_top", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UnityEngine_UIElements_IStyle_set_unityBackgroundImageTintColor(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.UIElements.IStyle.set_unityBackgroundImageTintColor", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UnityEngine_UIElements_IStyle_set_visibility(void* /*GENERICTYPE*/ $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.UIElements.IStyle.set_visibility", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.StyleLength */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T UnityEngine_UIElements_IStyle_get_width() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.UIElements.IStyle.get_width", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UnityEngine_UIElements_IStyle_set_width(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.UIElements.IStyle.set_width", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			
		};
	}
}
