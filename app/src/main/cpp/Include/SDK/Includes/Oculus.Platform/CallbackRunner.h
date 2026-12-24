#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Platform {
		class CallbackRunner : public BNM::UnityEngine::MonoBehaviour
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Platform", "CallbackRunner", BNM::Image("Oculus.Platform.dll"));
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T IsPersistantBetweenSceneLoads() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("IsPersistantBetweenSceneLoads");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_IsPersistantBetweenSceneLoads(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("IsPersistantBetweenSceneLoads");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ovr_UnityResetTestPlatform() {
				static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("Oculus.Platform::CallbackRunner::ovr_UnityResetTestPlatform");
				return (T)__bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Awake() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Awake", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Update() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnDestroy() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDestroy", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnApplicationQuit() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnApplicationQuit", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
