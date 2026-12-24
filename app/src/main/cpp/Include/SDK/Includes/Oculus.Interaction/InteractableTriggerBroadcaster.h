#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		class InteractableTriggerBroadcaster : public BNM::UnityEngine::MonoBehaviour
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Interaction", "InteractableTriggerBroadcaster", BNM::Image("Oculus.Interaction.dll"));
			}
			
			/* @brief Orig Type: System.Action`2<Oculus.Interaction.IInteractable,UnityEngine.Rigidbody> */
			template <typename T = void* /*GENERICTYPE*/> T WhenTriggerEntered() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WhenTriggerEntered");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Action`2<Oculus.Interaction.IInteractable,UnityEngine.Rigidbody> */
			void set_WhenTriggerEntered(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("WhenTriggerEntered");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Action`2<Oculus.Interaction.IInteractable,UnityEngine.Rigidbody> */
			template <typename T = void* /*GENERICTYPE*/> T WhenTriggerExited() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WhenTriggerExited");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Action`2<Oculus.Interaction.IInteractable,UnityEngine.Rigidbody> */
			void set_WhenTriggerExited(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("WhenTriggerExited");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Oculus.Interaction.IInteractable */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _interactable() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_interactable");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Oculus.Interaction.IInteractable */
			void set__interactable(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_interactable");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.Dictionary`2<UnityEngine.Rigidbody,System.Boolean> */
			template <typename T = void* /*GENERICTYPE*/> T _rigidbodyTriggers() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_rigidbodyTriggers");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.Dictionary`2<UnityEngine.Rigidbody,System.Boolean> */
			void set__rigidbodyTriggers(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_rigidbodyTriggers");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.Rigidbody> */
			template <typename T = void* /*GENERICTYPE*/> T _rigidbodies() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_rigidbodies");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.Rigidbody> */
			void set__rigidbodies(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_rigidbodies");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.HashSet`1<Oculus.Interaction.InteractableTriggerBroadcaster> */
			template <typename T = void* /*GENERICTYPE*/> static T _broadcasters() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_broadcasters");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.HashSet`1<Oculus.Interaction.InteractableTriggerBroadcaster> */
			static void set__broadcasters(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_broadcasters");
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
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T _skippedPhysics() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_skippedPhysics");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set__skippedPhysics(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_skippedPhysics");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T _forcedGlobalPhysicsUpdate() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_forcedGlobalPhysicsUpdate");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set__forcedGlobalPhysicsUpdate(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_forcedGlobalPhysicsUpdate");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Start() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Start", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnTriggerStay(BNM::IL2CPP::Il2CppObject* collider) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnTriggerStay", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](collider);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnEnable() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnEnable", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T FixedUpdate() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FixedUpdate", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UpdateTriggers() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateTriggers", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnDisable() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDisable", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnDestroy() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDestroy", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ForceGlobalUpdateTriggers() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ForceGlobalUpdateTriggers", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectAllInteractableTriggerBroadcaster(BNM::IL2CPP::Il2CppObject* interactable) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectAllInteractableTriggerBroadcaster", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactable);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectInteractable(BNM::IL2CPP::Il2CppObject* interactable) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectInteractable", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactable);
			}
			
		};
	}
}
