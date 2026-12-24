#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class DrumsItem : public BNM::UnityEngine::MonoBehaviour
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "DrumsItem", BNM::Image("Assembly-CSharp.dll"));
		}
		
		/* @brief Orig Type: UnityEngine.Collider[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T collidersForThisDrum() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("collidersForThisDrum");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Collider[] */
		void set_collidersForThisDrum(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("collidersForThisDrum");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.Collider> */
		template <typename T = void* /*GENERICTYPE*/> T collidersForThisDrumList() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("collidersForThisDrumList");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.Collider> */
		void set_collidersForThisDrumList(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("collidersForThisDrumList");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.AudioSource[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T drumsAS() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("drumsAS");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.AudioSource[] */
		void set_drumsAS(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("drumsAS");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T maxDrumVolume() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("maxDrumVolume");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_maxDrumVolume(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("maxDrumVolume");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T minDrumVolume() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("minDrumVolume");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_minDrumVolume(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("minDrumVolume");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T maxDrumVolumeVelocity() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("maxDrumVolumeVelocity");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_maxDrumVolumeVelocity(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("maxDrumVolumeVelocity");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T rightHandIn() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("rightHandIn");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_rightHandIn(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("rightHandIn");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T leftHandIn() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("leftHandIn");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_leftHandIn(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("leftHandIn");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T volToPlay() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("volToPlay");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_volToPlay(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("volToPlay");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: GorillaTriggerColliderHandIndicator */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T rightHandIndicator() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("rightHandIndicator");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: GorillaTriggerColliderHandIndicator */
		void set_rightHandIndicator(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("rightHandIndicator");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: GorillaTriggerColliderHandIndicator */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T leftHandIndicator() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("leftHandIndicator");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: GorillaTriggerColliderHandIndicator */
		void set_leftHandIndicator(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("leftHandIndicator");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.RaycastHit[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T collidersHit() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("collidersHit");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.RaycastHit[] */
		void set_collidersHit(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("collidersHit");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Collider[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T actualColliders() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("actualColliders");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Collider[] */
		void set_actualColliders(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("actualColliders");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.LayerMask */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T drumsTouchable() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("drumsTouchable");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.LayerMask */
		void set_drumsTouchable(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("drumsTouchable");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T sphereRadius() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("sphereRadius");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_sphereRadius(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("sphereRadius");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T spherecastSweep() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("spherecastSweep");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector3 */
		void set_spherecastSweep(BNM::Structures::Unity::Vector3 value) {
			static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("spherecastSweep");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T collidersHitCount() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("collidersHitCount");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_collidersHitCount(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("collidersHitCount");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.RaycastHit> */
		template <typename T = void* /*GENERICTYPE*/> T hitList() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("hitList");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.RaycastHit> */
		void set_hitList(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("hitList");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Drum */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T tempDrum() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("tempDrum");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Drum */
		void set_tempDrum(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("tempDrum");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T drumHit() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("drumHit");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_drumHit(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("drumHit");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.RaycastHit */
		template <typename T = BNM::Structures::Unity::RaycastHit> T nullHit() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("nullHit");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.RaycastHit */
		void set_nullHit(BNM::Structures::Unity::RaycastHit value) {
			static BNM::Field<BNM::Structures::Unity::RaycastHit> __bnm__field__ = StaticClass().GetField("nullHit");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T onlineOffset() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("onlineOffset");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_onlineOffset(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("onlineOffset");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: VRRig */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T myRig() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("myRig");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: VRRig */
		void set_myRig(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("myRig");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Start() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Start", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T LateUpdate() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LateUpdate", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T CheckHandHit(BNM::IL2CPP::Il2CppObject* handIn, BNM::IL2CPP::Il2CppObject* handIndicator, bool isLeftHand) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckHandHit", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](handIn, handIndicator, isLeftHand);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T RayCastHitCompare(BNM::Structures::Unity::RaycastHit a, BNM::Structures::Unity::RaycastHit b) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RayCastHitCompare", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](a, b);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T DrumHit(BNM::IL2CPP::Il2CppObject* tempDrumInner, bool isLeftHand, float hitVelocity) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DrumHit", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](tempDrumInner, isLeftHand, hitVelocity);
		}
		
	};
}
