#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class EdibleHoldable : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "EdibleHoldable", BNM::Image("Assembly-CSharp.dll"));
		}
		
		/* @brief Orig Type: UnityEngine.AudioClip[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T eatSounds() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("eatSounds");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.AudioClip[] */
		void set_eatSounds(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("eatSounds");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.GameObject[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T edibleMeshObjects() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("edibleMeshObjects");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.GameObject[] */
		void set_edibleMeshObjects(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("edibleMeshObjects");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T lastEatTime() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("lastEatTime");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_lastEatTime(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("lastEatTime");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T lastFullyEatenTime() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("lastFullyEatenTime");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_lastFullyEatenTime(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("lastFullyEatenTime");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T eatMinimumCooldown() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("eatMinimumCooldown");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_eatMinimumCooldown(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("eatMinimumCooldown");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T respawnTime() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("respawnTime");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_respawnTime(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("respawnTime");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T biteDistance() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("biteDistance");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_biteDistance(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("biteDistance");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T biteOffset() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("biteOffset");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector3 */
		void set_biteOffset(BNM::Structures::Unity::Vector3 value) {
			static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("biteOffset");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Transform */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T biteSpot() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("biteSpot");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Transform */
		void set_biteSpot(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("biteSpot");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T inBiteZone() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("inBiteZone");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_inBiteZone(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("inBiteZone");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.AudioSource */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T eatSoundSource() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("eatSoundSource");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.AudioSource */
		void set_eatSoundSource(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("eatSoundSource");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: EdibleHoldable/EdibleHoldableStates */
		template <typename T = int> T previousEdibleState() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("previousEdibleState");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: EdibleHoldable/EdibleHoldableStates */
		void set_previousEdibleState(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("previousEdibleState");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Start() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Start", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnGrab(BNM::IL2CPP::Il2CppObject* pointGrabbed, BNM::IL2CPP::Il2CppObject* grabbingHand) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnGrab", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pointGrabbed, grabbingHand);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnActivate() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnActivate", 0);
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
		template <typename T = void> T ResetToDefaultState() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ResetToDefaultState", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnRelease(BNM::IL2CPP::Il2CppObject* zoneReleased, BNM::IL2CPP::Il2CppObject* releasingHand) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnRelease", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](zoneReleased, releasingHand);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T LateUpdateLocal() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LateUpdateLocal", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T LateUpdateShared() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LateUpdateShared", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnEdibleHoldableStateChange() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnEdibleHoldableStateChange", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T CanActivate() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CanActivate", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T CanDeactivate() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CanDeactivate", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
