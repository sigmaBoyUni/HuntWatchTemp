#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		class InputActionRebindingExtensions

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.InputSystem", "InputActionRebindingExtensions", BNM::Image("Unity.InputSystem.dll"));
			}
			
			/* @brief Orig Type: UnityEngine.InputSystem.InputActionRebindingExtensions/DeferBindingResolutionWrapper */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_DeferBindingResolutionWrapper() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_DeferBindingResolutionWrapper");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.InputSystem.InputActionRebindingExtensions/DeferBindingResolutionWrapper */
			static void set_s_DeferBindingResolutionWrapper(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_DeferBindingResolutionWrapper");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Nullable`1<UnityEngine.InputSystem.Utilities.PrimitiveValue> */
			template <typename T = void* /*GENERICTYPE*/> static T GetParameterValue(BNM::IL2CPP::Il2CppObject* action, BNM::Structures::Mono::String* name, BNM::IL2CPP::Il2CppObject* bindingMask) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetParameterValue", 3);
				return __bnm__method__(action, name, bindingMask);
			}
			/* @brief Orig Type: System.Nullable`1<UnityEngine.InputSystem.Utilities.PrimitiveValue> */
			template <typename T = void* /*GENERICTYPE*/> static T GetParameterValue_1(BNM::IL2CPP::Il2CppObject* action, BNM::IL2CPP::Il2CppObject* parameterOverride) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetParameterValue", 2);
				return __bnm__method__(action, parameterOverride);
			}
			/* @brief Orig Type: System.Nullable`1<UnityEngine.InputSystem.Utilities.PrimitiveValue> */
			template <typename T = void* /*GENERICTYPE*/> static T GetParameterValue_2(BNM::IL2CPP::Il2CppObject* action, BNM::Structures::Mono::String* name, int bindingIndex) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetParameterValue", 3);
				return __bnm__method__(action, name, bindingIndex);
			}
			/* @brief Orig Type: System.Nullable`1<TValue> */
			template <typename T = void* /*GENERICTYPE*/> static T GetParameterValue_3(BNM::IL2CPP::Il2CppObject* action, void* /*GENERICTYPE*/ expr, BNM::IL2CPP::Il2CppObject* bindingMask) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetParameterValue", 3);
				return __bnm__method__(action, expr, bindingMask);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ApplyParameterOverride(BNM::IL2CPP::Il2CppObject* action, void* /*GENERICTYPE*/ expr, void* $value, BNM::IL2CPP::Il2CppObject* bindingMask) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ApplyParameterOverride", 4);
				return __bnm__method__(action, expr, $value, bindingMask);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ApplyParameterOverride_1(BNM::IL2CPP::Il2CppObject* actionMap, void* /*GENERICTYPE*/ expr, void* $value, BNM::IL2CPP::Il2CppObject* bindingMask) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ApplyParameterOverride", 4);
				return __bnm__method__(actionMap, expr, $value, bindingMask);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ApplyParameterOverride_2(BNM::IL2CPP::Il2CppObject* asset, void* /*GENERICTYPE*/ expr, void* $value, BNM::IL2CPP::Il2CppObject* bindingMask) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ApplyParameterOverride", 4);
				return __bnm__method__(asset, expr, $value, bindingMask);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.InputActionRebindingExtensions/ParameterOverride */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T ExtractParameterOverride(void* /*GENERICTYPE*/ expr, BNM::IL2CPP::Il2CppObject* bindingMask, BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ExtractParameterOverride", 3);
				return __bnm__method__(expr, bindingMask, $value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ApplyParameterOverride_3(BNM::IL2CPP::Il2CppObject* actionMap, BNM::Structures::Mono::String* name, BNM::IL2CPP::Il2CppObject* $value, BNM::IL2CPP::Il2CppObject* bindingMask) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ApplyParameterOverride", 4);
				return __bnm__method__(actionMap, name, $value, bindingMask);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ApplyParameterOverride_4(BNM::IL2CPP::Il2CppObject* asset, BNM::Structures::Mono::String* name, BNM::IL2CPP::Il2CppObject* $value, BNM::IL2CPP::Il2CppObject* bindingMask) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ApplyParameterOverride", 4);
				return __bnm__method__(asset, name, $value, bindingMask);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ApplyParameterOverride_5(BNM::IL2CPP::Il2CppObject* action, BNM::Structures::Mono::String* name, BNM::IL2CPP::Il2CppObject* $value, BNM::IL2CPP::Il2CppObject* bindingMask) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ApplyParameterOverride", 4);
				return __bnm__method__(action, name, $value, bindingMask);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ApplyParameterOverride_6(BNM::IL2CPP::Il2CppObject* action, BNM::Structures::Mono::String* name, BNM::IL2CPP::Il2CppObject* $value, int bindingIndex) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ApplyParameterOverride", 4);
				return __bnm__method__(action, name, $value, bindingIndex);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ApplyParameterOverride_7(BNM::IL2CPP::Il2CppObject* state, int mapIndex, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* parameterOverrides, BNM::IL2CPP::Il2CppObject* parameterOverridesCount, BNM::IL2CPP::Il2CppObject* parameterOverride) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ApplyParameterOverride", 5);
				return __bnm__method__(state, mapIndex, parameterOverrides, parameterOverridesCount, parameterOverride);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T GetBindingIndex(BNM::IL2CPP::Il2CppObject* action, BNM::IL2CPP::Il2CppObject* bindingMask) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetBindingIndex", 2);
				return __bnm__method__(action, bindingMask);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T GetBindingIndex_1(BNM::IL2CPP::Il2CppObject* actionMap, BNM::IL2CPP::Il2CppObject* bindingMask) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetBindingIndex", 2);
				return __bnm__method__(actionMap, bindingMask);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T GetBindingIndex_2(BNM::IL2CPP::Il2CppObject* action, BNM::Structures::Mono::String* group, BNM::Structures::Mono::String* path) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetBindingIndex", 3);
				return __bnm__method__(action, group, path);
			}
			/* @brief Orig Type: System.Nullable`1<UnityEngine.InputSystem.InputBinding> */
			template <typename T = void* /*GENERICTYPE*/> static T GetBindingForControl(BNM::IL2CPP::Il2CppObject* action, BNM::IL2CPP::Il2CppObject* control) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetBindingForControl", 2);
				return __bnm__method__(action, control);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T GetBindingIndexForControl(BNM::IL2CPP::Il2CppObject* action, BNM::IL2CPP::Il2CppObject* control) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetBindingIndexForControl", 2);
				return __bnm__method__(action, control);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T GetBindingDisplayString(BNM::IL2CPP::Il2CppObject* action, int options, BNM::Structures::Mono::String* group) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetBindingDisplayString", 3);
				return __bnm__method__(action, options, group);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T GetBindingDisplayString_1(BNM::IL2CPP::Il2CppObject* action, BNM::IL2CPP::Il2CppObject* bindingMask, int options) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetBindingDisplayString", 3);
				return __bnm__method__(action, bindingMask, options);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T GetBindingDisplayString_2(BNM::IL2CPP::Il2CppObject* action, int bindingIndex, int options) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetBindingDisplayString", 3);
				return __bnm__method__(action, bindingIndex, options);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T GetBindingDisplayString_3(BNM::IL2CPP::Il2CppObject* action, int bindingIndex, BNM::IL2CPP::Il2CppObject** deviceLayoutName, BNM::IL2CPP::Il2CppObject** controlPath, int options) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetBindingDisplayString", 5);
				return __bnm__method__(action, bindingIndex, deviceLayoutName, controlPath, options);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ApplyBindingOverride(BNM::IL2CPP::Il2CppObject* action, BNM::Structures::Mono::String* newPath, BNM::Structures::Mono::String* group, BNM::Structures::Mono::String* path) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ApplyBindingOverride", 4);
				return __bnm__method__(action, newPath, group, path);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ApplyBindingOverride_1(BNM::IL2CPP::Il2CppObject* action, BNM::IL2CPP::Il2CppObject* bindingOverride) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ApplyBindingOverride", 2);
				return __bnm__method__(action, bindingOverride);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ApplyBindingOverride_2(BNM::IL2CPP::Il2CppObject* action, int bindingIndex, BNM::IL2CPP::Il2CppObject* bindingOverride) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ApplyBindingOverride", 3);
				return __bnm__method__(action, bindingIndex, bindingOverride);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ApplyBindingOverride_3(BNM::IL2CPP::Il2CppObject* action, int bindingIndex, BNM::Structures::Mono::String* path) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ApplyBindingOverride", 3);
				return __bnm__method__(action, bindingIndex, path);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T ApplyBindingOverride_4(BNM::IL2CPP::Il2CppObject* actionMap, BNM::IL2CPP::Il2CppObject* bindingOverride) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ApplyBindingOverride", 2);
				return __bnm__method__(actionMap, bindingOverride);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ApplyBindingOverride_5(BNM::IL2CPP::Il2CppObject* actionMap, int bindingIndex, BNM::IL2CPP::Il2CppObject* bindingOverride) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ApplyBindingOverride", 3);
				return __bnm__method__(actionMap, bindingIndex, bindingOverride);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T RemoveBindingOverride(BNM::IL2CPP::Il2CppObject* action, int bindingIndex) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveBindingOverride", 2);
				return __bnm__method__(action, bindingIndex);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T RemoveBindingOverride_1(BNM::IL2CPP::Il2CppObject* action, BNM::IL2CPP::Il2CppObject* bindingMask) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveBindingOverride", 2);
				return __bnm__method__(action, bindingMask);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T RemoveBindingOverride_2(BNM::IL2CPP::Il2CppObject* actionMap, BNM::IL2CPP::Il2CppObject* bindingMask) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveBindingOverride", 2);
				return __bnm__method__(actionMap, bindingMask);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T RemoveAllBindingOverrides(BNM::IL2CPP::Il2CppObject* actions) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveAllBindingOverrides", 1);
				return __bnm__method__(actions);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T RemoveAllBindingOverrides_1(BNM::IL2CPP::Il2CppObject* action) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveAllBindingOverrides", 1);
				return __bnm__method__(action);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ApplyBindingOverrides(BNM::IL2CPP::Il2CppObject* actionMap, void* /*GENERICTYPE*/ overrides) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ApplyBindingOverrides", 2);
				return __bnm__method__(actionMap, overrides);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T RemoveBindingOverrides(BNM::IL2CPP::Il2CppObject* actionMap, void* /*GENERICTYPE*/ overrides) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveBindingOverrides", 2);
				return __bnm__method__(actionMap, overrides);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T ApplyBindingOverridesOnMatchingControls(BNM::IL2CPP::Il2CppObject* action, BNM::IL2CPP::Il2CppObject* control) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ApplyBindingOverridesOnMatchingControls", 2);
				return __bnm__method__(action, control);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T ApplyBindingOverridesOnMatchingControls_1(BNM::IL2CPP::Il2CppObject* actionMap, BNM::IL2CPP::Il2CppObject* control) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ApplyBindingOverridesOnMatchingControls", 2);
				return __bnm__method__(actionMap, control);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T SaveBindingOverridesAsJson(BNM::IL2CPP::Il2CppObject* actions) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SaveBindingOverridesAsJson", 1);
				return __bnm__method__(actions);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T SaveBindingOverridesAsJson_1(BNM::IL2CPP::Il2CppObject* action) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SaveBindingOverridesAsJson", 1);
				return __bnm__method__(action);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T AddBindingOverrideJsonTo(BNM::IL2CPP::Il2CppObject* actions, BNM::IL2CPP::Il2CppObject* binding, void* /*GENERICTYPE*/ list, BNM::IL2CPP::Il2CppObject* action) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddBindingOverrideJsonTo", 4);
				return __bnm__method__(actions, binding, list, action);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T LoadBindingOverridesFromJson(BNM::IL2CPP::Il2CppObject* actions, BNM::Structures::Mono::String* json, bool removeExisting) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LoadBindingOverridesFromJson", 3);
				return __bnm__method__(actions, json, removeExisting);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T LoadBindingOverridesFromJson_1(BNM::IL2CPP::Il2CppObject* action, BNM::Structures::Mono::String* json, bool removeExisting) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LoadBindingOverridesFromJson", 3);
				return __bnm__method__(action, json, removeExisting);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T LoadBindingOverridesFromJsonInternal(BNM::IL2CPP::Il2CppObject* actions, BNM::Structures::Mono::String* json) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LoadBindingOverridesFromJsonInternal", 2);
				return __bnm__method__(actions, json);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.InputActionRebindingExtensions/RebindingOperation */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T PerformInteractiveRebinding(BNM::IL2CPP::Il2CppObject* action, int bindingIndex) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PerformInteractiveRebinding", 2);
				return __bnm__method__(action, bindingIndex);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.InputActionRebindingExtensions/DeferBindingResolutionWrapper */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T DeferBindingResolution() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeferBindingResolution", 0);
				return __bnm__method__();
			}
			
		};
	}
}
