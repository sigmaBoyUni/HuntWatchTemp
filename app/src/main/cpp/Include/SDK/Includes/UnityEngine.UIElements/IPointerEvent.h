#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class IPointerEvent
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "IPointerEvent", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_pointerId() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_pointerId", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_pointerType() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_pointerType", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_isPrimary() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_isPrimary", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_button() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_button", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_pressedButtons() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_pressedButtons", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.Vector3 */
			template <typename T = BNM::Structures::Unity::Vector3> T get_position() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_position", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.Vector3 */
			template <typename T = BNM::Structures::Unity::Vector3> T get_localPosition() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_localPosition", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.Vector3 */
			template <typename T = BNM::Structures::Unity::Vector3> T get_deltaPosition() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_deltaPosition", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_deltaTime() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_deltaTime", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_clickCount() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_clickCount", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_pressure() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_pressure", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_tangentialPressure() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_tangentialPressure", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_altitudeAngle() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_altitudeAngle", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_azimuthAngle() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_azimuthAngle", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_twist() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_twist", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.Vector2 */
			template <typename T = BNM::Structures::Unity::Vector2> T get_radius() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_radius", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.Vector2 */
			template <typename T = BNM::Structures::Unity::Vector2> T get_radiusVariance() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_radiusVariance", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.EventModifiers */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_modifiers() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_modifiers", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_shiftKey() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_shiftKey", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_ctrlKey() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ctrlKey", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_commandKey() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_commandKey", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_altKey() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_altKey", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_actionKey() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_actionKey", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
