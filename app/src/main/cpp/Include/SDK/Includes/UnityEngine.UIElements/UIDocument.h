#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class UIDocument : public BNM::UnityEngine::MonoBehaviour
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "UIDocument", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T k_RootStyleClassName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_RootStyleClassName");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_k_RootStyleClassName(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("k_RootStyleClassName");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T k_VisualElementNameSuffix() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_VisualElementNameSuffix");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_k_VisualElementNameSuffix(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("k_VisualElementNameSuffix");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T k_DefaultSortingOrder() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_DefaultSortingOrder");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_k_DefaultSortingOrder(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("k_DefaultSortingOrder");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T s_CurrentUIDocumentCounter() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_CurrentUIDocumentCounter");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_s_CurrentUIDocumentCounter(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("s_CurrentUIDocumentCounter");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T m_UIDocumentCreationIndex() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_UIDocumentCreationIndex");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_m_UIDocumentCreationIndex(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_UIDocumentCreationIndex");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.PanelSettings */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_PanelSettings() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_PanelSettings");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.PanelSettings */
			void set_m_PanelSettings(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_PanelSettings");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.PanelSettings */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_PreviousPanelSettings() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_PreviousPanelSettings");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.PanelSettings */
			void set_m_PreviousPanelSettings(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_PreviousPanelSettings");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.UIDocument */
			template <typename T = UnityEngine::UIElements::UIDocument*> T m_ParentUI() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ParentUI");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.UIDocument */
			void set_m_ParentUI(UnityEngine::UIElements::UIDocument* value) {
				static BNM::Field<UnityEngine::UIElements::UIDocument*> __bnm__field__ = StaticClass().GetField("m_ParentUI");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.UIDocumentList */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_ChildrenContent() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ChildrenContent");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.UIDocumentList */
			void set_m_ChildrenContent(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_ChildrenContent");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.UIElements.UIDocument> */
			template <typename T = void* /*GENERICTYPE*/> T m_ChildrenContentCopy() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ChildrenContentCopy");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.UIElements.UIDocument> */
			void set_m_ChildrenContentCopy(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_ChildrenContentCopy");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.VisualTreeAsset */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T sourceAsset() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("sourceAsset");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.VisualTreeAsset */
			void set_sourceAsset(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("sourceAsset");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.VisualElement */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_RootVisualElement() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_RootVisualElement");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.VisualElement */
			void set_m_RootVisualElement(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_RootVisualElement");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T m_FirstChildInsertIndex() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_FirstChildInsertIndex");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_m_FirstChildInsertIndex(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_FirstChildInsertIndex");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T m_SortingOrder() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_SortingOrder");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set_m_SortingOrder(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_SortingOrder");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: UnityEngine.UIElements.PanelSettings */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_panelSettings() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_panelSettings", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_panelSettings(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_panelSettings", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.UIDocument */
			template <typename T = UnityEngine::UIElements::UIDocument*> T get_parentUI() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_parentUI", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_parentUI(UnityEngine::UIElements::UIDocument* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_parentUI", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.VisualTreeAsset */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_visualTreeAsset() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_visualTreeAsset", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_visualTreeAsset(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_visualTreeAsset", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.VisualElement */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_rootVisualElement() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_rootVisualElement", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_firstChildInserIndex() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_firstChildInserIndex", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_sortingOrder() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_sortingOrder", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_sortingOrder(float $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_sortingOrder", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ApplySortingOrder() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ApplySortingOrder", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Awake() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Awake", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnEnable() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnEnable", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetupFromHierarchy() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetupFromHierarchy", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.UIElements.UIDocument */
			template <typename T = UnityEngine::UIElements::UIDocument*> T FindUIDocumentParent() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindUIDocumentParent", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Reset() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Reset", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T AddChildAndInsertContentToVisualTree(UnityEngine::UIElements::UIDocument* child) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddChildAndInsertContentToVisualTree", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](child);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T RemoveChild(UnityEngine::UIElements::UIDocument* child) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveChild", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](child);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T RecreateUI() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RecreateUI", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetupRootClassList() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetupRootClassList", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T AddRootVisualElementToTree() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddRootVisualElementToTree", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T RemoveFromHierarchy() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveFromHierarchy", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnDisable() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDisable", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnTransformChildrenChanged() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnTransformChildrenChanged", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnTransformParentChanged() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnTransformParentChanged", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ReactToHierarchyChanged() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReactToHierarchyChanged", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
