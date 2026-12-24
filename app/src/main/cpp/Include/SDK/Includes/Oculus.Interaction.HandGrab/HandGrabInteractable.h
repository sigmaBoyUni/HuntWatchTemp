#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace HandGrab {
			class HandGrabInteractable : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.HandGrab", "HandGrabInteractable", BNM::Image("Oculus.Interaction.dll"));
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
				/* @brief Orig Type: Oculus.Interaction.Grab.PoseMeasureParameters */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _scoringModifier() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_scoringModifier");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.Grab.PoseMeasureParameters */
				void set__scoringModifier(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_scoringModifier");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T _slippiness() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_slippiness");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set__slippiness(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_slippiness");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.Grab.GrabTypeFlags */
				template <typename T = int> T _supportedGrabTypes() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_supportedGrabTypes");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.Grab.GrabTypeFlags */
				void set__supportedGrabTypes(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_supportedGrabTypes");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.GrabAPI.GrabbingRule */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _pinchGrabRules() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_pinchGrabRules");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.GrabAPI.GrabbingRule */
				void set__pinchGrabRules(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_pinchGrabRules");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.GrabAPI.GrabbingRule */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _palmGrabRules() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_palmGrabRules");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.GrabAPI.GrabbingRule */
				void set__palmGrabRules(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_palmGrabRules");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Object */
				template <typename T = BNM::UnityEngine::Object*> T _movementProvider() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_movementProvider");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Object */
				void set__movementProvider(BNM::UnityEngine::Object* value) {
					static BNM::Field<BNM::UnityEngine::Object*> __bnm__field__ = StaticClass().GetField("_movementProvider");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.IMovementProvider */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T $MovementProvider$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$MovementProvider$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.IMovementProvider */
				void set_$MovementProvider$(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$MovementProvider$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.HandGrab.HandAlignType */
				template <typename T = int> T _handAligment() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_handAligment");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.HandGrab.HandAlignType */
				void set__handAligment(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_handAligment");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.List`1<Oculus.Interaction.HandGrab.HandGrabPose> */
				template <typename T = void* /*GENERICTYPE*/> T _handGrabPoses() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_handGrabPoses");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.List`1<Oculus.Interaction.HandGrab.HandGrabPose> */
				void set__handGrabPoses(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_handGrabPoses");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Collider[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T $Colliders$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Colliders$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Collider[] */
				void set_$Colliders$(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("$Colliders$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.HandGrab.GrabPoseFinder */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _grabPoseFinder() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_grabPoseFinder");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.HandGrab.GrabPoseFinder */
				void set__grabPoseFinder(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_grabPoseFinder");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.CollisionInteractionRegistry`2<Oculus.Interaction.HandGrab.HandGrabInteractor,Oculus.Interaction.HandGrab.HandGrabInteractable> */
				template <typename T = void* /*GENERICTYPE*/> static T _registry() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_registry");
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.CollisionInteractionRegistry`2<Oculus.Interaction.HandGrab.HandGrabInteractor,Oculus.Interaction.HandGrab.HandGrabInteractable> */
				static void set__registry(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_registry");
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: UnityEngine.Rigidbody */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Rigidbody() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Rigidbody", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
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
				/* @brief Orig Type: System.Single */
				template <typename T = float> T get_Slippiness() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Slippiness", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_Slippiness(float $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Slippiness", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: Oculus.Interaction.IMovementProvider */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_MovementProvider() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_MovementProvider", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_MovementProvider(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_MovementProvider", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: Oculus.Interaction.HandGrab.HandAlignType */
				template <typename T = int> T get_HandAlignment() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_HandAlignment", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_HandAlignment(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_HandAlignment", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Collections.Generic.List`1<Oculus.Interaction.HandGrab.HandGrabPose> */
				template <typename T = void* /*GENERICTYPE*/> T get_HandGrabPoses() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_HandGrabPoses", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: UnityEngine.Transform */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_RelativeTo() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_RelativeTo", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: Oculus.Interaction.Grab.PoseMeasureParameters */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_ScoreModifier() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ScoreModifier", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: Oculus.Interaction.Grab.GrabTypeFlags */
				template <typename T = int> T get_SupportedGrabTypes() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SupportedGrabTypes", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: Oculus.Interaction.GrabAPI.GrabbingRule */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_PinchGrabRules() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_PinchGrabRules", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: Oculus.Interaction.GrabAPI.GrabbingRule */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_PalmGrabRules() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_PalmGrabRules", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: UnityEngine.Collider[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_Colliders() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Colliders", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_Colliders(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Colliders", 1);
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
				/* @brief Orig Type: Oculus.Interaction.IMovement */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T GenerateMovement(BNM::IL2CPP::Il2CppObject* from, BNM::IL2CPP::Il2CppObject* to) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GenerateMovement", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](from, to);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ApplyVelocities(BNM::Structures::Unity::Vector3 linearVelocity, BNM::Structures::Unity::Vector3 angularVelocity) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ApplyVelocities", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](linearVelocity, angularVelocity);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T CalculateBestPose(BNM::IL2CPP::Il2CppObject* userPose, float handScale, int handedness, BNM::IL2CPP::Il2CppObject* result) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CalculateBestPose", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](userPose, handScale, handedness, result);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_UsesHandPose() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_UsesHandPose", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T SupportsHandedness(int handedness) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SupportsHandedness", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](handedness);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectAllHandGrabInteractable(int supportedGrabTypes, BNM::IL2CPP::Il2CppObject* rigidbody, BNM::IL2CPP::Il2CppObject* pinchGrabRules, BNM::IL2CPP::Il2CppObject* palmGrabRules) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectAllHandGrabInteractable", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](supportedGrabTypes, rigidbody, pinchGrabRules, palmGrabRules);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectSupportedGrabTypes(int supportedGrabTypes) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectSupportedGrabTypes", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](supportedGrabTypes);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectPinchGrabRules(BNM::IL2CPP::Il2CppObject* pinchGrabRules) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectPinchGrabRules", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pinchGrabRules);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectPalmGrabRules(BNM::IL2CPP::Il2CppObject* palmGrabRules) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectPalmGrabRules", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](palmGrabRules);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectRigidbody(BNM::IL2CPP::Il2CppObject* rigidbody) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectRigidbody", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](rigidbody);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectOptionalScoreModifier(BNM::IL2CPP::Il2CppObject* scoreModifier) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectOptionalScoreModifier", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](scoreModifier);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectOptionalPhysicsGrabbable(BNM::IL2CPP::Il2CppObject* physicsGrabbable) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectOptionalPhysicsGrabbable", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](physicsGrabbable);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectOptionalHandGrabPoses(void* /*GENERICTYPE*/ handGrabPoses) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectOptionalHandGrabPoses", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](handGrabPoses);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectOptionalMovementProvider(BNM::IL2CPP::Il2CppObject* provider) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectOptionalMovementProvider", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](provider);
				}
				/* @brief Orig Type: Oculus.Interaction.IMovement */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T Oculus_Interaction_HandGrab_IHandGrabInteractable_GenerateMovement(BNM::IL2CPP::Il2CppObject* from, BNM::IL2CPP::Il2CppObject* to) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Oculus.Interaction.HandGrab.IHandGrabInteractable.GenerateMovement", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](from, to);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Startb__46_0() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<Start>b__46_0", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
