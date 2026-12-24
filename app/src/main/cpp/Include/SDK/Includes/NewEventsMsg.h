#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class NewEventsMsg

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "NewEventsMsg", BNM::Image("Unity.InputSystem.dll"));
		}
		
		
		/* @brief Orig Type: UnityEngine.InputSystem.InputRemoting/Message */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T CreateResetEvent(BNM::IL2CPP::Il2CppObject* device, bool isHardReset) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateResetEvent", 2);
			return __bnm__method__(device, isHardReset);
		}
		/* @brief Orig Type: UnityEngine.InputSystem.InputRemoting/Message */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T CreateStateEvent(BNM::IL2CPP::Il2CppObject* device) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateStateEvent", 1);
			return __bnm__method__(device);
		}
		/* @brief Orig Type: UnityEngine.InputSystem.InputRemoting/Message */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T Create(void* /*POINTER*/ events, int eventCount) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Create", 2);
			return __bnm__method__(events, eventCount);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Process(BNM::IL2CPP::Il2CppObject* receiver, BNM::IL2CPP::Il2CppObject* msg) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Process", 2);
			return __bnm__method__(receiver, msg);
		}
		
	};
}
