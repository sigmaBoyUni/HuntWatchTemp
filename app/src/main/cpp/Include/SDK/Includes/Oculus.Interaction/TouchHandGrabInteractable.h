#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		class TouchHandGrabInteractable : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Interaction", "TouchHandGrabInteractable", BNM::Image("Oculus.Interaction.dll"));
			}
			
			/* @brief Orig Type: UnityEngine.Collider */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _boundsCollider() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_boundsCollider");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Collider */
			void set__boundsCollider(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_boundsCollider");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.Collider> */
			template <typename T = void* /*GENERICTYPE*/> T _colliders() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_colliders");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.Collider> */
			void set__colliders(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_colliders");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Oculus.Interaction.ColliderGroup */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _colliderGroup() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_colliderGroup");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Oculus.Interaction.ColliderGroup */
			void set__colliderGroup(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_colliderGroup");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: Oculus.Interaction.ColliderGroup */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_ColliderGroup() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ColliderGroup", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Start() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Start", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectAllTouchHandGrabInteractable(BNM::IL2CPP::Il2CppObject* boundsCollider, void* /*GENERICTYPE*/ colliders) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectAllTouchHandGrabInteractable", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](boundsCollider, colliders);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectBoundsCollider(BNM::IL2CPP::Il2CppObject* boundsCollider) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectBoundsCollider", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](boundsCollider);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectColliders(void* /*GENERICTYPE*/ colliders) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectColliders", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](colliders);
			}
			
		};
	}
}
