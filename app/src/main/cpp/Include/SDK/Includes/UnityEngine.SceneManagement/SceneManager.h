#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace SceneManagement {
		class SceneManager : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.SceneManagement", "SceneManager", BNM::Image("UnityEngine.CoreModule.dll"));
			}
			
			/* @brief Orig Type: UnityEngine.Events.UnityAction`2<UnityEngine.SceneManagement.Scene,UnityEngine.SceneManagement.LoadSceneMode> */
			template <typename T = void* /*GENERICTYPE*/> static T sceneLoaded() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("sceneLoaded");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Events.UnityAction`2<UnityEngine.SceneManagement.Scene,UnityEngine.SceneManagement.LoadSceneMode> */
			static void set_sceneLoaded(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("sceneLoaded");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Events.UnityAction`1<UnityEngine.SceneManagement.Scene> */
			template <typename T = void* /*GENERICTYPE*/> static T sceneUnloaded() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("sceneUnloaded");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Events.UnityAction`1<UnityEngine.SceneManagement.Scene> */
			static void set_sceneUnloaded(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("sceneUnloaded");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Events.UnityAction`2<UnityEngine.SceneManagement.Scene,UnityEngine.SceneManagement.Scene> */
			template <typename T = void* /*GENERICTYPE*/> static T activeSceneChanged() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("activeSceneChanged");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Events.UnityAction`2<UnityEngine.SceneManagement.Scene,UnityEngine.SceneManagement.Scene> */
			static void set_activeSceneChanged(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("activeSceneChanged");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T s_AllowLoadScene() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_AllowLoadScene");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			static void set_s_AllowLoadScene(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("s_AllowLoadScene");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T add_sceneLoaded(void* /*GENERICTYPE*/ $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_sceneLoaded", 1);
				return __bnm__method__($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T remove_sceneLoaded(void* /*GENERICTYPE*/ $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_sceneLoaded", 1);
				return __bnm__method__($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T add_sceneUnloaded(void* /*GENERICTYPE*/ $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_sceneUnloaded", 1);
				return __bnm__method__($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T remove_sceneUnloaded(void* /*GENERICTYPE*/ $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_sceneUnloaded", 1);
				return __bnm__method__($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T add_activeSceneChanged(void* /*GENERICTYPE*/ $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_activeSceneChanged", 1);
				return __bnm__method__($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T remove_activeSceneChanged(void* /*GENERICTYPE*/ $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_activeSceneChanged", 1);
				return __bnm__method__($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T LoadScene(BNM::Structures::Mono::String* sceneName) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LoadScene", 1);
				return __bnm__method__(sceneName);
			}
			/* @brief Orig Type: UnityEngine.SceneManagement.Scene */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T LoadScene_1(BNM::Structures::Mono::String* sceneName, BNM::IL2CPP::Il2CppObject* parameters) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LoadScene", 2);
				return __bnm__method__(sceneName, parameters);
			}
			/* @brief Orig Type: UnityEngine.AsyncOperation */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T LoadSceneAsync(int sceneBuildIndex, int mode) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LoadSceneAsync", 2);
				return __bnm__method__(sceneBuildIndex, mode);
			}
			/* @brief Orig Type: UnityEngine.AsyncOperation */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T LoadSceneAsync_1(int sceneBuildIndex, BNM::IL2CPP::Il2CppObject* parameters) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LoadSceneAsync", 2);
				return __bnm__method__(sceneBuildIndex, parameters);
			}
			/* @brief Orig Type: UnityEngine.AsyncOperation */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T LoadSceneAsync_2(BNM::Structures::Mono::String* sceneName, int mode) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LoadSceneAsync", 2);
				return __bnm__method__(sceneName, mode);
			}
			/* @brief Orig Type: UnityEngine.AsyncOperation */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T LoadSceneAsync_3(BNM::Structures::Mono::String* sceneName) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LoadSceneAsync", 1);
				return __bnm__method__(sceneName);
			}
			/* @brief Orig Type: UnityEngine.AsyncOperation */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T LoadSceneAsync_4(BNM::Structures::Mono::String* sceneName, BNM::IL2CPP::Il2CppObject* parameters) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LoadSceneAsync", 2);
				return __bnm__method__(sceneName, parameters);
			}
			/* @brief Orig Type: UnityEngine.AsyncOperation */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T UnloadSceneAsync(BNM::IL2CPP::Il2CppObject* scene) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnloadSceneAsync", 1);
				return __bnm__method__(scene);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Internal_SceneLoaded(BNM::IL2CPP::Il2CppObject* scene, int mode) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Internal_SceneLoaded", 2);
				return __bnm__method__(scene, mode);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Internal_SceneUnloaded(BNM::IL2CPP::Il2CppObject* scene) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Internal_SceneUnloaded", 1);
				return __bnm__method__(scene);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Internal_ActiveSceneChanged(BNM::IL2CPP::Il2CppObject* previousActiveScene, BNM::IL2CPP::Il2CppObject* newActiveScene) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Internal_ActiveSceneChanged", 2);
				return __bnm__method__(previousActiveScene, newActiveScene);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T get_sceneCount() {
				static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngine.SceneManagement::SceneManager::get_sceneCount");
				return (T)__bnm__method__();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T get_sceneCountInBuildSettings() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_sceneCountInBuildSettings", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: UnityEngine.SceneManagement.Scene */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetActiveScene() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetActiveScene", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T SetActiveScene(BNM::IL2CPP::Il2CppObject* scene) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetActiveScene", 1);
				return __bnm__method__(scene);
			}
			/* @brief Orig Type: UnityEngine.SceneManagement.Scene */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetSceneAt(int index) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSceneAt", 1);
				return __bnm__method__(index);
			}
			/* @brief Orig Type: UnityEngine.AsyncOperation */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T UnloadSceneAsyncInternal(BNM::IL2CPP::Il2CppObject* scene, int options) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnloadSceneAsyncInternal", 2);
				return __bnm__method__(scene, options);
			}
			/* @brief Orig Type: UnityEngine.AsyncOperation */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T LoadSceneAsyncNameIndexInternal(BNM::Structures::Mono::String* sceneName, int sceneBuildIndex, BNM::IL2CPP::Il2CppObject* parameters, bool mustCompleteNextFrame) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LoadSceneAsyncNameIndexInternal", 4);
				return __bnm__method__(sceneName, sceneBuildIndex, parameters, mustCompleteNextFrame);
			}
			/* @brief Orig Type: UnityEngine.AsyncOperation */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T LoadFirstScene_Internal(bool async) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LoadFirstScene_Internal", 1);
				return __bnm__method__(async);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T GetActiveScene_Injected(BNM::IL2CPP::Il2CppObject** ret) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("UnityEngine.SceneManagement::SceneManager::GetActiveScene_Injected");
				return (T)__bnm__method__(ret);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T SetActiveScene_Injected(BNM::IL2CPP::Il2CppObject* scene) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine.SceneManagement::SceneManager::SetActiveScene_Injected");
				return (T)__bnm__method__(scene);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T GetSceneAt_Injected(int index, BNM::IL2CPP::Il2CppObject** ret) {
				static auto __bnm__method__ = (T(*)(int, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("UnityEngine.SceneManagement::SceneManager::GetSceneAt_Injected");
				return (T)__bnm__method__(index, ret);
			}
			/* @brief Orig Type: UnityEngine.AsyncOperation */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T UnloadSceneAsyncInternal_Injected(BNM::IL2CPP::Il2CppObject* scene, int options) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int))BNM::GetExternMethod("UnityEngine.SceneManagement::SceneManager::UnloadSceneAsyncInternal_Injected");
				return (T)__bnm__method__(scene, options);
			}
			
		};
	}
}
