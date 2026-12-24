#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class ListViewDragger : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "ListViewDragger", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			/* @brief Orig Type: UnityEngine.UIElements.ListViewDragger/DragPosition */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_LastDragPosition() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_LastDragPosition");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.ListViewDragger/DragPosition */
			void set_m_LastDragPosition(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_LastDragPosition");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.VisualElement */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_DragHoverBar() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_DragHoverBar");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.VisualElement */
			void set_m_DragHoverBar(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_DragHoverBar");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.ICollectionDragAndDropController */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T $dragAndDropController$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$dragAndDropController$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.ICollectionDragAndDropController */
			void set_$dragAndDropController$(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$dragAndDropController$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: UnityEngine.UIElements.BaseVerticalCollectionView */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_targetListView() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_targetListView", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.UIElements.ScrollView */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_targetScrollView() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_targetScrollView", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.UIElements.ICollectionDragAndDropController */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_dragAndDropController() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_dragAndDropController", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_dragAndDropController(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_dragAndDropController", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T CanStartDrag(BNM::Structures::Unity::Vector3 pointerPosition) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CanStartDrag", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pointerPosition);
			}
			/* @brief Orig Type: UnityEngine.UIElements.StartDragArgs */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T StartDrag(BNM::Structures::Unity::Vector3 pointerPosition) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StartDrag", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pointerPosition);
			}
			/* @brief Orig Type: UnityEngine.UIElements.DragVisualMode */
			template <typename T = int> T UpdateDrag(BNM::Structures::Unity::Vector3 pointerPosition) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateDrag", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pointerPosition);
			}
			/* @brief Orig Type: UnityEngine.UIElements.DragVisualMode */
			template <typename T = int> T GetVisualMode(BNM::Structures::Unity::Vector3 pointerPosition, BNM::IL2CPP::Il2CppObject* dragPosition) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetVisualMode", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pointerPosition, dragPosition);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnDrop(BNM::Structures::Unity::Vector3 pointerPosition) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDrop", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pointerPosition);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T HandleDragAndScroll(BNM::Structures::Unity::Vector2 pointerPosition) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleDragAndScroll", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pointerPosition);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ApplyDragAndDropUI(BNM::IL2CPP::Il2CppObject* dragPosition) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ApplyDragAndDropUI", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](dragPosition);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T TryGetDragPosition(BNM::Structures::Unity::Vector2 pointerPosition, BNM::IL2CPP::Il2CppObject* dragPosition) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryGetDragPosition", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pointerPosition, dragPosition);
			}
			/* @brief Orig Type: UnityEngine.UIElements.ListDragAndDropArgs */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T MakeDragAndDropArgs(BNM::IL2CPP::Il2CppObject* dragPosition) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MakeDragAndDropArgs", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](dragPosition);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T PlaceHoverBarAtElement(BNM::IL2CPP::Il2CppObject* element) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PlaceHoverBarAtElement", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](element);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T PlaceHoverBarAt(float top) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PlaceHoverBarAt", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](top);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ClearDragAndDropUI() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClearDragAndDropUI", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.UIElements.ReusableCollectionItem */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetRecycledItem(BNM::Structures::Unity::Vector3 pointerPosition) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetRecycledItem", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pointerPosition);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ApplyDragAndDropUIb__22_0(BNM::IL2CPP::Il2CppObject* e) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<ApplyDragAndDropUI>b__22_0", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](e);
			}
			
		};
	}
}
