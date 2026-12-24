#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class StartSendingMsg

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "StartSendingMsg", BNM::Image("Unity.InputSystem.dll"));
		}
		
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Process(BNM::IL2CPP::Il2CppObject* receiver) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Process", 1);
			return __bnm__method__(receiver);
		}
		
	};
}
