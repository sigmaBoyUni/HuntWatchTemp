#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	class CallbackDispatcher

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "CallbackDispatcher", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ExceptionHandler(BNM::IL2CPP::Il2CppObject* e) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ExceptionHandler", 1);
			return __bnm__method__(e);
		}
		
	};
}
