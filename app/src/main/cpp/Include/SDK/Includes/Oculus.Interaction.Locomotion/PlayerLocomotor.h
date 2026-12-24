#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace Locomotion {
			class PlayerLocomotor : public BNM::UnityEngine::MonoBehaviour
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.Locomotion", "PlayerLocomotor", BNM::Image("Oculus.Interaction.dll"));
				}
				
				/* @brief Orig Type: UnityEngine.Transform */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _playerOrigin() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_playerOrigin");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Transform */
				void set__playerOrigin(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_playerOrigin");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Transform */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _playerHead() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_playerHead");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Transform */
				void set__playerHead(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_playerHead");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Action`2<Oculus.Interaction.Locomotion.LocomotionEvent,UnityEngine.Pose> */
				template <typename T = void* /*GENERICTYPE*/> T _whenLocomotionEventHandled() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_whenLocomotionEventHandled");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Action`2<Oculus.Interaction.Locomotion.LocomotionEvent,UnityEngine.Pose> */
				void set__whenLocomotionEventHandled(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_whenLocomotionEventHandled");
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
				/* @brief Orig Type: System.Collections.Generic.Queue`1<Oculus.Interaction.Locomotion.LocomotionEvent> */
				template <typename T = void* /*GENERICTYPE*/> T _deferredEvent() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_deferredEvent");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.Queue`1<Oculus.Interaction.Locomotion.LocomotionEvent> */
				void set__deferredEvent(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_deferredEvent");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> T add_WhenLocomotionEventHandled(void* /*GENERICTYPE*/ $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_WhenLocomotionEventHandled", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T remove_WhenLocomotionEventHandled(void* /*GENERICTYPE*/ $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_WhenLocomotionEventHandled", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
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
				template <typename T = void> T HandleLocomotionEvent(BNM::IL2CPP::Il2CppObject* locomotionEvent) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleLocomotionEvent", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](locomotionEvent);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T MovePlayer() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MovePlayer", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T MovePlayer_1(BNM::Structures::Unity::Vector3 targetPosition, int translationMode) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MovePlayer", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](targetPosition, translationMode);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T RotatePlayer(BNM::Structures::Unity::Quaternion targetRotation, int rotationMode) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RotatePlayer", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](targetRotation, rotationMode);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectAllPlayerLocomotor(BNM::IL2CPP::Il2CppObject* playerOrigin, BNM::IL2CPP::Il2CppObject* playerHead) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectAllPlayerLocomotor", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](playerOrigin, playerHead);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectPlayerOrigin(BNM::IL2CPP::Il2CppObject* playerOrigin) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectPlayerOrigin", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](playerOrigin);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectPlayerHead(BNM::IL2CPP::Il2CppObject* playerHead) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectPlayerHead", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](playerHead);
				}
				
			};
		}
	}
}
