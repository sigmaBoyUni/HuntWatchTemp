#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		class PressureBreakable : public BNM::UnityEngine::MonoBehaviour
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Interaction", "PressureBreakable", BNM::Image("Oculus.Interaction.OVR.Samples.dll"));
			}
			
			/* @brief Orig Type: System.Single */
			template <typename T = float> T _breakThreshold() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_breakThreshold");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set__breakThreshold(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_breakThreshold");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.GameObject */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _unbrokenObject() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_unbrokenObject");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.GameObject */
			void set__unbrokenObject(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_unbrokenObject");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.GameObject */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _brokenObject() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_brokenObject");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.GameObject */
			void set__brokenObject(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_brokenObject");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Rigidbody[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _brokenBodies() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_brokenBodies");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Rigidbody[] */
			void set__brokenBodies(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_brokenBodies");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Oculus.Interaction.HandGrab.HandGrabInteractable[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _grabInteractables() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_grabInteractables");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Oculus.Interaction.HandGrab.HandGrabInteractable[] */
			void set__grabInteractables(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_grabInteractables");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T _explosionForce() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_explosionForce");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set__explosionForce(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_explosionForce");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T _explosionRadius() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_explosionRadius");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set__explosionRadius(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_explosionRadius");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T _unbreakDelay() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_unbreakDelay");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set__unbreakDelay(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_unbreakDelay");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T _useStrength() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_useStrength");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set__useStrength(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_useStrength");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T _isBroken() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_isBroken");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set__isBroken(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_isBroken");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Pose[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _brokenBodiesInitialPoses() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_brokenBodiesInitialPoses");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Pose[] */
			void set__brokenBodiesInitialPoses(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_brokenBodiesInitialPoses");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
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
			/* @brief Orig Type: System.Void */
			template <typename T = void> T BeginUse() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginUse", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T EndUse() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndUse", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T ComputeUseStrength(float strength) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ComputeUseStrength", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](strength);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Break() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Break", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Collections.IEnumerator */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Unbreak() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Unbreak", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
