#pragma once
#include <BNMIncludes.hpp>

namespace PlayFab {
	namespace Public {
		class IScreenTimeTracker
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("PlayFab.Public", "IScreenTimeTracker", BNM::Image("PlayFab.dll"));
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
			template <typename T = void> T OnDestroy() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDestroy", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnApplicationQuit() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnApplicationQuit", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnApplicationFocus(bool isFocused) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnApplicationFocus", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](isFocused);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ClientSessionStart(BNM::Structures::Mono::String* entityId, BNM::Structures::Mono::String* entityType, BNM::Structures::Mono::String* playFabUserId) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClientSessionStart", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](entityId, entityType, playFabUserId);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Send() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Send", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
