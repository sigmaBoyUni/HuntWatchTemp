#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		class AudioPhysics : public BNM::UnityEngine::MonoBehaviour
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Interaction", "AudioPhysics", BNM::Image("Oculus.Interaction.OVR.Samples.dll"));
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
			/* @brief Orig Type: Oculus.Interaction.ImpactAudio */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _impactAudioEvents() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_impactAudioEvents");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Oculus.Interaction.ImpactAudio */
			void set__impactAudioEvents(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_impactAudioEvents");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T _velocitySplit() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_velocitySplit");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set__velocitySplit(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_velocitySplit");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T _minimumVelocity() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_minimumVelocity");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set__minimumVelocity(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_minimumVelocity");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T _timeBetweenCollisions() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_timeBetweenCollisions");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set__timeBetweenCollisions(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_timeBetweenCollisions");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T _allowMultipleCollisions() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_allowMultipleCollisions");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set__allowMultipleCollisions(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_allowMultipleCollisions");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T _timeAtLastCollision() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_timeAtLastCollision");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set__timeAtLastCollision(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_timeAtLastCollision");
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
			/* @brief Orig Type: Oculus.Interaction.AudioPhysics/CollisionEvents */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _collisionEvents() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_collisionEvents");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Oculus.Interaction.AudioPhysics/CollisionEvents */
			void set__collisionEvents(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_collisionEvents");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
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
			template <typename T = void> T OnDestroy() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDestroy", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T HandleCollisionEnter(BNM::IL2CPP::Il2CppObject* collision) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleCollisionEnter", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](collision);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T TryPlayCollisionAudio(BNM::IL2CPP::Il2CppObject* collision, BNM::IL2CPP::Il2CppObject* rigidbody) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryPlayCollisionAudio", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](collision, rigidbody);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T PlayCollisionAudio(BNM::IL2CPP::Il2CppObject* impactAudio, float magnitude) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PlayCollisionAudio", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](impactAudio, magnitude);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T GetObjectVelocity(Oculus::Interaction::AudioPhysics* target) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetObjectVelocity", 1);
				return __bnm__method__(target);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T PlaySoundOnAudioTrigger(BNM::IL2CPP::Il2CppObject* audioTrigger) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PlaySoundOnAudioTrigger", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](audioTrigger);
			}
			
		};
	}
}
