#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class DisconnectMsg

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "DisconnectMsg", BNM::Image("Unity.InputSystem.dll"));
		}
		
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Process(BNM::IL2CPP::Il2CppObject* receiver, BNM::IL2CPP::Il2CppObject* msg) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Process", 2);
			return __bnm__method__(receiver, msg);
		}
		
	};
}
