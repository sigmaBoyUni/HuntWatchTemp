#pragma once
#include <BNMIncludes.hpp>

namespace Unity {
	namespace XR {
		namespace Oculus {
			class OculusRestarter : public BNM::UnityEngine::MonoBehaviour
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Unity.XR.Oculus", "OculusRestarter", BNM::Image("Unity.XR.Oculus.dll"));
				}
				
				/* @brief Orig Type: System.Action */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T onAfterRestart() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("onAfterRestart");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Action */
				void set_onAfterRestart(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("onAfterRestart");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Action */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T onAfterShutdown() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("onAfterShutdown");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Action */
				void set_onAfterShutdown(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("onAfterShutdown");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Action */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T onQuit() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("onQuit");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Action */
				void set_onQuit(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("onQuit");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Action */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T onAfterCoroutine() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("onAfterCoroutine");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Action */
				void set_onAfterCoroutine(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("onAfterCoroutine");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T k_GameObjectName() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_GameObjectName");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				static void set_k_GameObjectName(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("k_GameObjectName");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Unity.XR.Oculus.OculusRestarter */
				template <typename T = Unity::XR::Oculus::OculusRestarter*> static T s_Instance() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_Instance");
					return __bnm__field__();
				}
				/* @param value Orig Type: Unity.XR.Oculus.OculusRestarter */
				static void set_s_Instance(Unity::XR::Oculus::OculusRestarter* value) {
					static BNM::Field<Unity::XR::Oculus::OculusRestarter*> __bnm__field__ = StaticClass().GetField("s_Instance");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Coroutine */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Coroutine() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Coroutine");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Coroutine */
				void set_m_Coroutine(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Coroutine");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Coroutine */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T m_pauseAndRestartCoroutine() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_pauseAndRestartCoroutine");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Coroutine */
				void set_m_pauseAndRestartCoroutine(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_pauseAndRestartCoroutine");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T m_pauseAndRestartAttempts() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_pauseAndRestartAttempts");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_m_pauseAndRestartAttempts(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_pauseAndRestartAttempts");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> static T $TimeBetweenRestartAttempts$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$TimeBetweenRestartAttempts$");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				static void set_$TimeBetweenRestartAttempts$(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("$TimeBetweenRestartAttempts$");
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ResetCallbacks() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ResetCallbacks", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_isRunning() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_isRunning", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> static T get_TimeBetweenRestartAttempts() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_TimeBetweenRestartAttempts", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T set_TimeBetweenRestartAttempts(float $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_TimeBetweenRestartAttempts", 1);
					return __bnm__method__($value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T get_PauseAndRestartAttempts() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_PauseAndRestartAttempts", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: Unity.XR.Oculus.OculusRestarter */
				template <typename T = Unity::XR::Oculus::OculusRestarter*> static T get_Instance() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Instance", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T PauseAndRestart() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PauseAndRestart", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Collections.IEnumerator */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T PauseAndRestartCoroutine(float pauseTimeInSeconds) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PauseAndRestartCoroutine", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pauseTimeInSeconds);
				}
				/* @brief Orig Type: System.Collections.IEnumerator */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T RestartCoroutine(bool shouldRestart) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RestartCoroutine", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](shouldRestart);
				}
				
			};
		}
	}
}
