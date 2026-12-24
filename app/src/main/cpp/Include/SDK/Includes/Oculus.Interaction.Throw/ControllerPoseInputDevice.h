#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace Throw {
			class ControllerPoseInputDevice : public BNM::UnityEngine::MonoBehaviour
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.Throw", "ControllerPoseInputDevice", BNM::Image("Oculus.Interaction.dll"));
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
				template <typename T = BNM::IL2CPP::Il2CppObject*> T $Controller$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Controller$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.Input.IController */
				void set_$Controller$(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$Controller$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: Oculus.Interaction.Input.IController */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Controller() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Controller", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_Controller(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Controller", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_IsInputValid() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsInputValid", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_IsHighConfidence() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsHighConfidence", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T GetRootPose(BNM::IL2CPP::Il2CppObject** pose) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetRootPose", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pose);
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
				/* @brief Orig Type: System.ValueTuple`2<UnityEngine.Vector3,UnityEngine.Vector3> */
				template <typename T = void* /*GENERICTYPE*/> T GetExternalVelocities() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetExternalVelocities", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectAllControllerPoseInputDevice(BNM::IL2CPP::Il2CppObject* controller) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectAllControllerPoseInputDevice", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](controller);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectController(BNM::IL2CPP::Il2CppObject* controller) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectController", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](controller);
				}
				
			};
		}
	}
}
