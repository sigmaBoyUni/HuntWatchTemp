#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace EventSystems {
		class ExecuteEvents

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.EventSystems", "ExecuteEvents", BNM::Image("UnityEngine.UI.dll"));
			}
			
			/* @brief Orig Type: UnityEngine.EventSystems.ExecuteEvents/EventFunction`1<UnityEngine.EventSystems.IPointerMoveHandler> */
			template <typename T = void* /*GENERICTYPE*/> static T s_PointerMoveHandler() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_PointerMoveHandler");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.EventSystems.ExecuteEvents/EventFunction`1<UnityEngine.EventSystems.IPointerMoveHandler> */
			static void set_s_PointerMoveHandler(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("s_PointerMoveHandler");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.EventSystems.ExecuteEvents/EventFunction`1<UnityEngine.EventSystems.IPointerEnterHandler> */
			template <typename T = void* /*GENERICTYPE*/> static T s_PointerEnterHandler() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_PointerEnterHandler");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.EventSystems.ExecuteEvents/EventFunction`1<UnityEngine.EventSystems.IPointerEnterHandler> */
			static void set_s_PointerEnterHandler(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("s_PointerEnterHandler");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.EventSystems.ExecuteEvents/EventFunction`1<UnityEngine.EventSystems.IPointerExitHandler> */
			template <typename T = void* /*GENERICTYPE*/> static T s_PointerExitHandler() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_PointerExitHandler");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.EventSystems.ExecuteEvents/EventFunction`1<UnityEngine.EventSystems.IPointerExitHandler> */
			static void set_s_PointerExitHandler(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("s_PointerExitHandler");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.EventSystems.ExecuteEvents/EventFunction`1<UnityEngine.EventSystems.IPointerDownHandler> */
			template <typename T = void* /*GENERICTYPE*/> static T s_PointerDownHandler() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_PointerDownHandler");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.EventSystems.ExecuteEvents/EventFunction`1<UnityEngine.EventSystems.IPointerDownHandler> */
			static void set_s_PointerDownHandler(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("s_PointerDownHandler");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.EventSystems.ExecuteEvents/EventFunction`1<UnityEngine.EventSystems.IPointerUpHandler> */
			template <typename T = void* /*GENERICTYPE*/> static T s_PointerUpHandler() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_PointerUpHandler");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.EventSystems.ExecuteEvents/EventFunction`1<UnityEngine.EventSystems.IPointerUpHandler> */
			static void set_s_PointerUpHandler(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("s_PointerUpHandler");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.EventSystems.ExecuteEvents/EventFunction`1<UnityEngine.EventSystems.IPointerClickHandler> */
			template <typename T = void* /*GENERICTYPE*/> static T s_PointerClickHandler() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_PointerClickHandler");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.EventSystems.ExecuteEvents/EventFunction`1<UnityEngine.EventSystems.IPointerClickHandler> */
			static void set_s_PointerClickHandler(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("s_PointerClickHandler");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.EventSystems.ExecuteEvents/EventFunction`1<UnityEngine.EventSystems.IInitializePotentialDragHandler> */
			template <typename T = void* /*GENERICTYPE*/> static T s_InitializePotentialDragHandler() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_InitializePotentialDragHandler");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.EventSystems.ExecuteEvents/EventFunction`1<UnityEngine.EventSystems.IInitializePotentialDragHandler> */
			static void set_s_InitializePotentialDragHandler(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("s_InitializePotentialDragHandler");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.EventSystems.ExecuteEvents/EventFunction`1<UnityEngine.EventSystems.IBeginDragHandler> */
			template <typename T = void* /*GENERICTYPE*/> static T s_BeginDragHandler() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_BeginDragHandler");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.EventSystems.ExecuteEvents/EventFunction`1<UnityEngine.EventSystems.IBeginDragHandler> */
			static void set_s_BeginDragHandler(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("s_BeginDragHandler");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.EventSystems.ExecuteEvents/EventFunction`1<UnityEngine.EventSystems.IDragHandler> */
			template <typename T = void* /*GENERICTYPE*/> static T s_DragHandler() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_DragHandler");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.EventSystems.ExecuteEvents/EventFunction`1<UnityEngine.EventSystems.IDragHandler> */
			static void set_s_DragHandler(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("s_DragHandler");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.EventSystems.ExecuteEvents/EventFunction`1<UnityEngine.EventSystems.IEndDragHandler> */
			template <typename T = void* /*GENERICTYPE*/> static T s_EndDragHandler() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_EndDragHandler");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.EventSystems.ExecuteEvents/EventFunction`1<UnityEngine.EventSystems.IEndDragHandler> */
			static void set_s_EndDragHandler(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("s_EndDragHandler");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.EventSystems.ExecuteEvents/EventFunction`1<UnityEngine.EventSystems.IDropHandler> */
			template <typename T = void* /*GENERICTYPE*/> static T s_DropHandler() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_DropHandler");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.EventSystems.ExecuteEvents/EventFunction`1<UnityEngine.EventSystems.IDropHandler> */
			static void set_s_DropHandler(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("s_DropHandler");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.EventSystems.ExecuteEvents/EventFunction`1<UnityEngine.EventSystems.IScrollHandler> */
			template <typename T = void* /*GENERICTYPE*/> static T s_ScrollHandler() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_ScrollHandler");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.EventSystems.ExecuteEvents/EventFunction`1<UnityEngine.EventSystems.IScrollHandler> */
			static void set_s_ScrollHandler(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("s_ScrollHandler");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.EventSystems.ExecuteEvents/EventFunction`1<UnityEngine.EventSystems.IUpdateSelectedHandler> */
			template <typename T = void* /*GENERICTYPE*/> static T s_UpdateSelectedHandler() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_UpdateSelectedHandler");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.EventSystems.ExecuteEvents/EventFunction`1<UnityEngine.EventSystems.IUpdateSelectedHandler> */
			static void set_s_UpdateSelectedHandler(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("s_UpdateSelectedHandler");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.EventSystems.ExecuteEvents/EventFunction`1<UnityEngine.EventSystems.ISelectHandler> */
			template <typename T = void* /*GENERICTYPE*/> static T s_SelectHandler() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_SelectHandler");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.EventSystems.ExecuteEvents/EventFunction`1<UnityEngine.EventSystems.ISelectHandler> */
			static void set_s_SelectHandler(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("s_SelectHandler");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.EventSystems.ExecuteEvents/EventFunction`1<UnityEngine.EventSystems.IDeselectHandler> */
			template <typename T = void* /*GENERICTYPE*/> static T s_DeselectHandler() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_DeselectHandler");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.EventSystems.ExecuteEvents/EventFunction`1<UnityEngine.EventSystems.IDeselectHandler> */
			static void set_s_DeselectHandler(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("s_DeselectHandler");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.EventSystems.ExecuteEvents/EventFunction`1<UnityEngine.EventSystems.IMoveHandler> */
			template <typename T = void* /*GENERICTYPE*/> static T s_MoveHandler() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_MoveHandler");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.EventSystems.ExecuteEvents/EventFunction`1<UnityEngine.EventSystems.IMoveHandler> */
			static void set_s_MoveHandler(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("s_MoveHandler");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.EventSystems.ExecuteEvents/EventFunction`1<UnityEngine.EventSystems.ISubmitHandler> */
			template <typename T = void* /*GENERICTYPE*/> static T s_SubmitHandler() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_SubmitHandler");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.EventSystems.ExecuteEvents/EventFunction`1<UnityEngine.EventSystems.ISubmitHandler> */
			static void set_s_SubmitHandler(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("s_SubmitHandler");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.EventSystems.ExecuteEvents/EventFunction`1<UnityEngine.EventSystems.ICancelHandler> */
			template <typename T = void* /*GENERICTYPE*/> static T s_CancelHandler() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_CancelHandler");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.EventSystems.ExecuteEvents/EventFunction`1<UnityEngine.EventSystems.ICancelHandler> */
			static void set_s_CancelHandler(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("s_CancelHandler");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.Transform> */
			template <typename T = void* /*GENERICTYPE*/> static T s_InternalTransformList() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_InternalTransformList");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.Transform> */
			static void set_s_InternalTransformList(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("s_InternalTransformList");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: T */
			template <typename T = void*> static T ValidateEventData(BNM::IL2CPP::Il2CppObject* data) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ValidateEventData", 1);
				return __bnm__method__(data);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Execute(BNM::IL2CPP::Il2CppObject* handler, BNM::IL2CPP::Il2CppObject* eventData) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Execute", 2);
				return __bnm__method__(handler, eventData);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Execute_1(BNM::IL2CPP::Il2CppObject* handler, BNM::IL2CPP::Il2CppObject* eventData) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Execute", 2);
				return __bnm__method__(handler, eventData);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Execute_2(BNM::IL2CPP::Il2CppObject* handler, BNM::IL2CPP::Il2CppObject* eventData) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Execute", 2);
				return __bnm__method__(handler, eventData);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Execute_3(BNM::IL2CPP::Il2CppObject* handler, BNM::IL2CPP::Il2CppObject* eventData) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Execute", 2);
				return __bnm__method__(handler, eventData);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Execute_4(BNM::IL2CPP::Il2CppObject* handler, BNM::IL2CPP::Il2CppObject* eventData) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Execute", 2);
				return __bnm__method__(handler, eventData);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Execute_5(BNM::IL2CPP::Il2CppObject* handler, BNM::IL2CPP::Il2CppObject* eventData) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Execute", 2);
				return __bnm__method__(handler, eventData);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Execute_6(BNM::IL2CPP::Il2CppObject* handler, BNM::IL2CPP::Il2CppObject* eventData) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Execute", 2);
				return __bnm__method__(handler, eventData);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Execute_7(BNM::IL2CPP::Il2CppObject* handler, BNM::IL2CPP::Il2CppObject* eventData) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Execute", 2);
				return __bnm__method__(handler, eventData);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Execute_8(BNM::IL2CPP::Il2CppObject* handler, BNM::IL2CPP::Il2CppObject* eventData) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Execute", 2);
				return __bnm__method__(handler, eventData);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Execute_9(BNM::IL2CPP::Il2CppObject* handler, BNM::IL2CPP::Il2CppObject* eventData) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Execute", 2);
				return __bnm__method__(handler, eventData);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Execute_10(BNM::IL2CPP::Il2CppObject* handler, BNM::IL2CPP::Il2CppObject* eventData) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Execute", 2);
				return __bnm__method__(handler, eventData);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Execute_11(BNM::IL2CPP::Il2CppObject* handler, BNM::IL2CPP::Il2CppObject* eventData) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Execute", 2);
				return __bnm__method__(handler, eventData);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Execute_12(BNM::IL2CPP::Il2CppObject* handler, BNM::IL2CPP::Il2CppObject* eventData) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Execute", 2);
				return __bnm__method__(handler, eventData);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Execute_13(BNM::IL2CPP::Il2CppObject* handler, BNM::IL2CPP::Il2CppObject* eventData) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Execute", 2);
				return __bnm__method__(handler, eventData);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Execute_14(BNM::IL2CPP::Il2CppObject* handler, BNM::IL2CPP::Il2CppObject* eventData) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Execute", 2);
				return __bnm__method__(handler, eventData);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Execute_15(BNM::IL2CPP::Il2CppObject* handler, BNM::IL2CPP::Il2CppObject* eventData) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Execute", 2);
				return __bnm__method__(handler, eventData);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Execute_16(BNM::IL2CPP::Il2CppObject* handler, BNM::IL2CPP::Il2CppObject* eventData) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Execute", 2);
				return __bnm__method__(handler, eventData);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Execute_17(BNM::IL2CPP::Il2CppObject* handler, BNM::IL2CPP::Il2CppObject* eventData) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Execute", 2);
				return __bnm__method__(handler, eventData);
			}
			/* @brief Orig Type: UnityEngine.EventSystems.ExecuteEvents/EventFunction`1<UnityEngine.EventSystems.IPointerMoveHandler> */
			template <typename T = void* /*GENERICTYPE*/> static T get_pointerMoveHandler() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_pointerMoveHandler", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: UnityEngine.EventSystems.ExecuteEvents/EventFunction`1<UnityEngine.EventSystems.IPointerEnterHandler> */
			template <typename T = void* /*GENERICTYPE*/> static T get_pointerEnterHandler() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_pointerEnterHandler", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: UnityEngine.EventSystems.ExecuteEvents/EventFunction`1<UnityEngine.EventSystems.IPointerExitHandler> */
			template <typename T = void* /*GENERICTYPE*/> static T get_pointerExitHandler() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_pointerExitHandler", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: UnityEngine.EventSystems.ExecuteEvents/EventFunction`1<UnityEngine.EventSystems.IPointerDownHandler> */
			template <typename T = void* /*GENERICTYPE*/> static T get_pointerDownHandler() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_pointerDownHandler", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: UnityEngine.EventSystems.ExecuteEvents/EventFunction`1<UnityEngine.EventSystems.IPointerUpHandler> */
			template <typename T = void* /*GENERICTYPE*/> static T get_pointerUpHandler() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_pointerUpHandler", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: UnityEngine.EventSystems.ExecuteEvents/EventFunction`1<UnityEngine.EventSystems.IPointerClickHandler> */
			template <typename T = void* /*GENERICTYPE*/> static T get_pointerClickHandler() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_pointerClickHandler", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: UnityEngine.EventSystems.ExecuteEvents/EventFunction`1<UnityEngine.EventSystems.IInitializePotentialDragHandler> */
			template <typename T = void* /*GENERICTYPE*/> static T get_initializePotentialDrag() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_initializePotentialDrag", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: UnityEngine.EventSystems.ExecuteEvents/EventFunction`1<UnityEngine.EventSystems.IBeginDragHandler> */
			template <typename T = void* /*GENERICTYPE*/> static T get_beginDragHandler() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_beginDragHandler", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: UnityEngine.EventSystems.ExecuteEvents/EventFunction`1<UnityEngine.EventSystems.IDragHandler> */
			template <typename T = void* /*GENERICTYPE*/> static T get_dragHandler() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_dragHandler", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: UnityEngine.EventSystems.ExecuteEvents/EventFunction`1<UnityEngine.EventSystems.IEndDragHandler> */
			template <typename T = void* /*GENERICTYPE*/> static T get_endDragHandler() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_endDragHandler", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: UnityEngine.EventSystems.ExecuteEvents/EventFunction`1<UnityEngine.EventSystems.IDropHandler> */
			template <typename T = void* /*GENERICTYPE*/> static T get_dropHandler() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_dropHandler", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: UnityEngine.EventSystems.ExecuteEvents/EventFunction`1<UnityEngine.EventSystems.IScrollHandler> */
			template <typename T = void* /*GENERICTYPE*/> static T get_scrollHandler() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_scrollHandler", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: UnityEngine.EventSystems.ExecuteEvents/EventFunction`1<UnityEngine.EventSystems.IUpdateSelectedHandler> */
			template <typename T = void* /*GENERICTYPE*/> static T get_updateSelectedHandler() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_updateSelectedHandler", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: UnityEngine.EventSystems.ExecuteEvents/EventFunction`1<UnityEngine.EventSystems.ISelectHandler> */
			template <typename T = void* /*GENERICTYPE*/> static T get_selectHandler() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_selectHandler", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: UnityEngine.EventSystems.ExecuteEvents/EventFunction`1<UnityEngine.EventSystems.IDeselectHandler> */
			template <typename T = void* /*GENERICTYPE*/> static T get_deselectHandler() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_deselectHandler", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: UnityEngine.EventSystems.ExecuteEvents/EventFunction`1<UnityEngine.EventSystems.IMoveHandler> */
			template <typename T = void* /*GENERICTYPE*/> static T get_moveHandler() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_moveHandler", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: UnityEngine.EventSystems.ExecuteEvents/EventFunction`1<UnityEngine.EventSystems.ISubmitHandler> */
			template <typename T = void* /*GENERICTYPE*/> static T get_submitHandler() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_submitHandler", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: UnityEngine.EventSystems.ExecuteEvents/EventFunction`1<UnityEngine.EventSystems.ICancelHandler> */
			template <typename T = void* /*GENERICTYPE*/> static T get_cancelHandler() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_cancelHandler", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T GetEventChain(BNM::IL2CPP::Il2CppObject* root, void* /*GENERICTYPE*/ eventChain) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEventChain", 2);
				return __bnm__method__(root, eventChain);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T Execute_18(BNM::IL2CPP::Il2CppObject* target, BNM::IL2CPP::Il2CppObject* eventData, void* /*GENERICTYPE*/ functor) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Execute", 3);
				return __bnm__method__(target, eventData, functor);
			}
			/* @brief Orig Type: UnityEngine.GameObject */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T ExecuteHierarchy(BNM::IL2CPP::Il2CppObject* root, BNM::IL2CPP::Il2CppObject* eventData, void* /*GENERICTYPE*/ callbackFunction) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ExecuteHierarchy", 3);
				return __bnm__method__(root, eventData, callbackFunction);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T ShouldSendToComponent(BNM::IL2CPP::Il2CppObject* component) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ShouldSendToComponent", 1);
				return __bnm__method__(component);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T GetEventList(BNM::IL2CPP::Il2CppObject* go, void* /*GENERICTYPE*/ results) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEventList", 2);
				return __bnm__method__(go, results);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T CanHandleEvent(BNM::IL2CPP::Il2CppObject* go) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CanHandleEvent", 1);
				return __bnm__method__(go);
			}
			/* @brief Orig Type: UnityEngine.GameObject */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetEventHandler(BNM::IL2CPP::Il2CppObject* root) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEventHandler", 1);
				return __bnm__method__(root);
			}
			
		};
	}
}
