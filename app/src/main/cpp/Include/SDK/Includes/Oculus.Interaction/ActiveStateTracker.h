#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		class ActiveStateTracker : public BNM::UnityEngine::MonoBehaviour
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Interaction", "ActiveStateTracker", BNM::Image("Oculus.Interaction.dll"));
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
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T _includeChildrenAsDependents() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_includeChildrenAsDependents");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set__includeChildrenAsDependents(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_includeChildrenAsDependents");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.GameObject> */
			template <typename T = void* /*GENERICTYPE*/> T _gameObjects() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_gameObjects");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.GameObject> */
			void set__gameObjects(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_gameObjects");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.MonoBehaviour> */
			template <typename T = void* /*GENERICTYPE*/> T _monoBehaviours() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_monoBehaviours");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.MonoBehaviour> */
			void set__monoBehaviours(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_monoBehaviours");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T _active() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_active");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set__active(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_active");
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
			template <typename T = void> T Update() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetDependentsActive(bool active) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetDependentsActive", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](active);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectAllActiveStateTracker(BNM::IL2CPP::Il2CppObject* activeState) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectAllActiveStateTracker", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](activeState);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectActiveState(BNM::IL2CPP::Il2CppObject* activeState) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectActiveState", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](activeState);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectOptionalIncludeChildrenAsDependents(bool includeChildrenAsDependents) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectOptionalIncludeChildrenAsDependents", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](includeChildrenAsDependents);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectOptionalGameObjects(void* /*GENERICTYPE*/ gameObjects) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectOptionalGameObjects", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](gameObjects);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectOptionalMonoBehaviours(void* /*GENERICTYPE*/ monoBehaviours) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectOptionalMonoBehaviours", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](monoBehaviours);
			}
			
		};
	}
}
