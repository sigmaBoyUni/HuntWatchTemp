#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class RemoveDeviceMsg

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "RemoveDeviceMsg", BNM::Image("Unity.InputSystem.dll"));
		}
		
		
		/* @brief Orig Type: UnityEngine.InputSystem.InputRemoting/Message */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T Create(BNM::IL2CPP::Il2CppObject* device) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Create", 1);
			return __bnm__method__(device);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Process(BNM::IL2CPP::Il2CppObject* receiver, BNM::IL2CPP::Il2CppObject* msg) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Process", 2);
			return __bnm__method__(receiver, msg);
		}
		
	};
}
