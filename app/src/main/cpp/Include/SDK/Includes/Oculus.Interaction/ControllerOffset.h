#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		class ControllerOffset : public BNM::UnityEngine::MonoBehaviour
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Interaction", "ControllerOffset", BNM::Image("Oculus.Interaction.dll"));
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
			/* @brief Orig Type: UnityEngine.Vector3 */
			template <typename T = BNM::Structures::Unity::Vector3> T _offset() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_offset");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Vector3 */
			void set__offset(BNM::Structures::Unity::Vector3 value) {
				static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("_offset");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Quaternion */
			template <typename T = BNM::Structures::Unity::Quaternion> T _rotation() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_rotation");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Quaternion */
			void set__rotation(BNM::Structures::Unity::Quaternion value) {
				static BNM::Field<BNM::Structures::Unity::Quaternion> __bnm__field__ = StaticClass().GetField("_rotation");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T _started() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_started");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set__started(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_started");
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
			template <typename T = void> T HandleUpdated() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleUpdated", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T GetOffset(BNM::IL2CPP::Il2CppObject* pose) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetOffset", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pose);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T GetWorldPose(BNM::IL2CPP::Il2CppObject* pose) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetWorldPose", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pose);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectController(BNM::IL2CPP::Il2CppObject* controller) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectController", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](controller);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectOffset(BNM::Structures::Unity::Vector3 offset) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectOffset", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](offset);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectRotation(BNM::Structures::Unity::Quaternion rotation) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectRotation", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](rotation);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectAllControllerOffset(BNM::IL2CPP::Il2CppObject* controller, BNM::Structures::Unity::Vector3 offset, BNM::Structures::Unity::Quaternion rotation) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectAllControllerOffset", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](controller, offset, rotation);
			}
			
		};
	}
}
