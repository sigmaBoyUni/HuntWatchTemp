#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace Locomotion {
			class LocomotionGateUnityEventWrapper : public BNM::UnityEngine::MonoBehaviour
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.Locomotion", "LocomotionGateUnityEventWrapper", BNM::Image("Oculus.Interaction.dll"));
				}
				
				/* @brief Orig Type: Oculus.Interaction.Locomotion.LocomotionGate */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _locomotionGate() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_locomotionGate");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.Locomotion.LocomotionGate */
				void set__locomotionGate(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_locomotionGate");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Events.UnityEvent */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T WhenEnterLocomotion() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WhenEnterLocomotion");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Events.UnityEvent */
				void set_WhenEnterLocomotion(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("WhenEnterLocomotion");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Events.UnityEvent */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T WhenExitLocomotion() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WhenExitLocomotion");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Events.UnityEvent */
				void set_WhenExitLocomotion(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("WhenExitLocomotion");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Events.UnityEvent */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T WhenChangedToTurn() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WhenChangedToTurn");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Events.UnityEvent */
				void set_WhenChangedToTurn(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("WhenChangedToTurn");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Events.UnityEvent */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T WhenChangedToTeleport() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WhenChangedToTeleport");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Events.UnityEvent */
				void set_WhenChangedToTeleport(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("WhenChangedToTeleport");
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
				template <typename T = void> T HandleActiveModeChanged(BNM::IL2CPP::Il2CppObject* locomotionModeArgs) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleActiveModeChanged", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](locomotionModeArgs);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectAllLocomotionGateUnityEventWrapper(BNM::IL2CPP::Il2CppObject* locomotionGate) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectAllLocomotionGateUnityEventWrapper", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](locomotionGate);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectLocomotionGate(BNM::IL2CPP::Il2CppObject* locomotionGate) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectLocomotionGate", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](locomotionGate);
				}
				
			};
		}
	}
}
