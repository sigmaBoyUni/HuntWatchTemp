#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		namespace StyleSheets {
			class StylePropertyReader : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.UIElements.StyleSheets", "StylePropertyReader", BNM::Image("UnityEngine.UIElementsModule.dll"));
				}
				
				/* @brief Orig Type: UnityEngine.UIElements.StyleSheets.StylePropertyReader/GetCursorIdFunction */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T getCursorIdFunc() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("getCursorIdFunc");
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.UIElements.StyleSheets.StylePropertyReader/GetCursorIdFunction */
				static void set_getCursorIdFunc(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("getCursorIdFunc");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.UIElements.StyleSheets.StylePropertyValue> */
				template <typename T = void* /*GENERICTYPE*/> T m_Values() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Values");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.UIElements.StyleSheets.StylePropertyValue> */
				void set_m_Values(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_Values");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.List`1<System.Int32> */
				template <typename T = void* /*GENERICTYPE*/> T m_ValueCount() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ValueCount");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.List`1<System.Int32> */
				void set_m_ValueCount(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_ValueCount");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.UIElements.StyleVariableResolver */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Resolver() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Resolver");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.UIElements.StyleVariableResolver */
				void set_m_Resolver(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Resolver");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.UIElements.StyleSheet */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Sheet() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Sheet");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.UIElements.StyleSheet */
				void set_m_Sheet(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Sheet");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.UIElements.StyleProperty[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T m_Properties() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Properties");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.UIElements.StyleProperty[] */
				void set_m_Properties(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_Properties");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.UIElements.StyleSheets.StylePropertyId[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T m_PropertyIds() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_PropertyIds");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.UIElements.StyleSheets.StylePropertyId[] */
				void set_m_PropertyIds(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_PropertyIds");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T m_CurrentValueIndex() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_CurrentValueIndex");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_m_CurrentValueIndex(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_CurrentValueIndex");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T m_CurrentPropertyIndex() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_CurrentPropertyIndex");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_m_CurrentPropertyIndex(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_CurrentPropertyIndex");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.UIElements.StyleProperty */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T $property$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$property$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.UIElements.StyleProperty */
				void set_$property$(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$property$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.UIElements.StyleSheets.StylePropertyId */
				template <typename T = int> T $propertyId$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$propertyId$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.UIElements.StyleSheets.StylePropertyId */
				void set_$propertyId$(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$propertyId$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T $valueCount$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$valueCount$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_$valueCount$(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$valueCount$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T $dpiScaling$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$dpiScaling$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set_$dpiScaling$(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("$dpiScaling$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: UnityEngine.UIElements.StyleProperty */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_property() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_property", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_property(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_property", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: UnityEngine.UIElements.StyleSheets.StylePropertyId */
				template <typename T = int> T get_propertyId() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_propertyId", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_propertyId(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_propertyId", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_valueCount() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_valueCount", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_valueCount(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_valueCount", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T get_dpiScaling() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_dpiScaling", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_dpiScaling(float $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_dpiScaling", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SetContext(BNM::IL2CPP::Il2CppObject* sheet, BNM::IL2CPP::Il2CppObject* selector, BNM::IL2CPP::Il2CppObject* varContext, float dpiScaling) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetContext", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](sheet, selector, varContext, dpiScaling);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SetInlineContext(BNM::IL2CPP::Il2CppObject* sheet, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* properties, int propertyIds, float dpiScaling) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetInlineContext", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](sheet, properties, propertyIds, dpiScaling);
				}
				/* @brief Orig Type: UnityEngine.UIElements.StyleSheets.StylePropertyId */
				template <typename T = int> T MoveNextProperty() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MoveNextProperty", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: UnityEngine.UIElements.StyleSheets.StylePropertyValue */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T GetValue(int index) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetValue", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index);
				}
				/* @brief Orig Type: UnityEngine.UIElements.StyleValueType */
				template <typename T = int> T GetValueType(int index) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetValueType", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T IsValueType(int index, int type) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsValueType", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index, type);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T IsKeyword(int index, int keyword) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsKeyword", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index, keyword);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T ReadAsString(int index) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadAsString", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index);
				}
				/* @brief Orig Type: UnityEngine.UIElements.Length */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T ReadLength(int index) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadLength", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index);
				}
				/* @brief Orig Type: UnityEngine.UIElements.TimeValue */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T ReadTimeValue(int index) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadTimeValue", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index);
				}
				/* @brief Orig Type: UnityEngine.UIElements.Translate */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T ReadTranslate(int index) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadTranslate", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index);
				}
				/* @brief Orig Type: UnityEngine.UIElements.TransformOrigin */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T ReadTransformOrigin(int index) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadTransformOrigin", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index);
				}
				/* @brief Orig Type: UnityEngine.UIElements.Rotate */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T ReadRotate(int index) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadRotate", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index);
				}
				/* @brief Orig Type: UnityEngine.UIElements.Scale */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T ReadScale(int index) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadScale", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T ReadFloat(int index) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadFloat", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T ReadInt(int index) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadInt", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index);
				}
				/* @brief Orig Type: UnityEngine.Color */
				template <typename T = BNM::Structures::Unity::Color> T ReadColor(int index) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadColor", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T ReadEnum(int enumType, int index) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadEnum", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](enumType, index);
				}
				/* @brief Orig Type: UnityEngine.UIElements.FontDefinition */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T ReadFontDefinition(int index) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadFontDefinition", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index);
				}
				/* @brief Orig Type: UnityEngine.Font */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T ReadFont(int index) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadFont", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index);
				}
				/* @brief Orig Type: UnityEngine.UIElements.Background */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T ReadBackground(int index) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadBackground", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index);
				}
				/* @brief Orig Type: UnityEngine.UIElements.Cursor */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T ReadCursor(int index) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadCursor", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index);
				}
				/* @brief Orig Type: UnityEngine.UIElements.TextShadow */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T ReadTextShadow(int index) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadTextShadow", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ReadListEasingFunction(void* /*GENERICTYPE*/ list, int index) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadListEasingFunction", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](list, index);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ReadListTimeValue(void* /*GENERICTYPE*/ list, int index) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadListTimeValue", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](list, index);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ReadListStylePropertyName(void* /*GENERICTYPE*/ list, int index) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadListStylePropertyName", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](list, index);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T LoadProperties() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LoadProperties", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SetCurrentProperty() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetCurrentProperty", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: UnityEngine.UIElements.TransformOrigin */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T ReadTransformOrigin_1(int valCount, BNM::IL2CPP::Il2CppObject* val1, BNM::IL2CPP::Il2CppObject* val2, BNM::IL2CPP::Il2CppObject* zVvalue) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadTransformOrigin", 4);
					return __bnm__method__(valCount, val1, val2, zVvalue);
				}
				/* @brief Orig Type: UnityEngine.UIElements.Length */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T ReadTransformOriginEnum(BNM::IL2CPP::Il2CppObject* $value, BNM::IL2CPP::Il2CppObject** isVertical, BNM::IL2CPP::Il2CppObject** isHorizontal) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadTransformOriginEnum", 3);
					return __bnm__method__($value, isVertical, isHorizontal);
				}
				/* @brief Orig Type: UnityEngine.UIElements.Translate */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T ReadTranslate_1(int valCount, BNM::IL2CPP::Il2CppObject* val1, BNM::IL2CPP::Il2CppObject* val2, BNM::IL2CPP::Il2CppObject* val3) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadTranslate", 4);
					return __bnm__method__(valCount, val1, val2, val3);
				}
				/* @brief Orig Type: UnityEngine.UIElements.Scale */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T ReadScale_1(int valCount, BNM::IL2CPP::Il2CppObject* val1, BNM::IL2CPP::Il2CppObject* val2, BNM::IL2CPP::Il2CppObject* val3) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadScale", 4);
					return __bnm__method__(valCount, val1, val2, val3);
				}
				/* @brief Orig Type: UnityEngine.UIElements.Rotate */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T ReadRotate_1(int valCount, BNM::IL2CPP::Il2CppObject* val1, BNM::IL2CPP::Il2CppObject* val2, BNM::IL2CPP::Il2CppObject* val3, BNM::IL2CPP::Il2CppObject* val4) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadRotate", 5);
					return __bnm__method__(valCount, val1, val2, val3, val4);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T ReadEnum_1(int enumType, BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadEnum", 2);
					return __bnm__method__(enumType, $value);
				}
				/* @brief Orig Type: UnityEngine.UIElements.Angle */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T ReadAngle(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadAngle", 1);
					return __bnm__method__($value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T TryGetImageSourceFromValue(BNM::IL2CPP::Il2CppObject* propertyValue, float dpiScaling, BNM::IL2CPP::Il2CppObject** source) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryGetImageSourceFromValue", 3);
					return __bnm__method__(propertyValue, dpiScaling, source);
				}
				
			};
		}
	}
}
