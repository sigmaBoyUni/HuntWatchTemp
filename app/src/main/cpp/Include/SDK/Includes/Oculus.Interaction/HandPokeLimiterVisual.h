#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		class HandPokeLimiterVisual : public BNM::UnityEngine::MonoBehaviour
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Interaction", "HandPokeLimiterVisual", BNM::Image("Oculus.Interaction.dll"));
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
			/* @brief Orig Type: Oculus.Interaction.PokeInteractor */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _pokeInteractor() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_pokeInteractor");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Oculus.Interaction.PokeInteractor */
			void set__pokeInteractor(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_pokeInteractor");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Oculus.Interaction.Input.SyntheticHand */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _syntheticHand() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_syntheticHand");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Oculus.Interaction.Input.SyntheticHand */
			void set__syntheticHand(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_syntheticHand");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T _isTouching() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_isTouching");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set__isTouching(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_isTouching");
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
			template <typename T = void> T HandlePassedSurfaceChanged(bool passed) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandlePassedSurfaceChanged", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](passed);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T HandleStateChanged(BNM::IL2CPP::Il2CppObject* args) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleStateChanged", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](args);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T CheckPassedSurface() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckPassedSurface", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T LateUpdate() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LateUpdate", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T LockWrist() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LockWrist", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UnlockWrist() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnlockWrist", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UpdateWrist() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateWrist", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectAllHandPokeLimiterVisual(BNM::IL2CPP::Il2CppObject* hand, BNM::IL2CPP::Il2CppObject* pokeInteractor, BNM::IL2CPP::Il2CppObject* syntheticHand) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectAllHandPokeLimiterVisual", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](hand, pokeInteractor, syntheticHand);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectHand(BNM::IL2CPP::Il2CppObject* hand) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectHand", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](hand);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectPokeInteractor(BNM::IL2CPP::Il2CppObject* pokeInteractor) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectPokeInteractor", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pokeInteractor);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectSyntheticHand(BNM::IL2CPP::Il2CppObject* syntheticHand) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectSyntheticHand", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](syntheticHand);
			}
			
		};
	}
}
