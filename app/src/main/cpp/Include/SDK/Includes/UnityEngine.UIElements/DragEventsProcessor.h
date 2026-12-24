#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class DragEventsProcessor : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "DragEventsProcessor", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_IsRegistered() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_IsRegistered");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_IsRegistered(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_IsRegistered");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.DragEventsProcessor/DragState */
			template <typename T = int> T m_DragState() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_DragState");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.DragEventsProcessor/DragState */
			void set_m_DragState(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_DragState");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Vector3 */
			template <typename T = BNM::Structures::Unity::Vector3> T m_Start() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Start");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Vector3 */
			void set_m_Start(BNM::Structures::Unity::Vector3 value) {
				static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("m_Start");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.VisualElement */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Target() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Target");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.VisualElement */
			void set_m_Target(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Target");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.DefaultDragAndDropClient */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T dragAndDropClient() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("dragAndDropClient");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.DefaultDragAndDropClient */
			void set_dragAndDropClient(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("dragAndDropClient");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_supportsDragEvents() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_supportsDragEvents", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_useDragEvents() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_useDragEvents", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_isEditorContext() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_isEditorContext", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T RegisterCallbacksFromTarget(BNM::IL2CPP::Il2CppObject* evt) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RegisterCallbacksFromTarget", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](evt);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T RegisterCallbacksFromTarget_1() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RegisterCallbacksFromTarget", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UnregisterCallbacksFromTarget(BNM::IL2CPP::Il2CppObject* evt) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnregisterCallbacksFromTarget", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](evt);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UnregisterCallbacksFromTarget_1(bool unregisterPanelEvents) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnregisterCallbacksFromTarget", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](unregisterPanelEvents);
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
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnPointerDownEvent(BNM::IL2CPP::Il2CppObject* evt) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnPointerDownEvent", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](evt);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnPointerUpEvent(BNM::IL2CPP::Il2CppObject* evt) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnPointerUpEvent", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](evt);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnPointerLeaveEvent(BNM::IL2CPP::Il2CppObject* evt) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnPointerLeaveEvent", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](evt);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnPointerCancelEvent(BNM::IL2CPP::Il2CppObject* evt) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnPointerCancelEvent", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](evt);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnPointerMoveEvent(BNM::IL2CPP::Il2CppObject* evt) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnPointerMoveEvent", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](evt);
			}
			
		};
	}
}
