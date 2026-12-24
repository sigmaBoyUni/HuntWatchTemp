#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				namespace AffordanceSystem {
					namespace State {
						class AffordanceStateShortcuts

						{
							public:
							static BNM::Class StaticClass() {
								return BNM::Class("UnityEngine.XR.Interaction.Toolkit.AffordanceSystem.State", "AffordanceStateShortcuts", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
							}
							
							/* @brief Orig Type: System.Byte */
							template <typename T = BNM::Types::byte> static T disabled() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("disabled");
								return __bnm__field__();
							}
							/* @param value Orig Type: System.Byte */
							static void set_disabled(BNM::Types::byte value) {
								static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("disabled");
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.AffordanceSystem.State.AffordanceStateData */
							template <typename T = BNM::IL2CPP::Il2CppObject*> static T $disabledState$() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$disabledState$");
								return __bnm__field__();
							}
							/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.AffordanceSystem.State.AffordanceStateData */
							static void set_$disabledState$(BNM::IL2CPP::Il2CppObject* value) {
								static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$disabledState$");
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: System.Byte */
							template <typename T = BNM::Types::byte> static T idle() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("idle");
								return __bnm__field__();
							}
							/* @param value Orig Type: System.Byte */
							static void set_idle(BNM::Types::byte value) {
								static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("idle");
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.AffordanceSystem.State.AffordanceStateData */
							template <typename T = BNM::IL2CPP::Il2CppObject*> static T $idleState$() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$idleState$");
								return __bnm__field__();
							}
							/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.AffordanceSystem.State.AffordanceStateData */
							static void set_$idleState$(BNM::IL2CPP::Il2CppObject* value) {
								static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$idleState$");
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: System.Byte */
							template <typename T = BNM::Types::byte> static T hovered() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("hovered");
								return __bnm__field__();
							}
							/* @param value Orig Type: System.Byte */
							static void set_hovered(BNM::Types::byte value) {
								static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("hovered");
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.AffordanceSystem.State.AffordanceStateData */
							template <typename T = BNM::IL2CPP::Il2CppObject*> static T $hoveredState$() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$hoveredState$");
								return __bnm__field__();
							}
							/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.AffordanceSystem.State.AffordanceStateData */
							static void set_$hoveredState$(BNM::IL2CPP::Il2CppObject* value) {
								static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$hoveredState$");
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: System.Byte */
							template <typename T = BNM::Types::byte> static T hoveredPriority() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("hoveredPriority");
								return __bnm__field__();
							}
							/* @param value Orig Type: System.Byte */
							static void set_hoveredPriority(BNM::Types::byte value) {
								static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("hoveredPriority");
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.AffordanceSystem.State.AffordanceStateData */
							template <typename T = BNM::IL2CPP::Il2CppObject*> static T $hoveredPriorityState$() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$hoveredPriorityState$");
								return __bnm__field__();
							}
							/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.AffordanceSystem.State.AffordanceStateData */
							static void set_$hoveredPriorityState$(BNM::IL2CPP::Il2CppObject* value) {
								static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$hoveredPriorityState$");
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: System.Byte */
							template <typename T = BNM::Types::byte> static T selected() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("selected");
								return __bnm__field__();
							}
							/* @param value Orig Type: System.Byte */
							static void set_selected(BNM::Types::byte value) {
								static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("selected");
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.AffordanceSystem.State.AffordanceStateData */
							template <typename T = BNM::IL2CPP::Il2CppObject*> static T $selectedState$() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$selectedState$");
								return __bnm__field__();
							}
							/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.AffordanceSystem.State.AffordanceStateData */
							static void set_$selectedState$(BNM::IL2CPP::Il2CppObject* value) {
								static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$selectedState$");
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: System.Byte */
							template <typename T = BNM::Types::byte> static T activated() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("activated");
								return __bnm__field__();
							}
							/* @param value Orig Type: System.Byte */
							static void set_activated(BNM::Types::byte value) {
								static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("activated");
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.AffordanceSystem.State.AffordanceStateData */
							template <typename T = BNM::IL2CPP::Il2CppObject*> static T $activatedState$() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$activatedState$");
								return __bnm__field__();
							}
							/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.AffordanceSystem.State.AffordanceStateData */
							static void set_$activatedState$(BNM::IL2CPP::Il2CppObject* value) {
								static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$activatedState$");
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: System.Byte */
							template <typename T = BNM::Types::byte> static T focused() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("focused");
								return __bnm__field__();
							}
							/* @param value Orig Type: System.Byte */
							static void set_focused(BNM::Types::byte value) {
								static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("focused");
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.AffordanceSystem.State.AffordanceStateData */
							template <typename T = BNM::IL2CPP::Il2CppObject*> static T $focusedState$() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$focusedState$");
								return __bnm__field__();
							}
							/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.AffordanceSystem.State.AffordanceStateData */
							static void set_$focusedState$(BNM::IL2CPP::Il2CppObject* value) {
								static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$focusedState$");
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.Byte,System.String> */
							template <typename T = void* /*GENERICTYPE*/> static T k_StateNames() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_StateNames");
								return __bnm__field__();
							}
							/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.Byte,System.String> */
							static void set_k_StateNames(void* /*GENERICTYPE*/ value) {
								static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("k_StateNames");
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: System.Byte */
							template <typename T = BNM::Types::byte> static T $stateCount$() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$stateCount$");
								return __bnm__field__();
							}
							/* @param value Orig Type: System.Byte */
							static void set_$stateCount$(BNM::Types::byte value) {
								static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("$stateCount$");
								__bnm__field__.Set(value);
							}
							
							/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.AffordanceSystem.State.AffordanceStateData */
							template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_disabledState() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_disabledState", 0);
								return __bnm__method__();
							}
							/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.AffordanceSystem.State.AffordanceStateData */
							template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_idleState() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_idleState", 0);
								return __bnm__method__();
							}
							/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.AffordanceSystem.State.AffordanceStateData */
							template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_hoveredState() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_hoveredState", 0);
								return __bnm__method__();
							}
							/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.AffordanceSystem.State.AffordanceStateData */
							template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_hoveredPriorityState() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_hoveredPriorityState", 0);
								return __bnm__method__();
							}
							/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.AffordanceSystem.State.AffordanceStateData */
							template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_selectedState() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_selectedState", 0);
								return __bnm__method__();
							}
							/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.AffordanceSystem.State.AffordanceStateData */
							template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_activatedState() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_activatedState", 0);
								return __bnm__method__();
							}
							/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.AffordanceSystem.State.AffordanceStateData */
							template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_focusedState() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_focusedState", 0);
								return __bnm__method__();
							}
							/* @brief Orig Type: System.Byte */
							template <typename T = BNM::Types::byte> static T get_stateCount() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_stateCount", 0);
								return __bnm__method__();
							}
							/* @brief Orig Type: System.String */
							template <typename T = BNM::Structures::Mono::String*> static T GetNameForIndex(BNM::Types::byte index) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNameForIndex", 1);
								return __bnm__method__(index);
							}
							
						};
					}
				}
			}
		}
	}
}
