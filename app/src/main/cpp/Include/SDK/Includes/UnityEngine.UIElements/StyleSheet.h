#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class StyleSheet : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "StyleSheet", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_ImportedWithErrors() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ImportedWithErrors");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_ImportedWithErrors(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_ImportedWithErrors");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_ImportedWithWarnings() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ImportedWithWarnings");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_ImportedWithWarnings(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_ImportedWithWarnings");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.StyleRule[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T m_Rules() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Rules");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.StyleRule[] */
			void set_m_Rules(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_Rules");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.StyleComplexSelector[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T m_ComplexSelectors() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ComplexSelectors");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.StyleComplexSelector[] */
			void set_m_ComplexSelectors(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_ComplexSelectors");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T floats() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("floats");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single[] */
			void set_floats(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("floats");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.StyleSheets.Dimension[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T dimensions() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("dimensions");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.StyleSheets.Dimension[] */
			void set_dimensions(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("dimensions");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Color[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T colors() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("colors");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Color[] */
			void set_colors(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("colors");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T strings() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("strings");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String[] */
			void set_strings(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("strings");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Object[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T assets() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("assets");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Object[] */
			void set_assets(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("assets");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.StyleSheet/ImportStruct[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T imports() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("imports");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.StyleSheet/ImportStruct[] */
			void set_imports(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("imports");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.UIElements.StyleSheet> */
			template <typename T = void* /*GENERICTYPE*/> T m_FlattenedImportedStyleSheets() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_FlattenedImportedStyleSheets");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.UIElements.StyleSheet> */
			void set_m_FlattenedImportedStyleSheets(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_FlattenedImportedStyleSheets");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T m_ContentHash() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ContentHash");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_m_ContentHash(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_ContentHash");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.StyleSheets.ScalableImage[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T scalableImages() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("scalableImages");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.StyleSheets.ScalableImage[] */
			void set_scalableImages(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("scalableImages");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.String,UnityEngine.UIElements.StyleComplexSelector> */
			template <typename T = void* /*GENERICTYPE*/> T orderedNameSelectors() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("orderedNameSelectors");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.String,UnityEngine.UIElements.StyleComplexSelector> */
			void set_orderedNameSelectors(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("orderedNameSelectors");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.String,UnityEngine.UIElements.StyleComplexSelector> */
			template <typename T = void* /*GENERICTYPE*/> T orderedTypeSelectors() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("orderedTypeSelectors");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.String,UnityEngine.UIElements.StyleComplexSelector> */
			void set_orderedTypeSelectors(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("orderedTypeSelectors");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.String,UnityEngine.UIElements.StyleComplexSelector> */
			template <typename T = void* /*GENERICTYPE*/> T orderedClassSelectors() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("orderedClassSelectors");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.String,UnityEngine.UIElements.StyleComplexSelector> */
			void set_orderedClassSelectors(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("orderedClassSelectors");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_IsDefaultStyleSheet() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_IsDefaultStyleSheet");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_IsDefaultStyleSheet(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_IsDefaultStyleSheet");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T kCustomPropertyMarker() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("kCustomPropertyMarker");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_kCustomPropertyMarker(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("kCustomPropertyMarker");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_importedWithErrors() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_importedWithErrors", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_importedWithErrors(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_importedWithErrors", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_importedWithWarnings() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_importedWithWarnings", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_importedWithWarnings(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_importedWithWarnings", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.StyleRule[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_rules() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_rules", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_rules(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_rules", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.StyleComplexSelector[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_complexSelectors() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_complexSelectors", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_complexSelectors(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_complexSelectors", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.UIElements.StyleSheet> */
			template <typename T = void* /*GENERICTYPE*/> T get_flattenedRecursiveImports() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_flattenedRecursiveImports", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_contentHash() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_contentHash", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_contentHash(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_contentHash", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_isDefaultStyleSheet() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_isDefaultStyleSheet", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_isDefaultStyleSheet(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_isDefaultStyleSheet", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T TryCheckAccess(void* list, int type, BNM::IL2CPP::Il2CppObject* handle, void** $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryCheckAccess", 4);
				return __bnm__method__(list, type, handle, $value);
			}
			/* @brief Orig Type: T */
			template <typename T = void*> static T CheckAccess(void* list, int type, BNM::IL2CPP::Il2CppObject* handle) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckAccess", 3);
				return __bnm__method__(list, type, handle);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnEnable() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnEnable", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T FlattenImportedStyleSheetsRecursive() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FlattenImportedStyleSheetsRecursive", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T FlattenImportedStyleSheetsRecursive_1(UnityEngine::UIElements::StyleSheet* sheet) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FlattenImportedStyleSheetsRecursive", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](sheet);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetupReferences() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetupReferences", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.UIElements.StyleValueKeyword */
			template <typename T = int> T ReadKeyword(BNM::IL2CPP::Il2CppObject* handle) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadKeyword", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](handle);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T ReadFloat(BNM::IL2CPP::Il2CppObject* handle) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadFloat", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](handle);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T TryReadFloat(BNM::IL2CPP::Il2CppObject* handle, BNM::IL2CPP::Il2CppObject** $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryReadFloat", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](handle, $value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.StyleSheets.Dimension */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T ReadDimension(BNM::IL2CPP::Il2CppObject* handle) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadDimension", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](handle);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T TryReadDimension(BNM::IL2CPP::Il2CppObject* handle, BNM::IL2CPP::Il2CppObject** $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryReadDimension", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](handle, $value);
			}
			/* @brief Orig Type: UnityEngine.Color */
			template <typename T = BNM::Structures::Unity::Color> T ReadColor(BNM::IL2CPP::Il2CppObject* handle) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadColor", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](handle);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T TryReadColor(BNM::IL2CPP::Il2CppObject* handle, BNM::IL2CPP::Il2CppObject** $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryReadColor", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](handle, $value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T ReadString(BNM::IL2CPP::Il2CppObject* handle) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadString", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](handle);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T TryReadString(BNM::IL2CPP::Il2CppObject* handle, BNM::IL2CPP::Il2CppObject** $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryReadString", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](handle, $value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T ReadEnum(BNM::IL2CPP::Il2CppObject* handle) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadEnum", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](handle);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T TryReadEnum(BNM::IL2CPP::Il2CppObject* handle, BNM::IL2CPP::Il2CppObject** $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryReadEnum", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](handle, $value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T ReadVariable(BNM::IL2CPP::Il2CppObject* handle) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadVariable", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](handle);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T TryReadVariable(BNM::IL2CPP::Il2CppObject* handle, BNM::IL2CPP::Il2CppObject** $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryReadVariable", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](handle, $value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T ReadResourcePath(BNM::IL2CPP::Il2CppObject* handle) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadResourcePath", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](handle);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T TryReadResourcePath(BNM::IL2CPP::Il2CppObject* handle, BNM::IL2CPP::Il2CppObject** $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryReadResourcePath", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](handle, $value);
			}
			/* @brief Orig Type: UnityEngine.Object */
			template <typename T = BNM::UnityEngine::Object*> T ReadAssetReference(BNM::IL2CPP::Il2CppObject* handle) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadAssetReference", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](handle);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T ReadMissingAssetReferenceUrl(BNM::IL2CPP::Il2CppObject* handle) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadMissingAssetReferenceUrl", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](handle);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T TryReadAssetReference(BNM::IL2CPP::Il2CppObject* handle, BNM::IL2CPP::Il2CppObject** $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryReadAssetReference", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](handle, $value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.StyleValueFunction */
			template <typename T = int> T ReadFunction(BNM::IL2CPP::Il2CppObject* handle) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadFunction", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](handle);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T ReadFunctionName(BNM::IL2CPP::Il2CppObject* handle) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadFunctionName", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](handle);
			}
			/* @brief Orig Type: UnityEngine.UIElements.StyleSheets.ScalableImage */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T ReadScalableImage(BNM::IL2CPP::Il2CppObject* handle) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadScalableImage", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](handle);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T CustomStartsWith(BNM::Structures::Mono::String* originalString, BNM::Structures::Mono::String* pattern) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CustomStartsWith", 2);
				return __bnm__method__(originalString, pattern);
			}
			
		};
	}
}
