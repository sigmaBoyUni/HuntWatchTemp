#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		class InputActionSetupExtensions

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.InputSystem", "InputActionSetupExtensions", BNM::Image("Unity.InputSystem.dll"));
			}
			
			
			/* @brief Orig Type: UnityEngine.InputSystem.InputActionMap */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T AddActionMap(BNM::IL2CPP::Il2CppObject* asset, BNM::Structures::Mono::String* name) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddActionMap", 2);
				return __bnm__method__(asset, name);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T AddActionMap_1(BNM::IL2CPP::Il2CppObject* asset, BNM::IL2CPP::Il2CppObject* map) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddActionMap", 2);
				return __bnm__method__(asset, map);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T RemoveActionMap(BNM::IL2CPP::Il2CppObject* asset, BNM::IL2CPP::Il2CppObject* map) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveActionMap", 2);
				return __bnm__method__(asset, map);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T RemoveActionMap_1(BNM::IL2CPP::Il2CppObject* asset, BNM::Structures::Mono::String* nameOrId) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveActionMap", 2);
				return __bnm__method__(asset, nameOrId);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.InputAction */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T AddAction(BNM::IL2CPP::Il2CppObject* map, BNM::Structures::Mono::String* name, int type, BNM::Structures::Mono::String* binding, BNM::Structures::Mono::String* interactions, BNM::Structures::Mono::String* processors, BNM::Structures::Mono::String* groups, BNM::Structures::Mono::String* expectedControlLayout) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddAction", 8);
				return __bnm__method__(map, name, type, binding, interactions, processors, groups, expectedControlLayout);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T RemoveAction(BNM::IL2CPP::Il2CppObject* action) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveAction", 1);
				return __bnm__method__(action);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T RemoveAction_1(BNM::IL2CPP::Il2CppObject* asset, BNM::Structures::Mono::String* nameOrId) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveAction", 2);
				return __bnm__method__(asset, nameOrId);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.InputActionSetupExtensions/BindingSyntax */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T AddBinding(BNM::IL2CPP::Il2CppObject* action, BNM::Structures::Mono::String* path, BNM::Structures::Mono::String* interactions, BNM::Structures::Mono::String* processors, BNM::Structures::Mono::String* groups) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddBinding", 5);
				return __bnm__method__(action, path, interactions, processors, groups);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.InputActionSetupExtensions/BindingSyntax */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T AddBinding_1(BNM::IL2CPP::Il2CppObject* action, BNM::IL2CPP::Il2CppObject* control) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddBinding", 2);
				return __bnm__method__(action, control);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.InputActionSetupExtensions/BindingSyntax */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T AddBinding_2(BNM::IL2CPP::Il2CppObject* action, BNM::IL2CPP::Il2CppObject* binding) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddBinding", 2);
				return __bnm__method__(action, binding);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.InputActionSetupExtensions/BindingSyntax */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T AddBinding_3(BNM::IL2CPP::Il2CppObject* actionMap, BNM::Structures::Mono::String* path, BNM::Structures::Mono::String* interactions, BNM::Structures::Mono::String* groups, BNM::Structures::Mono::String* action, BNM::Structures::Mono::String* processors) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddBinding", 6);
				return __bnm__method__(actionMap, path, interactions, groups, action, processors);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.InputActionSetupExtensions/BindingSyntax */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T AddBinding_4(BNM::IL2CPP::Il2CppObject* actionMap, BNM::Structures::Mono::String* path, BNM::IL2CPP::Il2CppObject* action, BNM::Structures::Mono::String* interactions, BNM::Structures::Mono::String* groups) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddBinding", 5);
				return __bnm__method__(actionMap, path, action, interactions, groups);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.InputActionSetupExtensions/BindingSyntax */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T AddBinding_5(BNM::IL2CPP::Il2CppObject* actionMap, BNM::Structures::Mono::String* path, BNM::IL2CPP::Il2CppObject* action, BNM::Structures::Mono::String* interactions, BNM::Structures::Mono::String* groups) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddBinding", 5);
				return __bnm__method__(actionMap, path, action, interactions, groups);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.InputActionSetupExtensions/BindingSyntax */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T AddBinding_6(BNM::IL2CPP::Il2CppObject* actionMap, BNM::IL2CPP::Il2CppObject* binding) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddBinding", 2);
				return __bnm__method__(actionMap, binding);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.InputActionSetupExtensions/CompositeSyntax */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T AddCompositeBinding(BNM::IL2CPP::Il2CppObject* action, BNM::Structures::Mono::String* composite, BNM::Structures::Mono::String* interactions, BNM::Structures::Mono::String* processors) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddCompositeBinding", 4);
				return __bnm__method__(action, composite, interactions, processors);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T AddBindingInternal(BNM::IL2CPP::Il2CppObject* map, BNM::IL2CPP::Il2CppObject* binding, int bindingIndex) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddBindingInternal", 3);
				return __bnm__method__(map, binding, bindingIndex);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.InputActionSetupExtensions/BindingSyntax */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T ChangeBinding(BNM::IL2CPP::Il2CppObject* action, int index) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ChangeBinding", 2);
				return __bnm__method__(action, index);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.InputActionSetupExtensions/BindingSyntax */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T ChangeBinding_1(BNM::IL2CPP::Il2CppObject* action, BNM::Structures::Mono::String* name) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ChangeBinding", 2);
				return __bnm__method__(action, name);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.InputActionSetupExtensions/BindingSyntax */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T ChangeBinding_2(BNM::IL2CPP::Il2CppObject* actionMap, int index) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ChangeBinding", 2);
				return __bnm__method__(actionMap, index);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.InputActionSetupExtensions/BindingSyntax */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T ChangeBindingWithId(BNM::IL2CPP::Il2CppObject* action, BNM::Structures::Mono::String* id) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ChangeBindingWithId", 2);
				return __bnm__method__(action, id);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.InputActionSetupExtensions/BindingSyntax */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T ChangeBindingWithId_1(BNM::IL2CPP::Il2CppObject* action, BNM::IL2CPP::Il2CppObject* id) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ChangeBindingWithId", 2);
				return __bnm__method__(action, id);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.InputActionSetupExtensions/BindingSyntax */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T ChangeBindingWithGroup(BNM::IL2CPP::Il2CppObject* action, BNM::Structures::Mono::String* group) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ChangeBindingWithGroup", 2);
				return __bnm__method__(action, group);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.InputActionSetupExtensions/BindingSyntax */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T ChangeBindingWithPath(BNM::IL2CPP::Il2CppObject* action, BNM::Structures::Mono::String* path) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ChangeBindingWithPath", 2);
				return __bnm__method__(action, path);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.InputActionSetupExtensions/BindingSyntax */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T ChangeBinding_3(BNM::IL2CPP::Il2CppObject* action, BNM::IL2CPP::Il2CppObject* match) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ChangeBinding", 2);
				return __bnm__method__(action, match);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.InputActionSetupExtensions/BindingSyntax */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T ChangeCompositeBinding(BNM::IL2CPP::Il2CppObject* action, BNM::Structures::Mono::String* compositeName) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ChangeCompositeBinding", 2);
				return __bnm__method__(action, compositeName);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Rename(BNM::IL2CPP::Il2CppObject* action, BNM::Structures::Mono::String* newName) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Rename", 2);
				return __bnm__method__(action, newName);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T AddControlScheme(BNM::IL2CPP::Il2CppObject* asset, BNM::IL2CPP::Il2CppObject* controlScheme) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddControlScheme", 2);
				return __bnm__method__(asset, controlScheme);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.InputActionSetupExtensions/ControlSchemeSyntax */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T AddControlScheme_1(BNM::IL2CPP::Il2CppObject* asset, BNM::Structures::Mono::String* name) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddControlScheme", 2);
				return __bnm__method__(asset, name);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T RemoveControlScheme(BNM::IL2CPP::Il2CppObject* asset, BNM::Structures::Mono::String* name) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveControlScheme", 2);
				return __bnm__method__(asset, name);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.InputControlScheme */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T WithBindingGroup(BNM::IL2CPP::Il2CppObject* scheme, BNM::Structures::Mono::String* bindingGroup) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WithBindingGroup", 2);
				return __bnm__method__(scheme, bindingGroup);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.InputControlScheme */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T WithDevice(BNM::IL2CPP::Il2CppObject* scheme, BNM::Structures::Mono::String* controlPath, bool required) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WithDevice", 3);
				return __bnm__method__(scheme, controlPath, required);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.InputControlScheme */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T WithRequiredDevice(BNM::IL2CPP::Il2CppObject* scheme, BNM::Structures::Mono::String* controlPath) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WithRequiredDevice", 2);
				return __bnm__method__(scheme, controlPath);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.InputControlScheme */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T WithOptionalDevice(BNM::IL2CPP::Il2CppObject* scheme, BNM::Structures::Mono::String* controlPath) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WithOptionalDevice", 2);
				return __bnm__method__(scheme, controlPath);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.InputControlScheme */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T OrWithRequiredDevice(BNM::IL2CPP::Il2CppObject* scheme, BNM::Structures::Mono::String* controlPath) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OrWithRequiredDevice", 2);
				return __bnm__method__(scheme, controlPath);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.InputControlScheme */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T OrWithOptionalDevice(BNM::IL2CPP::Il2CppObject* scheme, BNM::Structures::Mono::String* controlPath) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OrWithOptionalDevice", 2);
				return __bnm__method__(scheme, controlPath);
			}
			
		};
	}
}
