#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		class InputSystem

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.InputSystem", "InputSystem", BNM::Image("Unity.InputSystem.dll"));
			}
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T kAssemblyVersion() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("kAssemblyVersion");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_kAssemblyVersion(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("kAssemblyVersion");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T kDocUrl() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("kDocUrl");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_kDocUrl(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("kDocUrl");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.InputManager */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_Manager() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_Manager");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.InputSystem.InputManager */
			static void set_s_Manager(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_Manager");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.InputRemoting */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_Remote() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_Remote");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.InputSystem.InputRemoting */
			static void set_s_Remote(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_Remote");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T add_onLayoutChange(void* /*GENERICTYPE*/ $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_onLayoutChange", 1);
				return __bnm__method__($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T remove_onLayoutChange(void* /*GENERICTYPE*/ $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_onLayoutChange", 1);
				return __bnm__method__($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T RegisterLayout(BNM::MonoType* type, BNM::Structures::Mono::String* name, void* /*GENERICTYPE*/ matches) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RegisterLayout", 3);
				return __bnm__method__(type, name, matches);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T RegisterLayout_1(BNM::Structures::Mono::String* name, void* /*GENERICTYPE*/ matches) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RegisterLayout", 2);
				return __bnm__method__(name, matches);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T RegisterLayout_2(BNM::Structures::Mono::String* json, BNM::Structures::Mono::String* name, void* /*GENERICTYPE*/ matches) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RegisterLayout", 3);
				return __bnm__method__(json, name, matches);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T RegisterLayoutOverride(BNM::Structures::Mono::String* json, BNM::Structures::Mono::String* name) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RegisterLayoutOverride", 2);
				return __bnm__method__(json, name);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T RegisterLayoutMatcher(BNM::Structures::Mono::String* layoutName, BNM::IL2CPP::Il2CppObject* matcher) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RegisterLayoutMatcher", 2);
				return __bnm__method__(layoutName, matcher);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T RegisterLayoutMatcher_1(BNM::IL2CPP::Il2CppObject* matcher) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RegisterLayoutMatcher", 1);
				return __bnm__method__(matcher);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T RegisterLayoutBuilder(void* /*GENERICTYPE*/ buildMethod, BNM::Structures::Mono::String* name, BNM::Structures::Mono::String* baseLayout, void* /*GENERICTYPE*/ matches) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RegisterLayoutBuilder", 4);
				return __bnm__method__(buildMethod, name, baseLayout, matches);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T RegisterPrecompiledLayout(BNM::Structures::Mono::String* metadata) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RegisterPrecompiledLayout", 1);
				return __bnm__method__(metadata);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T RemoveLayout(BNM::Structures::Mono::String* name) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveLayout", 1);
				return __bnm__method__(name);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T TryFindMatchingLayout(BNM::IL2CPP::Il2CppObject* deviceDescription) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryFindMatchingLayout", 1);
				return __bnm__method__(deviceDescription);
			}
			/* @brief Orig Type: System.Collections.Generic.IEnumerable`1<System.String> */
			template <typename T = void* /*GENERICTYPE*/> static T ListLayouts() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ListLayouts", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Collections.Generic.IEnumerable`1<System.String> */
			template <typename T = void* /*GENERICTYPE*/> static T ListLayoutsBasedOn(BNM::Structures::Mono::String* baseLayout) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ListLayoutsBasedOn", 1);
				return __bnm__method__(baseLayout);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Layouts.InputControlLayout */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T LoadLayout(BNM::Structures::Mono::String* name) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LoadLayout", 1);
				return __bnm__method__(name);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Layouts.InputControlLayout */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T LoadLayout_1() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LoadLayout", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T GetNameOfBaseLayout(BNM::Structures::Mono::String* layoutName) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNameOfBaseLayout", 1);
				return __bnm__method__(layoutName);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T IsFirstLayoutBasedOnSecond(BNM::Structures::Mono::String* firstLayoutName, BNM::Structures::Mono::String* secondLayoutName) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsFirstLayoutBasedOnSecond", 2);
				return __bnm__method__(firstLayoutName, secondLayoutName);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T RegisterProcessor(BNM::MonoType* type, BNM::Structures::Mono::String* name) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RegisterProcessor", 2);
				return __bnm__method__(type, name);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T RegisterProcessor_1(BNM::Structures::Mono::String* name) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RegisterProcessor", 1);
				return __bnm__method__(name);
			}
			/* @brief Orig Type: System.Type */
			template <typename T = BNM::MonoType*> static T TryGetProcessor(BNM::Structures::Mono::String* name) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryGetProcessor", 1);
				return __bnm__method__(name);
			}
			/* @brief Orig Type: System.Collections.Generic.IEnumerable`1<System.String> */
			template <typename T = void* /*GENERICTYPE*/> static T ListProcessors() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ListProcessors", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Utilities.ReadOnlyArray`1<UnityEngine.InputSystem.InputDevice> */
			template <typename T = void* /*GENERICTYPE*/> static T get_devices() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_devices", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Utilities.ReadOnlyArray`1<UnityEngine.InputSystem.InputDevice> */
			template <typename T = void* /*GENERICTYPE*/> static T get_disconnectedDevices() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_disconnectedDevices", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T add_onDeviceChange(void* /*GENERICTYPE*/ $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_onDeviceChange", 1);
				return __bnm__method__($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T remove_onDeviceChange(void* /*GENERICTYPE*/ $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_onDeviceChange", 1);
				return __bnm__method__($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T add_onDeviceCommand(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_onDeviceCommand", 1);
				return __bnm__method__($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T remove_onDeviceCommand(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_onDeviceCommand", 1);
				return __bnm__method__($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T add_onFindLayoutForDevice(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_onFindLayoutForDevice", 1);
				return __bnm__method__($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T remove_onFindLayoutForDevice(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_onFindLayoutForDevice", 1);
				return __bnm__method__($value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T get_pollingFrequency() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_pollingFrequency", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T set_pollingFrequency(float $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_pollingFrequency", 1);
				return __bnm__method__($value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.InputDevice */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T AddDevice(BNM::Structures::Mono::String* layout, BNM::Structures::Mono::String* name, BNM::Structures::Mono::String* variants) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddDevice", 3);
				return __bnm__method__(layout, name, variants);
			}
			/* @brief Orig Type: TDevice */
			template <typename T = void*> static T AddDevice_1(BNM::Structures::Mono::String* name) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddDevice", 1);
				return __bnm__method__(name);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.InputDevice */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T AddDevice_2(BNM::IL2CPP::Il2CppObject* description) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddDevice", 1);
				return __bnm__method__(description);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T AddDevice_3(BNM::IL2CPP::Il2CppObject* device) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddDevice", 1);
				return __bnm__method__(device);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T RemoveDevice(BNM::IL2CPP::Il2CppObject* device) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveDevice", 1);
				return __bnm__method__(device);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T FlushDisconnectedDevices() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FlushDisconnectedDevices", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: UnityEngine.InputSystem.InputDevice */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetDevice(BNM::Structures::Mono::String* nameOrLayout) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDevice", 1);
				return __bnm__method__(nameOrLayout);
			}
			/* @brief Orig Type: TDevice */
			template <typename T = void*> static T GetDevice_1() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDevice", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: UnityEngine.InputSystem.InputDevice */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetDevice_2(BNM::MonoType* type) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDevice", 1);
				return __bnm__method__(type);
			}
			/* @brief Orig Type: TDevice */
			template <typename T = void*> static T GetDevice_3(BNM::IL2CPP::Il2CppObject* usage) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDevice", 1);
				return __bnm__method__(usage);
			}
			/* @brief Orig Type: TDevice */
			template <typename T = void*> static T GetDevice_4(BNM::Structures::Mono::String* usage) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDevice", 1);
				return __bnm__method__(usage);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.InputDevice */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetDeviceById(int deviceId) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDeviceById", 1);
				return __bnm__method__(deviceId);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.InputSystem.Layouts.InputDeviceDescription> */
			template <typename T = void* /*GENERICTYPE*/> static T GetUnsupportedDevices() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetUnsupportedDevices", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T GetUnsupportedDevices_1(void* /*GENERICTYPE*/ descriptions) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetUnsupportedDevices", 1);
				return __bnm__method__(descriptions);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T EnableDevice(BNM::IL2CPP::Il2CppObject* device) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EnableDevice", 1);
				return __bnm__method__(device);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T DisableDevice(BNM::IL2CPP::Il2CppObject* device, bool keepSendingEvents) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DisableDevice", 2);
				return __bnm__method__(device, keepSendingEvents);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T TrySyncDevice(BNM::IL2CPP::Il2CppObject* device) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TrySyncDevice", 1);
				return __bnm__method__(device);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ResetDevice(BNM::IL2CPP::Il2CppObject* device, bool alsoResetDontResetControls) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ResetDevice", 2);
				return __bnm__method__(device, alsoResetDontResetControls);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T TryResetDevice(BNM::IL2CPP::Il2CppObject* device) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryResetDevice", 1);
				return __bnm__method__(device);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T PauseHaptics() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PauseHaptics", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ResumeHaptics() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ResumeHaptics", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ResetHaptics() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ResetHaptics", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T SetDeviceUsage(BNM::IL2CPP::Il2CppObject* device, BNM::Structures::Mono::String* usage) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetDeviceUsage", 2);
				return __bnm__method__(device, usage);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T SetDeviceUsage_1(BNM::IL2CPP::Il2CppObject* device, BNM::IL2CPP::Il2CppObject* usage) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetDeviceUsage", 2);
				return __bnm__method__(device, usage);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T AddDeviceUsage(BNM::IL2CPP::Il2CppObject* device, BNM::Structures::Mono::String* usage) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddDeviceUsage", 2);
				return __bnm__method__(device, usage);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T AddDeviceUsage_1(BNM::IL2CPP::Il2CppObject* device, BNM::IL2CPP::Il2CppObject* usage) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddDeviceUsage", 2);
				return __bnm__method__(device, usage);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T RemoveDeviceUsage(BNM::IL2CPP::Il2CppObject* device, BNM::Structures::Mono::String* usage) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveDeviceUsage", 2);
				return __bnm__method__(device, usage);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T RemoveDeviceUsage_1(BNM::IL2CPP::Il2CppObject* device, BNM::IL2CPP::Il2CppObject* usage) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveDeviceUsage", 2);
				return __bnm__method__(device, usage);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.InputControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T FindControl(BNM::Structures::Mono::String* path) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindControl", 1);
				return __bnm__method__(path);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.InputControlList`1<UnityEngine.InputSystem.InputControl> */
			template <typename T = void* /*GENERICTYPE*/> static T FindControls(BNM::Structures::Mono::String* path) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindControls", 1);
				return __bnm__method__(path);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.InputControlList`1<TControl> */
			template <typename T = void* /*GENERICTYPE*/> static T FindControls_1(BNM::Structures::Mono::String* path) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindControls", 1);
				return __bnm__method__(path);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T FindControls_2(BNM::Structures::Mono::String* path, void* controls) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindControls", 2);
				return __bnm__method__(path, controls);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T get_isProcessingEvents() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_isProcessingEvents", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: UnityEngine.InputSystem.LowLevel.InputEventListener */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_onEvent() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_onEvent", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T set_onEvent(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_onEvent", 1);
				return __bnm__method__($value);
			}
			/* @brief Orig Type: System.IObservable`1<UnityEngine.InputSystem.InputControl> */
			template <typename T = void* /*GENERICTYPE*/> static T get_onAnyButtonPress() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_onAnyButtonPress", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T QueueEvent(BNM::IL2CPP::Il2CppObject* eventPtr) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("QueueEvent", 1);
				return __bnm__method__(eventPtr);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T QueueEvent_1(void* inputEvent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("QueueEvent", 1);
				return __bnm__method__(inputEvent);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T QueueStateEvent(BNM::IL2CPP::Il2CppObject* device, void* state, double time) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("QueueStateEvent", 3);
				return __bnm__method__(device, state, time);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T QueueDeltaStateEvent(BNM::IL2CPP::Il2CppObject* control, void* delta, double time) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("QueueDeltaStateEvent", 3);
				return __bnm__method__(control, delta, time);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T QueueConfigChangeEvent(BNM::IL2CPP::Il2CppObject* device, double time) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("QueueConfigChangeEvent", 2);
				return __bnm__method__(device, time);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T QueueTextEvent(BNM::IL2CPP::Il2CppObject* device, char character, double time) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("QueueTextEvent", 3);
				return __bnm__method__(device, character, time);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Update() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Update_1(int updateType) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 1);
				return __bnm__method__(updateType);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T add_onBeforeUpdate(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_onBeforeUpdate", 1);
				return __bnm__method__($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T remove_onBeforeUpdate(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_onBeforeUpdate", 1);
				return __bnm__method__($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T add_onAfterUpdate(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_onAfterUpdate", 1);
				return __bnm__method__($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T remove_onAfterUpdate(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_onAfterUpdate", 1);
				return __bnm__method__($value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.InputSettings */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_settings() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_settings", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T set_settings(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_settings", 1);
				return __bnm__method__($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T add_onSettingsChange(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_onSettingsChange", 1);
				return __bnm__method__($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T remove_onSettingsChange(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_onSettingsChange", 1);
				return __bnm__method__($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T add_onActionChange(void* /*GENERICTYPE*/ $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_onActionChange", 1);
				return __bnm__method__($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T remove_onActionChange(void* /*GENERICTYPE*/ $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_onActionChange", 1);
				return __bnm__method__($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T RegisterInteraction(BNM::MonoType* type, BNM::Structures::Mono::String* name) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RegisterInteraction", 2);
				return __bnm__method__(type, name);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T RegisterInteraction_1(BNM::Structures::Mono::String* name) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RegisterInteraction", 1);
				return __bnm__method__(name);
			}
			/* @brief Orig Type: System.Type */
			template <typename T = BNM::MonoType*> static T TryGetInteraction(BNM::Structures::Mono::String* name) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryGetInteraction", 1);
				return __bnm__method__(name);
			}
			/* @brief Orig Type: System.Collections.Generic.IEnumerable`1<System.String> */
			template <typename T = void* /*GENERICTYPE*/> static T ListInteractions() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ListInteractions", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T RegisterBindingComposite(BNM::MonoType* type, BNM::Structures::Mono::String* name) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RegisterBindingComposite", 2);
				return __bnm__method__(type, name);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T RegisterBindingComposite_1(BNM::Structures::Mono::String* name) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RegisterBindingComposite", 1);
				return __bnm__method__(name);
			}
			/* @brief Orig Type: System.Type */
			template <typename T = BNM::MonoType*> static T TryGetBindingComposite(BNM::Structures::Mono::String* name) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryGetBindingComposite", 1);
				return __bnm__method__(name);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T DisableAllEnabledActions() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DisableAllEnabledActions", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.InputSystem.InputAction> */
			template <typename T = void* /*GENERICTYPE*/> static T ListEnabledActions() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ListEnabledActions", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T ListEnabledActions_1(void* /*GENERICTYPE*/ actions) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ListEnabledActions", 1);
				return __bnm__method__(actions);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.InputRemoting */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_remoting() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_remoting", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Version */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_version() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_version", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T get_runInBackground() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_runInBackground", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T set_runInBackground(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_runInBackground", 1);
				return __bnm__method__($value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.LowLevel.InputMetrics */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_metrics() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_metrics", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T RunInitializeInPlayer() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RunInitializeInPlayer", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T EnsureInitialized() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EnsureInitialized", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T InitializeInPlayer(BNM::IL2CPP::Il2CppObject* runtime, BNM::IL2CPP::Il2CppObject* settings) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitializeInPlayer", 2);
				return __bnm__method__(runtime, settings);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T RunInitialUpdate() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RunInitialUpdate", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T PerformDefaultPluginInitialization() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PerformDefaultPluginInitialization", 0);
				return __bnm__method__();
			}
			
		};
	}
}
