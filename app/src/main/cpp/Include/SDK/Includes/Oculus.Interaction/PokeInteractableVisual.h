#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		class PokeInteractableVisual : public BNM::UnityEngine::MonoBehaviour
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Interaction", "PokeInteractableVisual", BNM::Image("Oculus.Interaction.dll"));
			}
			
			/* @brief Orig Type: Oculus.Interaction.PokeInteractable */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _pokeInteractable() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_pokeInteractable");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Oculus.Interaction.PokeInteractable */
			void set__pokeInteractable(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_pokeInteractable");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Transform */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _buttonBaseTransform() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_buttonBaseTransform");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Transform */
			void set__buttonBaseTransform(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_buttonBaseTransform");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T _maxOffsetAlongNormal() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_maxOffsetAlongNormal");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set__maxOffsetAlongNormal(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_maxOffsetAlongNormal");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Vector2 */
			template <typename T = BNM::Structures::Unity::Vector2> T _planarOffset() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_planarOffset");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Vector2 */
			void set__planarOffset(BNM::Structures::Unity::Vector2 value) {
				static BNM::Field<BNM::Structures::Unity::Vector2> __bnm__field__ = StaticClass().GetField("_planarOffset");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.HashSet`1<Oculus.Interaction.PokeInteractor> */
			template <typename T = void* /*GENERICTYPE*/> T _pokeInteractors() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_pokeInteractors");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.HashSet`1<Oculus.Interaction.PokeInteractor> */
			void set__pokeInteractors(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_pokeInteractors");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Oculus.Interaction.PokeInteractor */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _postProcessInteractor() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_postProcessInteractor");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Oculus.Interaction.PokeInteractor */
			void set__postProcessInteractor(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_postProcessInteractor");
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
			
			/* @brief Orig Type: System.Action */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get__postProcessHandler() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get__postProcessHandler", 0);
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
			template <typename T = void> T HandleInteractorAdded(BNM::IL2CPP::Il2CppObject* pokeInteractor) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleInteractorAdded", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pokeInteractor);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T HandleInteractorRemoved(BNM::IL2CPP::Il2CppObject* pokeInteractor) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleInteractorRemoved", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pokeInteractor);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UpdateComponentPosition() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateComponentPosition", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectAllPokeInteractableVisual(BNM::IL2CPP::Il2CppObject* pokeInteractable, BNM::IL2CPP::Il2CppObject* buttonBaseTransform) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectAllPokeInteractableVisual", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pokeInteractable, buttonBaseTransform);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectPokeInteractable(BNM::IL2CPP::Il2CppObject* pokeInteractable) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectPokeInteractable", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pokeInteractable);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectButtonBaseTransform(BNM::IL2CPP::Il2CppObject* buttonBaseTransform) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectButtonBaseTransform", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buttonBaseTransform);
			}
			
		};
	}
}
