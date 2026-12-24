#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class GenericDropdownMenu : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "GenericDropdownMenu", BNM::Image("UnityEngine.UIElementsModule.dll"));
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
			template <typename T = BNM::Structures::Mono::String*> static T itemUssClassName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("itemUssClassName");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_itemUssClassName(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("itemUssClassName");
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
			template <typename T = BNM::Structures::Mono::String*> static T containerInnerUssClassName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("containerInnerUssClassName");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_containerInnerUssClassName(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("containerInnerUssClassName");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T containerOuterUssClassName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("containerOuterUssClassName");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_containerOuterUssClassName(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("containerOuterUssClassName");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T checkmarkUssClassName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("checkmarkUssClassName");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_checkmarkUssClassName(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("checkmarkUssClassName");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T separatorUssClassName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("separatorUssClassName");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_separatorUssClassName(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("separatorUssClassName");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.UIElements.GenericDropdownMenu/MenuItem> */
			template <typename T = void* /*GENERICTYPE*/> T m_Items() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Items");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.UIElements.GenericDropdownMenu/MenuItem> */
			void set_m_Items(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_Items");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.VisualElement */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_MenuContainer() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_MenuContainer");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.VisualElement */
			void set_m_MenuContainer(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_MenuContainer");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.VisualElement */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_OuterContainer() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_OuterContainer");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.VisualElement */
			void set_m_OuterContainer(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_OuterContainer");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.ScrollView */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_ScrollView() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ScrollView");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.ScrollView */
			void set_m_ScrollView(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_ScrollView");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.VisualElement */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_PanelRootVisualContainer() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_PanelRootVisualContainer");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.VisualElement */
			void set_m_PanelRootVisualContainer(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_PanelRootVisualContainer");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.VisualElement */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_TargetElement() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_TargetElement");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.VisualElement */
			void set_m_TargetElement(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_TargetElement");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Rect */
			template <typename T = BNM::Structures::Unity::Rect> T m_DesiredRect() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_DesiredRect");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Rect */
			void set_m_DesiredRect(BNM::Structures::Unity::Rect value) {
				static BNM::Field<BNM::Structures::Unity::Rect> __bnm__field__ = StaticClass().GetField("m_DesiredRect");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.KeyboardNavigationManipulator */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_NavigationManipulator() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_NavigationManipulator");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.KeyboardNavigationManipulator */
			void set_m_NavigationManipulator(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_NavigationManipulator");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Vector2 */
			template <typename T = BNM::Structures::Unity::Vector2> T m_MousePosition() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_MousePosition");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Vector2 */
			void set_m_MousePosition(BNM::Structures::Unity::Vector2 value) {
				static BNM::Field<BNM::Structures::Unity::Vector2> __bnm__field__ = StaticClass().GetField("m_MousePosition");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: UnityEngine.UIElements.VisualElement */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_contentContainer() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_contentContainer", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnAttachToPanel(BNM::IL2CPP::Il2CppObject* evt) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnAttachToPanel", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](evt);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnDetachFromPanel(BNM::IL2CPP::Il2CppObject* evt) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDetachFromPanel", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](evt);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Hide() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Hide", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Apply(int op, BNM::IL2CPP::Il2CppObject* sourceEvent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Apply", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](op, sourceEvent);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T Apply_1(int op) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Apply", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](op);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnPointerDown(BNM::IL2CPP::Il2CppObject* evt) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnPointerDown", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](evt);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnPointerMove(BNM::IL2CPP::Il2CppObject* evt) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnPointerMove", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](evt);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnPointerUp(BNM::IL2CPP::Il2CppObject* evt) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnPointerUp", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](evt);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnFocusOut(BNM::IL2CPP::Il2CppObject* evt) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnFocusOut", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](evt);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnParentResized(BNM::IL2CPP::Il2CppObject* evt) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnParentResized", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](evt);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UpdateSelection(BNM::IL2CPP::Il2CppObject* target) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateSelection", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](target);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ChangeSelectedIndex(int newIndex, int previousIndex) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ChangeSelectedIndex", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](newIndex, previousIndex);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T GetSelectedIndex() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSelectedIndex", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T AddItem(BNM::Structures::Mono::String* itemName, bool isChecked, BNM::IL2CPP::Il2CppObject* action) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddItem", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](itemName, isChecked, action);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T AddSeparator(BNM::Structures::Mono::String* path) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddSeparator", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](path);
			}
			/* @brief Orig Type: UnityEngine.UIElements.GenericDropdownMenu/MenuItem */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T AddItem_1(BNM::Structures::Mono::String* itemName, bool isChecked, bool isEnabled, BNM::IL2CPP::Il2CppObject* data) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddItem", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](itemName, isChecked, isEnabled, data);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T DropDown(BNM::Structures::Unity::Rect position, BNM::IL2CPP::Il2CppObject* targetElement, bool anchored) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DropDown", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](position, targetElement, anchored);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnTargetElementDetachFromPanel(BNM::IL2CPP::Il2CppObject* evt) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnTargetElementDetachFromPanel", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](evt);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnContainerGeometryChanged(BNM::IL2CPP::Il2CppObject* evt) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnContainerGeometryChanged", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](evt);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T EnsureVisibilityInParent() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EnsureVisibilityInParent", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Applyg__UpdateSelectionDown$27_0(int newIndex, BNM::IL2CPP::Il2CppObject* _) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<Apply>g__UpdateSelectionDown|27_0", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](newIndex, _);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Applyg__UpdateSelectionUp$27_1(int newIndex, BNM::IL2CPP::Il2CppObject* _) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<Apply>g__UpdateSelectionUp|27_1", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](newIndex, _);
			}
			
		};
	}
}
