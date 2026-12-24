#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class TwoPaneSplitView : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "TwoPaneSplitView", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T s_UssClassName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_UssClassName");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_s_UssClassName(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("s_UssClassName");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T s_ContentContainerClassName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_ContentContainerClassName");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_s_ContentContainerClassName(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("s_ContentContainerClassName");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T s_HandleDragLineClassName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_HandleDragLineClassName");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_s_HandleDragLineClassName(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("s_HandleDragLineClassName");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T s_HandleDragLineVerticalClassName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_HandleDragLineVerticalClassName");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_s_HandleDragLineVerticalClassName(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("s_HandleDragLineVerticalClassName");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T s_HandleDragLineHorizontalClassName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_HandleDragLineHorizontalClassName");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_s_HandleDragLineHorizontalClassName(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("s_HandleDragLineHorizontalClassName");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T s_HandleDragLineAnchorClassName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_HandleDragLineAnchorClassName");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_s_HandleDragLineAnchorClassName(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("s_HandleDragLineAnchorClassName");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T s_HandleDragLineAnchorVerticalClassName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_HandleDragLineAnchorVerticalClassName");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_s_HandleDragLineAnchorVerticalClassName(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("s_HandleDragLineAnchorVerticalClassName");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T s_HandleDragLineAnchorHorizontalClassName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_HandleDragLineAnchorHorizontalClassName");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_s_HandleDragLineAnchorHorizontalClassName(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("s_HandleDragLineAnchorHorizontalClassName");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T s_VerticalClassName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_VerticalClassName");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_s_VerticalClassName(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("s_VerticalClassName");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T s_HorizontalClassName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_HorizontalClassName");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_s_HorizontalClassName(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("s_HorizontalClassName");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.VisualElement */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_LeftPane() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_LeftPane");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.VisualElement */
			void set_m_LeftPane(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_LeftPane");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.VisualElement */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_RightPane() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_RightPane");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.VisualElement */
			void set_m_RightPane(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_RightPane");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.VisualElement */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_FixedPane() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_FixedPane");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.VisualElement */
			void set_m_FixedPane(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_FixedPane");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.VisualElement */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_FlexedPane() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_FlexedPane");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.VisualElement */
			void set_m_FlexedPane(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_FlexedPane");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T m_FixedPaneDimension() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_FixedPaneDimension");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set_m_FixedPaneDimension(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_FixedPaneDimension");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.VisualElement */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_DragLine() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_DragLine");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.VisualElement */
			void set_m_DragLine(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_DragLine");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.VisualElement */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_DragLineAnchor() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_DragLineAnchor");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.VisualElement */
			void set_m_DragLineAnchor(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_DragLineAnchor");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_CollapseMode() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_CollapseMode");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_CollapseMode(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_CollapseMode");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.VisualElement */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Content() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Content");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.VisualElement */
			void set_m_Content(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Content");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.TwoPaneSplitViewOrientation */
			template <typename T = int> T m_Orientation() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Orientation");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.TwoPaneSplitViewOrientation */
			void set_m_Orientation(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_Orientation");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T m_FixedPaneIndex() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_FixedPaneIndex");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_m_FixedPaneIndex(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_FixedPaneIndex");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T m_FixedPaneInitialDimension() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_FixedPaneInitialDimension");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set_m_FixedPaneInitialDimension(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_FixedPaneInitialDimension");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.TwoPaneSplitViewResizer */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Resizer() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Resizer");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.TwoPaneSplitViewResizer */
			void set_m_Resizer(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Resizer");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: UnityEngine.UIElements.VisualElement */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_fixedPane() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_fixedPane", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.UIElements.VisualElement */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_flexedPane() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_flexedPane", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_fixedPaneIndex() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_fixedPaneIndex", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_fixedPaneDimension() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_fixedPaneDimension", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_fixedPaneDimension(float $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_fixedPaneDimension", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Init(int fixedPaneIndex, float fixedPaneInitialDimension, int orientation) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Init", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](fixedPaneIndex, fixedPaneInitialDimension, orientation);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnPostDisplaySetup(BNM::IL2CPP::Il2CppObject* evt) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnPostDisplaySetup", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](evt);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T PostDisplaySetup() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PostDisplaySetup", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnSizeChange(BNM::IL2CPP::Il2CppObject* evt) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnSizeChange", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](evt);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnSizeChange_1() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnSizeChange", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.UIElements.VisualElement */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_contentContainer() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_contentContainer", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnViewDataReady() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnViewDataReady", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetDragLineOffset(float offset) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetDragLineOffset", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](offset);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetFixedPaneDimension(float dimension) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetFixedPaneDimension", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](dimension);
			}
			
		};
	}
}
