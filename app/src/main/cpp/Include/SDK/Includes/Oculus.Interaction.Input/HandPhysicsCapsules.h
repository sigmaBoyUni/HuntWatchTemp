#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace Input {
			class HandPhysicsCapsules : public BNM::UnityEngine::MonoBehaviour
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.Input", "HandPhysicsCapsules", BNM::Image("Oculus.Interaction.dll"));
				}
				
				/* @brief Orig Type: UnityEngine.Object */
				template <typename T = BNM::UnityEngine::Object*> T _handVisual() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_handVisual");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Object */
				void set__handVisual(BNM::UnityEngine::Object* value) {
					static BNM::Field<BNM::UnityEngine::Object*> __bnm__field__ = StaticClass().GetField("_handVisual");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.IHandVisual */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T HandVisual() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("HandVisual");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.IHandVisual */
				void set_HandVisual(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("HandVisual");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.Input.JointsRadiusFeature */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _jointsRadiusFeature() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_jointsRadiusFeature");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.Input.JointsRadiusFeature */
				void set__jointsRadiusFeature(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_jointsRadiusFeature");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _asTriggers() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_asTriggers");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__asTriggers(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_asTriggers");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T _useLayer() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_useLayer");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set__useLayer(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_useLayer");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.Input.HandFingerJointFlags */
				template <typename T = int> T _mask() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_mask");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.Input.HandFingerJointFlags */
				void set__mask(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_mask");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Action */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _whenCapsulesGenerated() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_whenCapsulesGenerated");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Action */
				void set__whenCapsulesGenerated(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_whenCapsulesGenerated");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Transform */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _rootTransform() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_rootTransform");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Transform */
				void set__rootTransform(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_rootTransform");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.List`1<Oculus.Interaction.Input.BoneCapsule> */
				template <typename T = void* /*GENERICTYPE*/> T _capsules() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_capsules");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.List`1<Oculus.Interaction.Input.BoneCapsule> */
				void set__capsules(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_capsules");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.IList`1<Oculus.Interaction.Input.BoneCapsule> */
				template <typename T = void* /*GENERICTYPE*/> T $Capsules$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Capsules$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.IList`1<Oculus.Interaction.Input.BoneCapsule> */
				void set_$Capsules$(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("$Capsules$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Rigidbody[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _rigidbodies() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_rigidbodies");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Rigidbody[] */
				void set__rigidbodies(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_rigidbodies");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _capsulesAreActive() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_capsulesAreActive");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__capsulesAreActive(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_capsulesAreActive");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _capsulesGenerated() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_capsulesGenerated");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__capsulesGenerated(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_capsulesGenerated");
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
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> T add_WhenCapsulesGenerated(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_WhenCapsulesGenerated", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T remove_WhenCapsulesGenerated(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_WhenCapsulesGenerated", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: UnityEngine.Transform */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_RootTransform() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_RootTransform", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Collections.Generic.IList`1<Oculus.Interaction.Input.BoneCapsule> */
				template <typename T = void* /*GENERICTYPE*/> T get_Capsules() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Capsules", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_Capsules(void* /*GENERICTYPE*/ $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Capsules", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Reset() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Reset", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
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
				/* @brief Orig Type: System.Void */
				template <typename T = void> T GenerateCapsules() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GenerateCapsules", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T IgnoreSelfCollisions() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IgnoreSelfCollisions", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T TryGetJointRigidbody(int joint, BNM::IL2CPP::Il2CppObject** body) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryGetJointRigidbody", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](joint, body);
				}
				/* @brief Orig Type: UnityEngine.Rigidbody */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T CreateJointRigidbody(int joint, BNM::IL2CPP::Il2CppObject* holder, BNM::IL2CPP::Il2CppObject* pose) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateJointRigidbody", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](joint, holder, pose);
				}
				/* @brief Orig Type: UnityEngine.CapsuleCollider */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T CreateCollider(BNM::Structures::Mono::String* name, BNM::IL2CPP::Il2CppObject* from, BNM::Structures::Unity::Vector3 to, float radius, float offset) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateCollider", 5);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, from, to, radius, offset);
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
				template <typename T = void> T LateUpdate() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LateUpdate", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T EnableRigidbodies(bool enable) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EnableRigidbodies", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](enable);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T HandleHandVisualUpdated() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleHandVisualUpdated", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectAllOVRHandPhysicsCapsules(BNM::IL2CPP::Il2CppObject* handVisual, bool asTriggers, int useLayer) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectAllOVRHandPhysicsCapsules", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](handVisual, asTriggers, useLayer);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectHandVisual(BNM::IL2CPP::Il2CppObject* handVisual) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectHandVisual", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](handVisual);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectAsTriggers(bool asTriggers) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectAsTriggers", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](asTriggers);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectUseLayer(int useLayer) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectUseLayer", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](useLayer);
				}
				
			};
		}
	}
}
