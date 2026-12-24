#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		class SelectorUnityEventWrapper : public BNM::UnityEngine::MonoBehaviour
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Interaction", "SelectorUnityEventWrapper", BNM::Image("Oculus.Interaction.dll"));
			}
			
			/* @brief Orig Type: UnityEngine.Object */
			template <typename T = BNM::UnityEngine::Object*> T _selector() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_selector");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Object */
			void set__selector(BNM::UnityEngine::Object* value) {
				static BNM::Field<BNM::UnityEngine::Object*> __bnm__field__ = StaticClass().GetField("_selector");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Oculus.Interaction.ISelector */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Selector() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Selector");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Oculus.Interaction.ISelector */
			void set_Selector(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("Selector");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Events.UnityEvent */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _whenSelected() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_whenSelected");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Events.UnityEvent */
			void set__whenSelected(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_whenSelected");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Events.UnityEvent */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _whenUnselected() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_whenUnselected");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Events.UnityEvent */
			void set__whenUnselected(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_whenUnselected");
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
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_WhenSelected() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_WhenSelected", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.Events.UnityEvent */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_WhenUnselected() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_WhenUnselected", 0);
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
			template <typename T = void> T HandleSelected() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleSelected", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T HandleUnselected() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleUnselected", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectAllSelectorUnityEventWrapper(BNM::IL2CPP::Il2CppObject* selector) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectAllSelectorUnityEventWrapper", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](selector);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectSelector(BNM::IL2CPP::Il2CppObject* selector) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectSelector", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](selector);
			}
			
		};
	}
}
