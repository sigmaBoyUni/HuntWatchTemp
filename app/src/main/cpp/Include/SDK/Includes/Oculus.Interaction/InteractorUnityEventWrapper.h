#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		class InteractorUnityEventWrapper : public BNM::UnityEngine::MonoBehaviour
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Interaction", "InteractorUnityEventWrapper", BNM::Image("Oculus.Interaction.dll"));
			}
			
			/* @brief Orig Type: UnityEngine.Object */
			template <typename T = BNM::UnityEngine::Object*> T _interactorView() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_interactorView");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Object */
			void set__interactorView(BNM::UnityEngine::Object* value) {
				static BNM::Field<BNM::UnityEngine::Object*> __bnm__field__ = StaticClass().GetField("_interactorView");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Oculus.Interaction.IInteractorView */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T InteractorView() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("InteractorView");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Oculus.Interaction.IInteractorView */
			void set_InteractorView(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("InteractorView");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Events.UnityEvent */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _whenEnabled() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_whenEnabled");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Events.UnityEvent */
			void set__whenEnabled(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_whenEnabled");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Events.UnityEvent */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _whenDisabled() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_whenDisabled");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Events.UnityEvent */
			void set__whenDisabled(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_whenDisabled");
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
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_WhenDisabled() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_WhenDisabled", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.Events.UnityEvent */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_WhenEnabled() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_WhenEnabled", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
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
			template <typename T = void> T InjectAllInteractorUnityEventWrapper(BNM::IL2CPP::Il2CppObject* interactorView) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectAllInteractorUnityEventWrapper", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactorView);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectInteractorView(BNM::IL2CPP::Il2CppObject* interactorView) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectInteractorView", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactorView);
			}
			
		};
	}
}
