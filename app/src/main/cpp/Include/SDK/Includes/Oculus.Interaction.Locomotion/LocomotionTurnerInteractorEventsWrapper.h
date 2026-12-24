#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace Locomotion {
			class LocomotionTurnerInteractorEventsWrapper : public BNM::UnityEngine::MonoBehaviour
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.Locomotion", "LocomotionTurnerInteractorEventsWrapper", BNM::Image("Oculus.Interaction.dll"));
				}
				
				/* @brief Orig Type: Oculus.Interaction.Locomotion.LocomotionTurnerInteractor */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _turner() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_turner");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.Locomotion.LocomotionTurnerInteractor */
				void set__turner(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_turner");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Events.UnityEvent */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _whenTurnDirectionLeft() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_whenTurnDirectionLeft");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Events.UnityEvent */
				void set__whenTurnDirectionLeft(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_whenTurnDirectionLeft");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Events.UnityEvent */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _whenTurnDirectionRight() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_whenTurnDirectionRight");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Events.UnityEvent */
				void set__whenTurnDirectionRight(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_whenTurnDirectionRight");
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
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_WhenTurnDirectionLeft() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_WhenTurnDirectionLeft", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: UnityEngine.Events.UnityEvent */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_WhenTurnDirectionRight() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_WhenTurnDirectionRight", 0);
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
				template <typename T = void> T HandleTurnDirectionChanged(float dir) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleTurnDirectionChanged", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](dir);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectAllLocomotionTurnerInteractorEventsWrapper(BNM::IL2CPP::Il2CppObject* turner) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectAllLocomotionTurnerInteractorEventsWrapper", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](turner);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectTurner(BNM::IL2CPP::Il2CppObject* turner) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectTurner", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](turner);
				}
				
			};
		}
	}
}
