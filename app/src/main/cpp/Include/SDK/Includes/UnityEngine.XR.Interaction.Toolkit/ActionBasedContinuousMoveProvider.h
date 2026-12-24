#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				class ActionBasedContinuousMoveProvider : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("UnityEngine.XR.Interaction.Toolkit", "ActionBasedContinuousMoveProvider", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
					}
					
					/* @brief Orig Type: UnityEngine.InputSystem.InputActionProperty */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_LeftHandMoveAction() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_LeftHandMoveAction");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.InputSystem.InputActionProperty */
					void set_m_LeftHandMoveAction(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_LeftHandMoveAction");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.InputSystem.InputActionProperty */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_RightHandMoveAction() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_RightHandMoveAction");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.InputSystem.InputActionProperty */
					void set_m_RightHandMoveAction(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_RightHandMoveAction");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					
					/* @brief Orig Type: UnityEngine.InputSystem.InputActionProperty */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_leftHandMoveAction() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_leftHandMoveAction", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_leftHandMoveAction(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_leftHandMoveAction", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: UnityEngine.InputSystem.InputActionProperty */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_rightHandMoveAction() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_rightHandMoveAction", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_rightHandMoveAction(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_rightHandMoveAction", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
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
					/* @brief Orig Type: UnityEngine.Vector2 */
					template <typename T = BNM::Structures::Unity::Vector2> T ReadInput() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadInput", 0);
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
