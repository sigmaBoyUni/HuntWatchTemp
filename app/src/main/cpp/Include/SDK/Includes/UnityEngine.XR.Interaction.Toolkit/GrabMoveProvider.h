#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				class GrabMoveProvider : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("UnityEngine.XR.Interaction.Toolkit", "GrabMoveProvider", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
					}
					
					/* @brief Orig Type: UnityEngine.Transform */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_ControllerTransform() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ControllerTransform");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.Transform */
					void set_m_ControllerTransform(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_ControllerTransform");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T m_EnableMoveWhileSelecting() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_EnableMoveWhileSelecting");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_m_EnableMoveWhileSelecting(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_EnableMoveWhileSelecting");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T m_MoveFactor() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_MoveFactor");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Single */
					void set_m_MoveFactor(float value) {
						static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_MoveFactor");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.InputSystem.InputActionProperty */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_GrabMoveAction() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_GrabMoveAction");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.InputSystem.InputActionProperty */
					void set_m_GrabMoveAction(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_GrabMoveAction");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T $canMove$() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$canMove$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_$canMove$(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$canMove$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T m_IsMoving() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_IsMoving");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_m_IsMoving(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_IsMoving");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.Vector3 */
					template <typename T = BNM::Structures::Unity::Vector3> T m_PreviousControllerLocalPosition() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_PreviousControllerLocalPosition");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.Vector3 */
					void set_m_PreviousControllerLocalPosition(BNM::Structures::Unity::Vector3 value) {
						static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("m_PreviousControllerLocalPosition");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.XR.Interaction.Toolkit.IXRSelectInteractor> */
					template <typename T = void* /*GENERICTYPE*/> T m_ControllerInteractors() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ControllerInteractors");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.XR.Interaction.Toolkit.IXRSelectInteractor> */
					void set_m_ControllerInteractors(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_ControllerInteractors");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					
					/* @brief Orig Type: UnityEngine.Transform */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_controllerTransform() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_controllerTransform", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_controllerTransform(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_controllerTransform", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_enableMoveWhileSelecting() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_enableMoveWhileSelecting", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_enableMoveWhileSelecting(bool $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_enableMoveWhileSelecting", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T get_moveFactor() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_moveFactor", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_moveFactor(float $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_moveFactor", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: UnityEngine.InputSystem.InputActionProperty */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_grabMoveAction() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_grabMoveAction", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_grabMoveAction(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_grabMoveAction", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_canMove() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_canMove", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_canMove(bool $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_canMove", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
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
					template <typename T = void> T OnDisable() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDisable", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: UnityEngine.Vector3 */
					template <typename T = BNM::Structures::Unity::Vector3> T ComputeDesiredMove(BNM::IL2CPP::Il2CppObject** attemptingMove) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ComputeDesiredMove", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](attemptingMove);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T IsGrabbing() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsGrabbing", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T GatherControllerInteractors() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GatherControllerInteractors", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T ControllerHasSelection() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ControllerHasSelection", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T SetInputActionProperty(BNM::IL2CPP::Il2CppObject* property, BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetInputActionProperty", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](property, $value);
					}
					
				};
			}
		}
	}
}
