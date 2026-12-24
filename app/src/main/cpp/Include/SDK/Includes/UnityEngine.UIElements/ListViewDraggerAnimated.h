#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class ListViewDraggerAnimated : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "ListViewDraggerAnimated", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T m_DragStartIndex() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_DragStartIndex");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_m_DragStartIndex(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_DragStartIndex");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T m_CurrentIndex() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_CurrentIndex");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_m_CurrentIndex(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_CurrentIndex");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T m_SelectionHeight() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_SelectionHeight");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set_m_SelectionHeight(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_SelectionHeight");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T m_LocalOffsetOnStart() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_LocalOffsetOnStart");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set_m_LocalOffsetOnStart(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_LocalOffsetOnStart");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Vector3 */
			template <typename T = BNM::Structures::Unity::Vector3> T m_CurrentPointerPosition() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_CurrentPointerPosition");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Vector3 */
			void set_m_CurrentPointerPosition(BNM::Structures::Unity::Vector3 value) {
				static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("m_CurrentPointerPosition");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.ReusableCollectionItem */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Item() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Item");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.ReusableCollectionItem */
			void set_m_Item(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Item");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.ReusableCollectionItem */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_OffsetItem() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_OffsetItem");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.ReusableCollectionItem */
			void set_m_OffsetItem(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_OffsetItem");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_isDragging() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_isDragging", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.UIElements.ReusableCollectionItem */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_draggedItem() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_draggedItem", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_supportsDragEvents() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_supportsDragEvents", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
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
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Animate(BNM::IL2CPP::Il2CppObject* element, float paddingTop) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Animate", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](element, paddingTop);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnDrop(BNM::Structures::Unity::Vector3 pointerPosition) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDrop", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pointerPosition);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ClearDragAndDropUI() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClearDragAndDropUI", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T TryGetDragPosition(BNM::Structures::Unity::Vector2 pointerPosition, BNM::IL2CPP::Il2CppObject* dragPosition) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryGetDragPosition", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pointerPosition, dragPosition);
			}
			
		};
	}
}
