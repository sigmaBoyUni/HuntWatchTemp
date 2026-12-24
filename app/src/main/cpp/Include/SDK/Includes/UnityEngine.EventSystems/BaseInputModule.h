#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace EventSystems {
		class BaseInputModule : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.EventSystems", "BaseInputModule", BNM::Image("UnityEngine.UI.dll"));
			}
			
			/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.EventSystems.RaycastResult> */
			template <typename T = void* /*GENERICTYPE*/> T m_RaycastResultCache() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_RaycastResultCache");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.EventSystems.RaycastResult> */
			void set_m_RaycastResultCache(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_RaycastResultCache");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_SendPointerHoverToParent() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_SendPointerHoverToParent");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_SendPointerHoverToParent(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_SendPointerHoverToParent");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.EventSystems.AxisEventData */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_AxisEventData() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_AxisEventData");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.EventSystems.AxisEventData */
			void set_m_AxisEventData(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_AxisEventData");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.EventSystems.EventSystem */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_EventSystem() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_EventSystem");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.EventSystems.EventSystem */
			void set_m_EventSystem(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_EventSystem");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.EventSystems.BaseEventData */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_BaseEventData() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_BaseEventData");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.EventSystems.BaseEventData */
			void set_m_BaseEventData(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_BaseEventData");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.EventSystems.BaseInput */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_InputOverride() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_InputOverride");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.EventSystems.BaseInput */
			void set_m_InputOverride(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_InputOverride");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.EventSystems.BaseInput */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_DefaultInput() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_DefaultInput");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.EventSystems.BaseInput */
			void set_m_DefaultInput(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_DefaultInput");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_sendPointerHoverToParent() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_sendPointerHoverToParent", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_sendPointerHoverToParent(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_sendPointerHoverToParent", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.EventSystems.BaseInput */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_input() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_input", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.EventSystems.BaseInput */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_inputOverride() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_inputOverride", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_inputOverride(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_inputOverride", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.EventSystems.EventSystem */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_eventSystem() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_eventSystem", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnEnable() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnEnable", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnDisable() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDisable", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Process() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Process", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.EventSystems.RaycastResult */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T FindFirstRaycast(void* /*GENERICTYPE*/ candidates) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindFirstRaycast", 1);
				return __bnm__method__(candidates);
			}
			/* @brief Orig Type: UnityEngine.EventSystems.MoveDirection */
			template <typename T = int> static T DetermineMoveDirection(float x, float y) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DetermineMoveDirection", 2);
				return __bnm__method__(x, y);
			}
			/* @brief Orig Type: UnityEngine.EventSystems.MoveDirection */
			template <typename T = int> static T DetermineMoveDirection_1(float x, float y, float deadZone) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DetermineMoveDirection", 3);
				return __bnm__method__(x, y, deadZone);
			}
			/* @brief Orig Type: UnityEngine.GameObject */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T FindCommonRoot(BNM::IL2CPP::Il2CppObject* g1, BNM::IL2CPP::Il2CppObject* g2) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindCommonRoot", 2);
				return __bnm__method__(g1, g2);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T HandlePointerExitAndEnter(BNM::IL2CPP::Il2CppObject* currentPointerData, BNM::IL2CPP::Il2CppObject* newEnterTarget) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandlePointerExitAndEnter", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](currentPointerData, newEnterTarget);
			}
			/* @brief Orig Type: UnityEngine.EventSystems.AxisEventData */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetAxisEventData(float x, float y, float moveDeadZone) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAxisEventData", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](x, y, moveDeadZone);
			}
			/* @brief Orig Type: UnityEngine.EventSystems.BaseEventData */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetBaseEventData() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetBaseEventData", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T IsPointerOverGameObject(int pointerId) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsPointerOverGameObject", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pointerId);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ShouldActivateModule() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ShouldActivateModule", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T DeactivateModule() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeactivateModule", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ActivateModule() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ActivateModule", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UpdateModule() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateModule", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T IsModuleSupported() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsModuleSupported", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T ConvertUIToolkitPointerId(BNM::IL2CPP::Il2CppObject* sourcePointerData) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConvertUIToolkitPointerId", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](sourcePointerData);
			}
			
		};
	}
}
