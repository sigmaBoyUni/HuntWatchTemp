#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace SceneManagement {
		class SceneManagerAPI : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.SceneManagement", "SceneManagerAPI", BNM::Image("UnityEngine.CoreModule.dll"));
			}
			
			/* @brief Orig Type: UnityEngine.SceneManagement.SceneManagerAPI */
			template <typename T = UnityEngine::SceneManagement::SceneManagerAPI*> static T s_DefaultAPI() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_DefaultAPI");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.SceneManagement.SceneManagerAPI */
			static void set_s_DefaultAPI(UnityEngine::SceneManagement::SceneManagerAPI* value) {
				static BNM::Field<UnityEngine::SceneManagement::SceneManagerAPI*> __bnm__field__ = StaticClass().GetField("s_DefaultAPI");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.SceneManagement.SceneManagerAPI */
			template <typename T = UnityEngine::SceneManagement::SceneManagerAPI*> static T $overrideAPI$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$overrideAPI$");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.SceneManagement.SceneManagerAPI */
			static void set_$overrideAPI$(UnityEngine::SceneManagement::SceneManagerAPI* value) {
				static BNM::Field<UnityEngine::SceneManagement::SceneManagerAPI*> __bnm__field__ = StaticClass().GetField("$overrideAPI$");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: UnityEngine.SceneManagement.SceneManagerAPI */
			template <typename T = UnityEngine::SceneManagement::SceneManagerAPI*> static T get_ActiveAPI() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ActiveAPI", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: UnityEngine.SceneManagement.SceneManagerAPI */
			template <typename T = UnityEngine::SceneManagement::SceneManagerAPI*> static T get_overrideAPI() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_overrideAPI", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T GetNumScenesInBuildSettings() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNumScenesInBuildSettings", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.AsyncOperation */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T LoadSceneAsyncByNameOrIndex(BNM::Structures::Mono::String* sceneName, int sceneBuildIndex, BNM::IL2CPP::Il2CppObject* parameters, bool mustCompleteNextFrame) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LoadSceneAsyncByNameOrIndex", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](sceneName, sceneBuildIndex, parameters, mustCompleteNextFrame);
			}
			/* @brief Orig Type: UnityEngine.AsyncOperation */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T LoadFirstScene(bool mustLoadAsync) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LoadFirstScene", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](mustLoadAsync);
			}
			
		};
	}
}
