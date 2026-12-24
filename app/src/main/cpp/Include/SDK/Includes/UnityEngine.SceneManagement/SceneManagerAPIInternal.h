#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace SceneManagement {
		class SceneManagerAPIInternal

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.SceneManagement", "SceneManagerAPIInternal", BNM::Image("UnityEngine.CoreModule.dll"));
			}
			
			
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T GetNumScenesInBuildSettings() {
				static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngine.SceneManagement::SceneManagerAPIInternal::GetNumScenesInBuildSettings");
				return (T)__bnm__method__();
			}
			/* @brief Orig Type: UnityEngine.AsyncOperation */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T LoadSceneAsyncNameIndexInternal(BNM::Structures::Mono::String* sceneName, int sceneBuildIndex, BNM::IL2CPP::Il2CppObject* parameters, bool mustCompleteNextFrame) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LoadSceneAsyncNameIndexInternal", 4);
				return __bnm__method__(sceneName, sceneBuildIndex, parameters, mustCompleteNextFrame);
			}
			/* @brief Orig Type: UnityEngine.AsyncOperation */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T LoadSceneAsyncNameIndexInternal_Injected(BNM::Structures::Mono::String* sceneName, int sceneBuildIndex, BNM::IL2CPP::Il2CppObject* parameters, bool mustCompleteNextFrame) {
				static auto __bnm__method__ = (T(*)(BNM::Structures::Mono::String*, int, BNM::IL2CPP::Il2CppObject*, bool))BNM::GetExternMethod("UnityEngine.SceneManagement::SceneManagerAPIInternal::LoadSceneAsyncNameIndexInternal_Injected");
				return (T)__bnm__method__(sceneName, sceneBuildIndex, parameters, mustCompleteNextFrame);
			}
			
		};
	}
}
