#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		class SecondaryInteractorFilter : public BNM::UnityEngine::MonoBehaviour
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Interaction", "SecondaryInteractorFilter", BNM::Image("Oculus.Interaction.dll"));
			}
			
			/* @brief Orig Type: UnityEngine.Object */
			template <typename T = BNM::UnityEngine::Object*> T _primaryInteractable() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_primaryInteractable");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Object */
			void set__primaryInteractable(BNM::UnityEngine::Object* value) {
				static BNM::Field<BNM::UnityEngine::Object*> __bnm__field__ = StaticClass().GetField("_primaryInteractable");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Oculus.Interaction.IInteractable */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T $PrimaryInteractable$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$PrimaryInteractable$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Oculus.Interaction.IInteractable */
			void set_$PrimaryInteractable$(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$PrimaryInteractable$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Object */
			template <typename T = BNM::UnityEngine::Object*> T _secondaryInteractable() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_secondaryInteractable");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Object */
			void set__secondaryInteractable(BNM::UnityEngine::Object* value) {
				static BNM::Field<BNM::UnityEngine::Object*> __bnm__field__ = StaticClass().GetField("_secondaryInteractable");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Oculus.Interaction.IInteractable */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T $SecondaryInteractable$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$SecondaryInteractable$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Oculus.Interaction.IInteractable */
			void set_$SecondaryInteractable$(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$SecondaryInteractable$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T _selectRequired() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_selectRequired");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set__selectRequired(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_selectRequired");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.Dictionary`2<Oculus.Interaction.IInteractorView,System.Collections.Generic.List`1<Oculus.Interaction.IInteractorView>> */
			template <typename T = void* /*GENERICTYPE*/> T _primaryToSecondaryMap() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_primaryToSecondaryMap");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.Dictionary`2<Oculus.Interaction.IInteractorView,System.Collections.Generic.List`1<Oculus.Interaction.IInteractorView>> */
			void set__primaryToSecondaryMap(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_primaryToSecondaryMap");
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
			
			/* @brief Orig Type: Oculus.Interaction.IInteractable */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_PrimaryInteractable() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_PrimaryInteractable", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_PrimaryInteractable(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_PrimaryInteractable", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: Oculus.Interaction.IInteractable */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_SecondaryInteractable() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SecondaryInteractable", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_SecondaryInteractable(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_SecondaryInteractable", 1);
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
			template <typename T = void> T OnEnable() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnEnable", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnDisable() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDisable", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T Filter(BNM::IL2CPP::Il2CppObject* gameObject) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Filter", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](gameObject);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ClearInteractorsForPrimary(BNM::IL2CPP::Il2CppObject* primary) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClearInteractorsForPrimary", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](primary);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T HandleWhenInteractorViewRemoved(BNM::IL2CPP::Il2CppObject* primaryView) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleWhenInteractorViewRemoved", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](primaryView);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T HandleWhenSelectingInteractorViewRemoved(BNM::IL2CPP::Il2CppObject* primaryView) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleWhenSelectingInteractorViewRemoved", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](primaryView);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectAllSecondaryInteractorFilter(BNM::IL2CPP::Il2CppObject* primaryInteractable, BNM::IL2CPP::Il2CppObject* secondaryInteractable, bool selectRequired) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectAllSecondaryInteractorFilter", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](primaryInteractable, secondaryInteractable, selectRequired);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectPrimaryInteractable(BNM::IL2CPP::Il2CppObject* interactableView) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectPrimaryInteractable", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactableView);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectSecondaryInteractable(BNM::IL2CPP::Il2CppObject* interactable) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectSecondaryInteractable", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactable);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectSelectRequired(bool selectRequired) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectSelectRequired", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](selectRequired);
			}
			
		};
	}
}
