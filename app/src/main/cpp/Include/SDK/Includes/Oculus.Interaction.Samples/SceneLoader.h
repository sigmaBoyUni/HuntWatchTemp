#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace Samples {
			class SceneLoader : public BNM::UnityEngine::MonoBehaviour
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.Samples", "SceneLoader", BNM::Image("Oculus.Interaction.OVR.Samples.dll"));
				}
				
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _loading() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_loading");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__loading(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_loading");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Action`1<System.String> */
				template <typename T = void* /*GENERICTYPE*/> T WhenLoadingScene() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WhenLoadingScene");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Action`1<System.String> */
				void set_WhenLoadingScene(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("WhenLoadingScene");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Action`1<System.String> */
				template <typename T = void* /*GENERICTYPE*/> T WhenSceneLoaded() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WhenSceneLoaded");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Action`1<System.String> */
				void set_WhenSceneLoaded(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("WhenSceneLoaded");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T _waitingCount() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_waitingCount");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set__waitingCount(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_waitingCount");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Load(BNM::Structures::Mono::String* sceneName) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Load", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](sceneName);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T HandleReadyToLoad(BNM::Structures::Mono::String* sceneName) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleReadyToLoad", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](sceneName);
				}
				/* @brief Orig Type: System.Collections.IEnumerator */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T LoadSceneAsync(BNM::Structures::Mono::String* sceneName) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LoadSceneAsync", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](sceneName);
				}
				
			};
		}
	}
}
