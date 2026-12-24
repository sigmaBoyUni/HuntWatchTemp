#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		class CollisionInteractionRegistry$2 : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Interaction", "CollisionInteractionRegistry`2", BNM::Image("Oculus.Interaction.dll"));
			}
			
			/* @brief Orig Type: System.Collections.Generic.Dictionary`2<UnityEngine.Rigidbody,System.Collections.Generic.HashSet`1<TInteractable>> */
			template <typename T = void* /*GENERICTYPE*/> T _rigidbodyCollisionMap() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_rigidbodyCollisionMap");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.Dictionary`2<UnityEngine.Rigidbody,System.Collections.Generic.HashSet`1<TInteractable>> */
			void set__rigidbodyCollisionMap(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_rigidbodyCollisionMap");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.Dictionary`2<TInteractable,Oculus.Interaction.InteractableTriggerBroadcaster> */
			template <typename T = void* /*GENERICTYPE*/> T _broadcasters() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_broadcasters");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.Dictionary`2<TInteractable,Oculus.Interaction.InteractableTriggerBroadcaster> */
			void set__broadcasters(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_broadcasters");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Oculus.Interaction.InteractableRegistry`2/InteractableSet<TInteractor,TInteractable> */
			template <typename T = void* /*GENERICTYPE*/> static T _empty() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_empty");
				return __bnm__field__();
			}
			/* @param value Orig Type: Oculus.Interaction.InteractableRegistry`2/InteractableSet<TInteractor,TInteractable> */
			static void set__empty(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_empty");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Register(void* interactable) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Register", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactable);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Unregister(void* interactable) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Unregister", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactable);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T HandleTriggerEntered(BNM::IL2CPP::Il2CppObject* interactable, BNM::IL2CPP::Il2CppObject* rigidbody) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleTriggerEntered", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactable, rigidbody);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T HandleTriggerExited(BNM::IL2CPP::Il2CppObject* interactable, BNM::IL2CPP::Il2CppObject* rigidbody) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleTriggerExited", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactable, rigidbody);
			}
			/* @brief Orig Type: Oculus.Interaction.InteractableRegistry`2/InteractableSet<TInteractor,TInteractable> */
			template <typename T = void* /*GENERICTYPE*/> T List(void* interactor) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("List", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor);
			}
			
		};
	}
}
