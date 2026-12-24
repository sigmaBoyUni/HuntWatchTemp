#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class VisualTreeAsset : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "VisualTreeAsset", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T LinkedVEAInTemplatePropertyName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("LinkedVEAInTemplatePropertyName");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_LinkedVEAInTemplatePropertyName(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("LinkedVEAInTemplatePropertyName");
				__bnm__field__.Set(value);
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
			/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.String,UnityEngine.UIElements.VisualElement> */
			template <typename T = void* /*GENERICTYPE*/> static T s_TemporarySlotInsertionPoints() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_TemporarySlotInsertionPoints");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.String,UnityEngine.UIElements.VisualElement> */
			static void set_s_TemporarySlotInsertionPoints(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("s_TemporarySlotInsertionPoints");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.UIElements.VisualTreeAsset/UsingEntry> */
			template <typename T = void* /*GENERICTYPE*/> T m_Usings() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Usings");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.UIElements.VisualTreeAsset/UsingEntry> */
			void set_m_Usings(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_Usings");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.StyleSheet */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T inlineSheet() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("inlineSheet");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.StyleSheet */
			void set_inlineSheet(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("inlineSheet");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.UIElements.VisualElementAsset> */
			template <typename T = void* /*GENERICTYPE*/> T m_VisualElementAssets() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_VisualElementAssets");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.UIElements.VisualElementAsset> */
			void set_m_VisualElementAssets(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_VisualElementAssets");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.UIElements.TemplateAsset> */
			template <typename T = void* /*GENERICTYPE*/> T m_TemplateAssets() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_TemplateAssets");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.UIElements.TemplateAsset> */
			void set_m_TemplateAssets(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_TemplateAssets");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.UIElements.VisualTreeAsset/SlotDefinition> */
			template <typename T = void* /*GENERICTYPE*/> T m_Slots() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Slots");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.UIElements.VisualTreeAsset/SlotDefinition> */
			void set_m_Slots(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_Slots");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T m_ContentContainerId() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ContentContainerId");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_m_ContentContainerId(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_ContentContainerId");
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
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T GetNextChildSerialNumber() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNextChildSerialNumber", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Collections.Generic.IEnumerable`1<UnityEngine.UIElements.VisualTreeAsset> */
			template <typename T = void* /*GENERICTYPE*/> T get_templateDependencies() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_templateDependencies", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Collections.Generic.IEnumerable`1<UnityEngine.UIElements.StyleSheet> */
			template <typename T = void* /*GENERICTYPE*/> T get_stylesheets() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_stylesheets", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.UIElements.VisualElementAsset> */
			template <typename T = void* /*GENERICTYPE*/> T get_visualElementAssets() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_visualElementAssets", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_visualElementAssets(void* /*GENERICTYPE*/ $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_visualElementAssets", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.UIElements.TemplateAsset> */
			template <typename T = void* /*GENERICTYPE*/> T get_templateAssets() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_templateAssets", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_templateAssets(void* /*GENERICTYPE*/ $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_templateAssets", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.UIElements.VisualTreeAsset/SlotDefinition> */
			template <typename T = void* /*GENERICTYPE*/> T get_slots() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_slots", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_slots(void* /*GENERICTYPE*/ $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_slots", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_contentContainerId() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_contentContainerId", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_contentContainerId(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_contentContainerId", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.TemplateContainer */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Instantiate() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Instantiate", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.UIElements.TemplateContainer */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Instantiate_1(BNM::Structures::Mono::String* bindingPath) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Instantiate", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bindingPath);
			}
			/* @brief Orig Type: UnityEngine.UIElements.TemplateContainer */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T CloneTree() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CloneTree", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.UIElements.TemplateContainer */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T CloneTree_1(BNM::Structures::Mono::String* bindingPath) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CloneTree", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bindingPath);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T CloneTree_2(BNM::IL2CPP::Il2CppObject* target) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CloneTree", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](target);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T CloneTree_3(BNM::IL2CPP::Il2CppObject* target, BNM::IL2CPP::Il2CppObject** firstElementIndex, BNM::IL2CPP::Il2CppObject** elementAddedCount) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CloneTree", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](target, firstElementIndex, elementAddedCount);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T CloneTree_4(BNM::IL2CPP::Il2CppObject* target, void* /*GENERICTYPE*/ slotInsertionPoints, void* /*GENERICTYPE*/ attributeOverrides) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CloneTree", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](target, slotInsertionPoints, attributeOverrides);
			}
			/* @brief Orig Type: UnityEngine.UIElements.VisualElement */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T CloneSetupRecursively(BNM::IL2CPP::Il2CppObject* root, void* /*GENERICTYPE*/ idToChildren, BNM::IL2CPP::Il2CppObject* context) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CloneSetupRecursively", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](root, idToChildren, context);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T CompareForOrder(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CompareForOrder", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T TryGetSlotInsertionPoint(int insertionPointId, BNM::IL2CPP::Il2CppObject** slotName) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryGetSlotInsertionPoint", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](insertionPointId, slotName);
			}
			/* @brief Orig Type: UnityEngine.UIElements.VisualTreeAsset */
			template <typename T = UnityEngine::UIElements::VisualTreeAsset*> T ResolveTemplate(BNM::Structures::Mono::String* templateName) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ResolveTemplate", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](templateName);
			}
			/* @brief Orig Type: UnityEngine.UIElements.VisualElement */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T Create(BNM::IL2CPP::Il2CppObject* asset, BNM::IL2CPP::Il2CppObject* ctx) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Create", 2);
				return __bnm__method__(asset, ctx);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T AssignClassListFromAssetToElement(BNM::IL2CPP::Il2CppObject* asset, BNM::IL2CPP::Il2CppObject* element) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AssignClassListFromAssetToElement", 2);
				return __bnm__method__(asset, element);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T AssignStyleSheetFromAssetToElement(BNM::IL2CPP::Il2CppObject* asset, BNM::IL2CPP::Il2CppObject* element) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AssignStyleSheetFromAssetToElement", 2);
				return __bnm__method__(asset, element);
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
			/* @brief Orig Type: UnityEngine.UIElements.VisualElement */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T Createg__CreateError$49_0(BNM::IL2CPP::Il2CppObject* _) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<Create>g__CreateError|49_0", 1);
				return __bnm__method__(_);
			}
			
		};
	}
}
