#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		class ActiveStateUnityEventWrapper : public BNM::UnityEngine::MonoBehaviour
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Interaction", "ActiveStateUnityEventWrapper", BNM::Image("Oculus.Interaction.dll"));
			}
			
			/* @brief Orig Type: UnityEngine.Object */
			template <typename T = BNM::UnityEngine::Object*> T _activeState() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_activeState");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Object */
			void set__activeState(BNM::UnityEngine::Object* value) {
				static BNM::Field<BNM::UnityEngine::Object*> __bnm__field__ = StaticClass().GetField("_activeState");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Oculus.Interaction.IActiveState */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T ActiveState() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ActiveState");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Oculus.Interaction.IActiveState */
			void set_ActiveState(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("ActiveState");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Events.UnityEvent */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _whenActivated() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_whenActivated");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Events.UnityEvent */
			void set__whenActivated(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_whenActivated");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Events.UnityEvent */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _whenDeactivated() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_whenDeactivated");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Events.UnityEvent */
			void set__whenDeactivated(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_whenDeactivated");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T _emitOnFirstUpdate() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_emitOnFirstUpdate");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set__emitOnFirstUpdate(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_emitOnFirstUpdate");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T _emittedOnFirstUpdate() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_emittedOnFirstUpdate");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set__emittedOnFirstUpdate(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_emittedOnFirstUpdate");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T _savedState() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_savedState");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set__savedState(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_savedState");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: UnityEngine.Events.UnityEvent */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_WhenActivated() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_WhenActivated", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.Events.UnityEvent */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_WhenDeactivated() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_WhenDeactivated", 0);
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
			template <typename T = void> T Update() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InvokeEvent() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InvokeEvent", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectAllActiveStateUnityEventWrapper(BNM::IL2CPP::Il2CppObject* activeState) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectAllActiveStateUnityEventWrapper", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](activeState);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectActiveState(BNM::IL2CPP::Il2CppObject* activeState) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectActiveState", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](activeState);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectOptionalEmitOnFirstUpdate(bool emitOnFirstUpdate) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectOptionalEmitOnFirstUpdate", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](emitOnFirstUpdate);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectOptionalWhenActivated(BNM::IL2CPP::Il2CppObject* whenActivated) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectOptionalWhenActivated", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](whenActivated);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectOptionalWhenDeactivated(BNM::IL2CPP::Il2CppObject* whenDeactivated) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectOptionalWhenDeactivated", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](whenDeactivated);
			}
			
		};
	}
}
