#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class OVRSceneModelLoader : public BNM::UnityEngine::MonoBehaviour
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "OVRSceneModelLoader", BNM::Image("Oculus.VR.dll"));
		}
		
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T RetryingReminderDelay() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("RetryingReminderDelay");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		static void set_RetryingReminderDelay(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("RetryingReminderDelay");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRSceneManager */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T $SceneManager$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$SceneManager$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRSceneManager */
		void set_$SceneManager$(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$SceneManager$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T _sceneCaptureRequested() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_sceneCaptureRequested");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set__sceneCaptureRequested(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_sceneCaptureRequested");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: OVRSceneManager */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_SceneManager() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SceneManager", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_SceneManager(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_SceneManager", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Start() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Start", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Collections.IEnumerator */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T AttemptToLoadSceneModel() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AttemptToLoadSceneModel", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnStart() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnStart", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T LoadSceneModel() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LoadSceneModel", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnSceneModelLoadedSuccessfully() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnSceneModelLoadedSuccessfully", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnNoSceneModelToLoad() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnNoSceneModelToLoad", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnNewSceneModelAvailable() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnNewSceneModelAvailable", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnSceneCaptureReturnedWithoutError() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnSceneCaptureReturnedWithoutError", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnUnexpectedErrorWithSceneCapture() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnUnexpectedErrorWithSceneCapture", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
