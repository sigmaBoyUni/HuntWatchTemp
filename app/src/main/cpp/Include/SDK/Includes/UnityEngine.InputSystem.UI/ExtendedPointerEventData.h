#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		namespace UI {
			class ExtendedPointerEventData : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.InputSystem.UI", "ExtendedPointerEventData", BNM::Image("Unity.InputSystem.dll"));
				}
				
				/* @brief Orig Type: UnityEngine.InputSystem.InputControl */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T $control$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$control$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.InputSystem.InputControl */
				void set_$control$(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$control$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.InputDevice */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T $device$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$device$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.InputSystem.InputDevice */
				void set_$device$(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$device$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T $touchId$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$touchId$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_$touchId$(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$touchId$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.UI.UIPointerType */
				template <typename T = int> T $pointerType$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$pointerType$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.InputSystem.UI.UIPointerType */
				void set_$pointerType$(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$pointerType$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T $uiToolkitPointerId$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$uiToolkitPointerId$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_$uiToolkitPointerId$(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$uiToolkitPointerId$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Vector3 */
				template <typename T = BNM::Structures::Unity::Vector3> T $trackedDevicePosition$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$trackedDevicePosition$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Vector3 */
				void set_$trackedDevicePosition$(BNM::Structures::Unity::Vector3 value) {
					static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("$trackedDevicePosition$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Quaternion */
				template <typename T = BNM::Structures::Unity::Quaternion> T $trackedDeviceOrientation$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$trackedDeviceOrientation$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Quaternion */
				void set_$trackedDeviceOrientation$(BNM::Structures::Unity::Quaternion value) {
					static BNM::Field<BNM::Structures::Unity::Quaternion> __bnm__field__ = StaticClass().GetField("$trackedDeviceOrientation$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: UnityEngine.InputSystem.InputControl */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_control() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_control", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_control(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_control", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.InputDevice */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_device() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_device", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_device(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_device", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_touchId() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_touchId", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_touchId(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_touchId", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.UI.UIPointerType */
				template <typename T = int> T get_pointerType() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_pointerType", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_pointerType(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_pointerType", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_uiToolkitPointerId() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_uiToolkitPointerId", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_uiToolkitPointerId(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_uiToolkitPointerId", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: UnityEngine.Vector3 */
				template <typename T = BNM::Structures::Unity::Vector3> T get_trackedDevicePosition() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_trackedDevicePosition", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_trackedDevicePosition(BNM::Structures::Unity::Vector3 $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_trackedDevicePosition", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: UnityEngine.Quaternion */
				template <typename T = BNM::Structures::Unity::Quaternion> T get_trackedDeviceOrientation() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_trackedDeviceOrientation", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_trackedDeviceOrientation(BNM::Structures::Unity::Quaternion $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_trackedDeviceOrientation", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T ToString() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToString", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T MakePointerIdForTouch(int deviceId, int touchId) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MakePointerIdForTouch", 2);
					return __bnm__method__(deviceId, touchId);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T TouchIdFromPointerId(int pointerId) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TouchIdFromPointerId", 1);
					return __bnm__method__(pointerId);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ReadDeviceState() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadDeviceState", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T GetPenPointerId(BNM::IL2CPP::Il2CppObject* pen) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPenPointerId", 1);
					return __bnm__method__(pen);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T GetTouchPointerId(BNM::IL2CPP::Il2CppObject* touchControl) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTouchPointerId", 1);
					return __bnm__method__(touchControl);
				}
				
			};
		}
	}
}
