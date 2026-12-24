#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				namespace UI {
					class UIInputModule : public BNM::IL2CPP::Il2CppObject
					{
						public:
						static BNM::Class StaticClass() {
							return BNM::Class("UnityEngine.XR.Interaction.Toolkit.UI", "UIInputModule", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
						}
						
						/* @brief Orig Type: System.Single */
						template <typename T = float> T m_ClickSpeed() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ClickSpeed");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Single */
						void set_m_ClickSpeed(float value) {
							static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_ClickSpeed");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Single */
						template <typename T = float> T m_MoveDeadzone() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_MoveDeadzone");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Single */
						void set_m_MoveDeadzone(float value) {
							static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_MoveDeadzone");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Single */
						template <typename T = float> T m_RepeatDelay() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_RepeatDelay");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Single */
						void set_m_RepeatDelay(float value) {
							static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_RepeatDelay");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Single */
						template <typename T = float> T m_RepeatRate() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_RepeatRate");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Single */
						void set_m_RepeatRate(float value) {
							static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_RepeatRate");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Single */
						template <typename T = float> T m_TrackedDeviceDragThresholdMultiplier() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_TrackedDeviceDragThresholdMultiplier");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Single */
						void set_m_TrackedDeviceDragThresholdMultiplier(float value) {
							static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_TrackedDeviceDragThresholdMultiplier");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Single */
						template <typename T = float> T m_TrackedScrollDeltaMultiplier() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_TrackedScrollDeltaMultiplier");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Single */
						void set_m_TrackedScrollDeltaMultiplier(float value) {
							static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_TrackedScrollDeltaMultiplier");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: UnityEngine.Camera */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T m_UICamera() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_UICamera");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: UnityEngine.Camera */
						void set_m_UICamera(BNM::IL2CPP::Il2CppObject* value) {
							static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_UICamera");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: UnityEngine.Camera */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T m_MainCameraCache() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_MainCameraCache");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: UnityEngine.Camera */
						void set_m_MainCameraCache(BNM::IL2CPP::Il2CppObject* value) {
							static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_MainCameraCache");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: UnityEngine.EventSystems.AxisEventData */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T m_CachedAxisEvent() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_CachedAxisEvent");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: UnityEngine.EventSystems.AxisEventData */
						void set_m_CachedAxisEvent(BNM::IL2CPP::Il2CppObject* value) {
							static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_CachedAxisEvent");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.Int32,UnityEngine.EventSystems.PointerEventData> */
						template <typename T = void* /*GENERICTYPE*/> T m_PointerEventByPointerId() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_PointerEventByPointerId");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.Int32,UnityEngine.EventSystems.PointerEventData> */
						void set_m_PointerEventByPointerId(void* /*GENERICTYPE*/ value) {
							static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_PointerEventByPointerId");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.Int32,UnityEngine.XR.Interaction.Toolkit.UI.TrackedDeviceEventData> */
						template <typename T = void* /*GENERICTYPE*/> T m_TrackedDeviceEventByPointerId() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_TrackedDeviceEventByPointerId");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.Int32,UnityEngine.XR.Interaction.Toolkit.UI.TrackedDeviceEventData> */
						void set_m_TrackedDeviceEventByPointerId(void* /*GENERICTYPE*/ value) {
							static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_TrackedDeviceEventByPointerId");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Action`2<UnityEngine.EventSystems.PointerEventData,System.Collections.Generic.List`1<UnityEngine.EventSystems.RaycastResult>> */
						template <typename T = void* /*GENERICTYPE*/> T finalizeRaycastResults() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("finalizeRaycastResults");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Action`2<UnityEngine.EventSystems.PointerEventData,System.Collections.Generic.List`1<UnityEngine.EventSystems.RaycastResult>> */
						void set_finalizeRaycastResults(void* /*GENERICTYPE*/ value) {
							static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("finalizeRaycastResults");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Action`2<UnityEngine.GameObject,UnityEngine.EventSystems.PointerEventData> */
						template <typename T = void* /*GENERICTYPE*/> T pointerEnter() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("pointerEnter");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Action`2<UnityEngine.GameObject,UnityEngine.EventSystems.PointerEventData> */
						void set_pointerEnter(void* /*GENERICTYPE*/ value) {
							static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("pointerEnter");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Action`2<UnityEngine.GameObject,UnityEngine.EventSystems.PointerEventData> */
						template <typename T = void* /*GENERICTYPE*/> T pointerExit() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("pointerExit");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Action`2<UnityEngine.GameObject,UnityEngine.EventSystems.PointerEventData> */
						void set_pointerExit(void* /*GENERICTYPE*/ value) {
							static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("pointerExit");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Action`2<UnityEngine.GameObject,UnityEngine.EventSystems.PointerEventData> */
						template <typename T = void* /*GENERICTYPE*/> T pointerDown() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("pointerDown");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Action`2<UnityEngine.GameObject,UnityEngine.EventSystems.PointerEventData> */
						void set_pointerDown(void* /*GENERICTYPE*/ value) {
							static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("pointerDown");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Action`2<UnityEngine.GameObject,UnityEngine.EventSystems.PointerEventData> */
						template <typename T = void* /*GENERICTYPE*/> T pointerUp() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("pointerUp");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Action`2<UnityEngine.GameObject,UnityEngine.EventSystems.PointerEventData> */
						void set_pointerUp(void* /*GENERICTYPE*/ value) {
							static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("pointerUp");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Action`2<UnityEngine.GameObject,UnityEngine.EventSystems.PointerEventData> */
						template <typename T = void* /*GENERICTYPE*/> T pointerClick() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("pointerClick");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Action`2<UnityEngine.GameObject,UnityEngine.EventSystems.PointerEventData> */
						void set_pointerClick(void* /*GENERICTYPE*/ value) {
							static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("pointerClick");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Action`2<UnityEngine.GameObject,UnityEngine.EventSystems.PointerEventData> */
						template <typename T = void* /*GENERICTYPE*/> T pointerMove() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("pointerMove");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Action`2<UnityEngine.GameObject,UnityEngine.EventSystems.PointerEventData> */
						void set_pointerMove(void* /*GENERICTYPE*/ value) {
							static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("pointerMove");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Action`2<UnityEngine.GameObject,UnityEngine.EventSystems.PointerEventData> */
						template <typename T = void* /*GENERICTYPE*/> T initializePotentialDrag() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("initializePotentialDrag");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Action`2<UnityEngine.GameObject,UnityEngine.EventSystems.PointerEventData> */
						void set_initializePotentialDrag(void* /*GENERICTYPE*/ value) {
							static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("initializePotentialDrag");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Action`2<UnityEngine.GameObject,UnityEngine.EventSystems.PointerEventData> */
						template <typename T = void* /*GENERICTYPE*/> T beginDrag() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("beginDrag");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Action`2<UnityEngine.GameObject,UnityEngine.EventSystems.PointerEventData> */
						void set_beginDrag(void* /*GENERICTYPE*/ value) {
							static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("beginDrag");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Action`2<UnityEngine.GameObject,UnityEngine.EventSystems.PointerEventData> */
						template <typename T = void* /*GENERICTYPE*/> T drag() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("drag");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Action`2<UnityEngine.GameObject,UnityEngine.EventSystems.PointerEventData> */
						void set_drag(void* /*GENERICTYPE*/ value) {
							static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("drag");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Action`2<UnityEngine.GameObject,UnityEngine.EventSystems.PointerEventData> */
						template <typename T = void* /*GENERICTYPE*/> T endDrag() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("endDrag");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Action`2<UnityEngine.GameObject,UnityEngine.EventSystems.PointerEventData> */
						void set_endDrag(void* /*GENERICTYPE*/ value) {
							static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("endDrag");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Action`2<UnityEngine.GameObject,UnityEngine.EventSystems.PointerEventData> */
						template <typename T = void* /*GENERICTYPE*/> T drop() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("drop");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Action`2<UnityEngine.GameObject,UnityEngine.EventSystems.PointerEventData> */
						void set_drop(void* /*GENERICTYPE*/ value) {
							static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("drop");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Action`2<UnityEngine.GameObject,UnityEngine.EventSystems.PointerEventData> */
						template <typename T = void* /*GENERICTYPE*/> T scroll() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("scroll");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Action`2<UnityEngine.GameObject,UnityEngine.EventSystems.PointerEventData> */
						void set_scroll(void* /*GENERICTYPE*/ value) {
							static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("scroll");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Action`2<UnityEngine.GameObject,UnityEngine.EventSystems.BaseEventData> */
						template <typename T = void* /*GENERICTYPE*/> T updateSelected() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("updateSelected");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Action`2<UnityEngine.GameObject,UnityEngine.EventSystems.BaseEventData> */
						void set_updateSelected(void* /*GENERICTYPE*/ value) {
							static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("updateSelected");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Action`2<UnityEngine.GameObject,UnityEngine.EventSystems.AxisEventData> */
						template <typename T = void* /*GENERICTYPE*/> T move() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("move");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Action`2<UnityEngine.GameObject,UnityEngine.EventSystems.AxisEventData> */
						void set_move(void* /*GENERICTYPE*/ value) {
							static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("move");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Action`2<UnityEngine.GameObject,UnityEngine.EventSystems.BaseEventData> */
						template <typename T = void* /*GENERICTYPE*/> T submit() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("submit");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Action`2<UnityEngine.GameObject,UnityEngine.EventSystems.BaseEventData> */
						void set_submit(void* /*GENERICTYPE*/ value) {
							static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("submit");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Action`2<UnityEngine.GameObject,UnityEngine.EventSystems.BaseEventData> */
						template <typename T = void* /*GENERICTYPE*/> T cancel() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("cancel");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Action`2<UnityEngine.GameObject,UnityEngine.EventSystems.BaseEventData> */
						void set_cancel(void* /*GENERICTYPE*/ value) {
							static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("cancel");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						
						/* @brief Orig Type: System.Single */
						template <typename T = float> T get_clickSpeed() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_clickSpeed", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T set_clickSpeed(float $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_clickSpeed", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
						}
						/* @brief Orig Type: System.Single */
						template <typename T = float> T get_moveDeadzone() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_moveDeadzone", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T set_moveDeadzone(float $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_moveDeadzone", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
						}
						/* @brief Orig Type: System.Single */
						template <typename T = float> T get_repeatDelay() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_repeatDelay", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T set_repeatDelay(float $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_repeatDelay", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
						}
						/* @brief Orig Type: System.Single */
						template <typename T = float> T get_repeatRate() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_repeatRate", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T set_repeatRate(float $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_repeatRate", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
						}
						/* @brief Orig Type: System.Single */
						template <typename T = float> T get_trackedDeviceDragThresholdMultiplier() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_trackedDeviceDragThresholdMultiplier", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T set_trackedDeviceDragThresholdMultiplier(float $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_trackedDeviceDragThresholdMultiplier", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
						}
						/* @brief Orig Type: System.Single */
						template <typename T = float> T get_trackedScrollDeltaMultiplier() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_trackedScrollDeltaMultiplier", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T set_trackedScrollDeltaMultiplier(float $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_trackedScrollDeltaMultiplier", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
						}
						/* @brief Orig Type: UnityEngine.Camera */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T get_uiCamera() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_uiCamera", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T set_uiCamera(BNM::IL2CPP::Il2CppObject* $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_uiCamera", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T Update() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T DoProcess() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DoProcess", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T Process() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Process", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Boolean */
						template <typename T = bool> T SendUpdateEventToSelectedObject() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SendUpdateEventToSelectedObject", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T ActivateModule() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ActivateModule", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: UnityEngine.GameObject */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T GetCurrentGameObject(int pointerId) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCurrentGameObject", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pointerId);
						}
						/* @brief Orig Type: System.Boolean */
						template <typename T = bool> T IsPointerOverGameObject(int pointerId) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsPointerOverGameObject", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pointerId);
						}
						/* @brief Orig Type: UnityEngine.EventSystems.RaycastResult */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T PerformRaycast(BNM::IL2CPP::Il2CppObject* eventData) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PerformRaycast", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](eventData);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T ProcessMouseState(BNM::IL2CPP::Il2CppObject* mouseState) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessMouseState", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](mouseState);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T ProcessPointerMovement(BNM::IL2CPP::Il2CppObject* eventData) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessPointerMovement", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](eventData);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T ProcessPointerButton(int mouseButtonChanges, BNM::IL2CPP::Il2CppObject* eventData) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessPointerButton", 2);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](mouseButtonChanges, eventData);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T ProcessPointerButtonDrag(BNM::IL2CPP::Il2CppObject* eventData, int pointerType, float pixelDragThresholdMultiplier) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessPointerButtonDrag", 3);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](eventData, pointerType, pixelDragThresholdMultiplier);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T ProcessScrollWheel(BNM::IL2CPP::Il2CppObject* eventData) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessScrollWheel", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](eventData);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T ProcessTouch(BNM::IL2CPP::Il2CppObject* touchState) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessTouch", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](touchState);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T ProcessTrackedDevice(BNM::IL2CPP::Il2CppObject* deviceState, bool force) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessTrackedDevice", 2);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](deviceState, force);
						}
						/* @brief Orig Type: System.Boolean */
						template <typename T = bool> T TryGetCamera(BNM::IL2CPP::Il2CppObject* eventData, BNM::IL2CPP::Il2CppObject** screenPointCamera) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryGetCamera", 2);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](eventData, screenPointCamera);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T ProcessNavigationState(BNM::IL2CPP::Il2CppObject* navigationState) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessNavigationState", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](navigationState);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T RemovePointerEventData(int pointerId) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemovePointerEventData", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pointerId);
						}
						/* @brief Orig Type: UnityEngine.EventSystems.PointerEventData */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T GetOrCreateCachedPointerEvent(int pointerId) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetOrCreateCachedPointerEvent", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pointerId);
						}
						/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.UI.TrackedDeviceEventData */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T GetOrCreateCachedTrackedDeviceEvent(int pointerId) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetOrCreateCachedTrackedDeviceEvent", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pointerId);
						}
						/* @brief Orig Type: UnityEngine.EventSystems.AxisEventData */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T GetOrCreateCachedAxisEvent() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetOrCreateCachedAxisEvent", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T add_finalizeRaycastResults(void* /*GENERICTYPE*/ $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_finalizeRaycastResults", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T remove_finalizeRaycastResults(void* /*GENERICTYPE*/ $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_finalizeRaycastResults", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T add_pointerEnter(void* /*GENERICTYPE*/ $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_pointerEnter", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T remove_pointerEnter(void* /*GENERICTYPE*/ $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_pointerEnter", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T add_pointerExit(void* /*GENERICTYPE*/ $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_pointerExit", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T remove_pointerExit(void* /*GENERICTYPE*/ $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_pointerExit", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T add_pointerDown(void* /*GENERICTYPE*/ $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_pointerDown", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T remove_pointerDown(void* /*GENERICTYPE*/ $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_pointerDown", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T add_pointerUp(void* /*GENERICTYPE*/ $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_pointerUp", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T remove_pointerUp(void* /*GENERICTYPE*/ $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_pointerUp", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T add_pointerClick(void* /*GENERICTYPE*/ $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_pointerClick", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T remove_pointerClick(void* /*GENERICTYPE*/ $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_pointerClick", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T add_pointerMove(void* /*GENERICTYPE*/ $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_pointerMove", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T remove_pointerMove(void* /*GENERICTYPE*/ $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_pointerMove", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T add_initializePotentialDrag(void* /*GENERICTYPE*/ $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_initializePotentialDrag", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T remove_initializePotentialDrag(void* /*GENERICTYPE*/ $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_initializePotentialDrag", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T add_beginDrag(void* /*GENERICTYPE*/ $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_beginDrag", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T remove_beginDrag(void* /*GENERICTYPE*/ $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_beginDrag", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T add_drag(void* /*GENERICTYPE*/ $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_drag", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T remove_drag(void* /*GENERICTYPE*/ $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_drag", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T add_endDrag(void* /*GENERICTYPE*/ $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_endDrag", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T remove_endDrag(void* /*GENERICTYPE*/ $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_endDrag", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T add_drop(void* /*GENERICTYPE*/ $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_drop", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T remove_drop(void* /*GENERICTYPE*/ $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_drop", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T add_scroll(void* /*GENERICTYPE*/ $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_scroll", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T remove_scroll(void* /*GENERICTYPE*/ $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_scroll", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T add_updateSelected(void* /*GENERICTYPE*/ $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_updateSelected", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T remove_updateSelected(void* /*GENERICTYPE*/ $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_updateSelected", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T add_move(void* /*GENERICTYPE*/ $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_move", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T remove_move(void* /*GENERICTYPE*/ $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_move", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T add_submit(void* /*GENERICTYPE*/ $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_submit", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T remove_submit(void* /*GENERICTYPE*/ $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_submit", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T add_cancel(void* /*GENERICTYPE*/ $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_cancel", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T remove_cancel(void* /*GENERICTYPE*/ $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_cancel", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
						}
						
					};
				}
			}
		}
	}
}
