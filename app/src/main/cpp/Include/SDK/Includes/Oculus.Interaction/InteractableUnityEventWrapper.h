#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		class InteractableUnityEventWrapper : public BNM::UnityEngine::MonoBehaviour
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Interaction", "InteractableUnityEventWrapper", BNM::Image("Oculus.Interaction.dll"));
			}
			
			/* @brief Orig Type: UnityEngine.Object */
			template <typename T = BNM::UnityEngine::Object*> T _interactableView() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_interactableView");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Object */
			void set__interactableView(BNM::UnityEngine::Object* value) {
				static BNM::Field<BNM::UnityEngine::Object*> __bnm__field__ = StaticClass().GetField("_interactableView");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Oculus.Interaction.IInteractableView */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T InteractableView() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("InteractableView");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Oculus.Interaction.IInteractableView */
			void set_InteractableView(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("InteractableView");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Events.UnityEvent */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _whenHover() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_whenHover");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Events.UnityEvent */
			void set__whenHover(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_whenHover");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Events.UnityEvent */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _whenUnhover() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_whenUnhover");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Events.UnityEvent */
			void set__whenUnhover(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_whenUnhover");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Events.UnityEvent */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _whenSelect() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_whenSelect");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Events.UnityEvent */
			void set__whenSelect(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_whenSelect");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Events.UnityEvent */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _whenUnselect() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_whenUnselect");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Events.UnityEvent */
			void set__whenUnselect(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_whenUnselect");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Events.UnityEvent */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _whenInteractorViewAdded() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_whenInteractorViewAdded");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Events.UnityEvent */
			void set__whenInteractorViewAdded(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_whenInteractorViewAdded");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Events.UnityEvent */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _whenInteractorViewRemoved() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_whenInteractorViewRemoved");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Events.UnityEvent */
			void set__whenInteractorViewRemoved(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_whenInteractorViewRemoved");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Events.UnityEvent */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _whenSelectingInteractorViewAdded() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_whenSelectingInteractorViewAdded");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Events.UnityEvent */
			void set__whenSelectingInteractorViewAdded(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_whenSelectingInteractorViewAdded");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Events.UnityEvent */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _whenSelectingInteractorViewRemoved() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_whenSelectingInteractorViewRemoved");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Events.UnityEvent */
			void set__whenSelectingInteractorViewRemoved(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_whenSelectingInteractorViewRemoved");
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
			
			/* @brief Orig Type: UnityEngine.Events.UnityEvent */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_WhenHover() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_WhenHover", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.Events.UnityEvent */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_WhenUnhover() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_WhenUnhover", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.Events.UnityEvent */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_WhenSelect() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_WhenSelect", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.Events.UnityEvent */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_WhenUnselect() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_WhenUnselect", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.Events.UnityEvent */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_WhenInteractorViewAdded() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_WhenInteractorViewAdded", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.Events.UnityEvent */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_WhenInteractorViewRemoved() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_WhenInteractorViewRemoved", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.Events.UnityEvent */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_WhenSelectingInteractorViewAdded() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_WhenSelectingInteractorViewAdded", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.Events.UnityEvent */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_WhenSelectingInteractorViewRemoved() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_WhenSelectingInteractorViewRemoved", 0);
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
			template <typename T = void> T HandleInteractorViewAdded(BNM::IL2CPP::Il2CppObject* interactorView) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleInteractorViewAdded", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactorView);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T HandleInteractorViewRemoved(BNM::IL2CPP::Il2CppObject* interactorView) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleInteractorViewRemoved", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactorView);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T HandleSelectingInteractorViewAdded(BNM::IL2CPP::Il2CppObject* interactorView) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleSelectingInteractorViewAdded", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactorView);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T HandleSelectingInteractorViewRemoved(BNM::IL2CPP::Il2CppObject* interactorView) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleSelectingInteractorViewRemoved", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactorView);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectAllInteractableUnityEventWrapper(BNM::IL2CPP::Il2CppObject* interactableView) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectAllInteractableUnityEventWrapper", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactableView);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectInteractableView(BNM::IL2CPP::Il2CppObject* interactableView) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectInteractableView", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactableView);
			}
			
		};
	}
}
