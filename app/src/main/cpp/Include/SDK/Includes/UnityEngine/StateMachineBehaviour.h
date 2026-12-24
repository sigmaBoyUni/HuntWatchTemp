#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	class StateMachineBehaviour : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "StateMachineBehaviour", BNM::Image("UnityEngine.AnimationModule.dll"));
		}
		
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnStateEnter(BNM::IL2CPP::Il2CppObject* animator, BNM::IL2CPP::Il2CppObject* stateInfo, int layerIndex) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnStateEnter", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](animator, stateInfo, layerIndex);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnStateUpdate(BNM::IL2CPP::Il2CppObject* animator, BNM::IL2CPP::Il2CppObject* stateInfo, int layerIndex) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnStateUpdate", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](animator, stateInfo, layerIndex);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnStateExit(BNM::IL2CPP::Il2CppObject* animator, BNM::IL2CPP::Il2CppObject* stateInfo, int layerIndex) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnStateExit", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](animator, stateInfo, layerIndex);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnStateMove(BNM::IL2CPP::Il2CppObject* animator, BNM::IL2CPP::Il2CppObject* stateInfo, int layerIndex) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnStateMove", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](animator, stateInfo, layerIndex);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnStateIK(BNM::IL2CPP::Il2CppObject* animator, BNM::IL2CPP::Il2CppObject* stateInfo, int layerIndex) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnStateIK", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](animator, stateInfo, layerIndex);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnStateMachineEnter(BNM::IL2CPP::Il2CppObject* animator, int stateMachinePathHash) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnStateMachineEnter", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](animator, stateMachinePathHash);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnStateMachineExit(BNM::IL2CPP::Il2CppObject* animator, int stateMachinePathHash) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnStateMachineExit", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](animator, stateMachinePathHash);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnStateEnter_1(BNM::IL2CPP::Il2CppObject* animator, BNM::IL2CPP::Il2CppObject* stateInfo, int layerIndex, BNM::IL2CPP::Il2CppObject* controller) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnStateEnter", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](animator, stateInfo, layerIndex, controller);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnStateUpdate_1(BNM::IL2CPP::Il2CppObject* animator, BNM::IL2CPP::Il2CppObject* stateInfo, int layerIndex, BNM::IL2CPP::Il2CppObject* controller) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnStateUpdate", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](animator, stateInfo, layerIndex, controller);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnStateExit_1(BNM::IL2CPP::Il2CppObject* animator, BNM::IL2CPP::Il2CppObject* stateInfo, int layerIndex, BNM::IL2CPP::Il2CppObject* controller) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnStateExit", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](animator, stateInfo, layerIndex, controller);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnStateMove_1(BNM::IL2CPP::Il2CppObject* animator, BNM::IL2CPP::Il2CppObject* stateInfo, int layerIndex, BNM::IL2CPP::Il2CppObject* controller) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnStateMove", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](animator, stateInfo, layerIndex, controller);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnStateIK_1(BNM::IL2CPP::Il2CppObject* animator, BNM::IL2CPP::Il2CppObject* stateInfo, int layerIndex, BNM::IL2CPP::Il2CppObject* controller) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnStateIK", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](animator, stateInfo, layerIndex, controller);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnStateMachineEnter_1(BNM::IL2CPP::Il2CppObject* animator, int stateMachinePathHash, BNM::IL2CPP::Il2CppObject* controller) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnStateMachineEnter", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](animator, stateMachinePathHash, controller);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnStateMachineExit_1(BNM::IL2CPP::Il2CppObject* animator, int stateMachinePathHash, BNM::IL2CPP::Il2CppObject* controller) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnStateMachineExit", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](animator, stateMachinePathHash, controller);
		}
		
	};
}
