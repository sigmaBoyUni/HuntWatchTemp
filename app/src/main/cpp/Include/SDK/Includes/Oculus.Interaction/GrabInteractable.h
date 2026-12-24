#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		class GrabInteractable : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Interaction", "GrabInteractable", BNM::Image("Oculus.Interaction.dll"));
			}
			
			/* @brief Orig Type: UnityEngine.Collider[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _colliders() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_colliders");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Collider[] */
			void set__colliders(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_colliders");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Rigidbody */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _rigidbody() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_rigidbody");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Rigidbody */
			void set__rigidbody(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_rigidbody");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Transform */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _grabSource() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_grabSource");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Transform */
			void set__grabSource(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_grabSource");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T _useClosestPointAsGrabSource() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_useClosestPointAsGrabSource");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set__useClosestPointAsGrabSource(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_useClosestPointAsGrabSource");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T _releaseDistance() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_releaseDistance");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set__releaseDistance(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_releaseDistance");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T _resetGrabOnGrabsUpdated() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_resetGrabOnGrabsUpdated");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set__resetGrabOnGrabsUpdated(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_resetGrabOnGrabsUpdated");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Oculus.Interaction.PhysicsGrabbable */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _physicsGrabbable() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_physicsGrabbable");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Oculus.Interaction.PhysicsGrabbable */
			void set__physicsGrabbable(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_physicsGrabbable");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Oculus.Interaction.CollisionInteractionRegistry`2<Oculus.Interaction.GrabInteractor,Oculus.Interaction.GrabInteractable> */
			template <typename T = void* /*GENERICTYPE*/> static T _grabRegistry() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_grabRegistry");
				return __bnm__field__();
			}
			/* @param value Orig Type: Oculus.Interaction.CollisionInteractionRegistry`2<Oculus.Interaction.GrabInteractor,Oculus.Interaction.GrabInteractable> */
			static void set__grabRegistry(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_grabRegistry");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: UnityEngine.Collider[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_Colliders() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Colliders", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.Rigidbody */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Rigidbody() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Rigidbody", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_UseClosestPointAsGrabSource() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_UseClosestPointAsGrabSource", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_UseClosestPointAsGrabSource(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_UseClosestPointAsGrabSource", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_ReleaseDistance() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ReleaseDistance", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_ReleaseDistance(float $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ReleaseDistance", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_ResetGrabOnGrabsUpdated() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ResetGrabOnGrabsUpdated", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_ResetGrabOnGrabsUpdated(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ResetGrabOnGrabsUpdated", 1);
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
			/* @brief Orig Type: UnityEngine.Pose */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetGrabSourceForTarget(BNM::IL2CPP::Il2CppObject* target) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetGrabSourceForTarget", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](target);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ApplyVelocities(BNM::Structures::Unity::Vector3 linearVelocity, BNM::Structures::Unity::Vector3 angularVelocity) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ApplyVelocities", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](linearVelocity, angularVelocity);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectAllGrabInteractable(BNM::IL2CPP::Il2CppObject* rigidbody) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectAllGrabInteractable", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](rigidbody);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectRigidbody(BNM::IL2CPP::Il2CppObject* rigidbody) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectRigidbody", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](rigidbody);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectOptionalGrabSource(BNM::IL2CPP::Il2CppObject* grabSource) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectOptionalGrabSource", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](grabSource);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectOptionalReleaseDistance(float releaseDistance) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectOptionalReleaseDistance", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](releaseDistance);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectOptionalPhysicsGrabbable(BNM::IL2CPP::Il2CppObject* physicsGrabbable) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectOptionalPhysicsGrabbable", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](physicsGrabbable);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Startb__22_0() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<Start>b__22_0", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
