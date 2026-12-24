#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace Input {
			class ControllerButtonUsageActiveState : public BNM::UnityEngine::MonoBehaviour
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.Input", "ControllerButtonUsageActiveState", BNM::Image("Oculus.Interaction.dll"));
				}
				
				/* @brief Orig Type: UnityEngine.Object */
				template <typename T = BNM::UnityEngine::Object*> T _controller() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_controller");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Object */
				void set__controller(BNM::UnityEngine::Object* value) {
					static BNM::Field<BNM::UnityEngine::Object*> __bnm__field__ = StaticClass().GetField("_controller");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.Input.IController */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T Controller() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Controller");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.Input.IController */
				void set_Controller(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("Controller");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.Input.ControllerButtonUsage */
				template <typename T = int> T _controllerButtonUsage() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_controllerButtonUsage");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.Input.ControllerButtonUsage */
				void set__controllerButtonUsage(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_controllerButtonUsage");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_Active() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Active", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Awake() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Awake", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Start() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Start", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectAllControllerButtonUsageActiveState(BNM::IL2CPP::Il2CppObject* controller, int controllerButtonUsage) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectAllControllerButtonUsageActiveState", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](controller, controllerButtonUsage);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectController(BNM::IL2CPP::Il2CppObject* controller) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectController", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](controller);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectControllerButtonUsage(int controllerButtonUsage) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectControllerButtonUsage", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](controllerButtonUsage);
				}
				
			};
		}
	}
}
