#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Playables {
		class PlayableBehaviour : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.Playables", "PlayableBehaviour", BNM::Image("UnityEngine.CoreModule.dll"));
			}
			
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnGraphStart(BNM::IL2CPP::Il2CppObject* playable) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnGraphStart", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](playable);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnGraphStop(BNM::IL2CPP::Il2CppObject* playable) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnGraphStop", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](playable);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnPlayableCreate(BNM::IL2CPP::Il2CppObject* playable) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnPlayableCreate", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](playable);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnPlayableDestroy(BNM::IL2CPP::Il2CppObject* playable) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnPlayableDestroy", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](playable);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnBehaviourPlay(BNM::IL2CPP::Il2CppObject* playable, BNM::IL2CPP::Il2CppObject* info) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnBehaviourPlay", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](playable, info);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnBehaviourPause(BNM::IL2CPP::Il2CppObject* playable, BNM::IL2CPP::Il2CppObject* info) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnBehaviourPause", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](playable, info);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T PrepareFrame(BNM::IL2CPP::Il2CppObject* playable, BNM::IL2CPP::Il2CppObject* info) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PrepareFrame", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](playable, info);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ProcessFrame(BNM::IL2CPP::Il2CppObject* playable, BNM::IL2CPP::Il2CppObject* info, BNM::IL2CPP::Il2CppObject* playerData) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessFrame", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](playable, info, playerData);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Clone() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Clone", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
