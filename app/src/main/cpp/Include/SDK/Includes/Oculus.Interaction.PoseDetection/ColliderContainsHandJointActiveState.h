#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace PoseDetection {
			class ColliderContainsHandJointActiveState : public BNM::UnityEngine::MonoBehaviour
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.PoseDetection", "ColliderContainsHandJointActiveState", BNM::Image("Oculus.Interaction.dll"));
				}
				
				/* @brief Orig Type: UnityEngine.Object */
				template <typename T = BNM::UnityEngine::Object*> T _hand() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_hand");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Object */
				void set__hand(BNM::UnityEngine::Object* value) {
					static BNM::Field<BNM::UnityEngine::Object*> __bnm__field__ = StaticClass().GetField("_hand");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.Input.IHand */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T Hand() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Hand");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.Input.IHand */
				void set_Hand(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("Hand");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Collider[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _entryColliders() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_entryColliders");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Collider[] */
				void set__entryColliders(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_entryColliders");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Collider[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _exitColliders() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_exitColliders");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Collider[] */
				void set__exitColliders(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_exitColliders");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.Input.HandJointId */
				template <typename T = int> T _jointToTest() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_jointToTest");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.Input.HandJointId */
				void set__jointToTest(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_jointToTest");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T $Active$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Active$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_$Active$(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$Active$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _active() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_active");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__active(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_active");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_Active() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Active", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_Active(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Active", 1);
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
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Update() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T JointPassesTests(BNM::IL2CPP::Il2CppObject* jointPose) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("JointPassesTests", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](jointPose);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T IsPointWithinColliders(BNM::Structures::Unity::Vector3 point, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* colliders) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsPointWithinColliders", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](point, colliders);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectAllColliderContainsHandJointActiveState(BNM::IL2CPP::Il2CppObject* hand, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* entryColliders, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* exitColliders, int jointToTest) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectAllColliderContainsHandJointActiveState", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](hand, entryColliders, exitColliders, jointToTest);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectHand(BNM::IL2CPP::Il2CppObject* hand) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectHand", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](hand);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectEntryColliders(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* entryColliders) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectEntryColliders", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](entryColliders);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectExitColliders(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* exitColliders) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectExitColliders", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](exitColliders);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectJointToTest(int jointToTest) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectJointToTest", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](jointToTest);
				}
				
			};
		}
	}
}
