#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace DistanceReticles {
			class InteractorReticle$1 : public BNM::UnityEngine::MonoBehaviour
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.DistanceReticles", "InteractorReticle`1", BNM::Image("Oculus.Interaction.dll"));
				}
				
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _visibleDuringSelect() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_visibleDuringSelect");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__visibleDuringSelect(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_visibleDuringSelect");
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
				/* @brief Orig Type: TReticleData */
				template <typename T = void*> T _targetData() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_targetData");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: TReticleData */
				void set__targetData(void* value) {
					static BNM::Field<void*> __bnm__field__ = StaticClass().GetField("_targetData");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _drawn() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_drawn");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__drawn(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_drawn");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_VisibleDuringSelect() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_VisibleDuringSelect", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_VisibleDuringSelect(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_VisibleDuringSelect", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: Oculus.Interaction.IInteractorView */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Interactor() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Interactor", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_Interactor(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Interactor", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: UnityEngine.Component */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_InteractableComponent() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_InteractableComponent", 0);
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
				template <typename T = void> T HandleStateChanged(BNM::IL2CPP::Il2CppObject* args) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleStateChanged", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](args);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T HandlePostProcessed() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandlePostProcessed", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InteractableSet(BNM::IL2CPP::Il2CppObject* interactable) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InteractableSet", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactable);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InteractableUnset() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InteractableUnset", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Draw(void* data) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Draw", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](data);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Align(void* data) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Align", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](data);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Hide() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Hide", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
