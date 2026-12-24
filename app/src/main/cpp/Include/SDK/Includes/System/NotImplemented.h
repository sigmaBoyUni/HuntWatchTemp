#pragma once
#include <BNMIncludes.hpp>

namespace System {
	class NotImplemented

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("System", "NotImplemented", BNM::Image("System.dll"));
		}
		
		
		/* @brief Orig Type: System.Exception */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T ByDesignWithMessage(BNM::Structures::Mono::String* message) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ByDesignWithMessage", 1);
			return __bnm__method__(message);
		}
		
	};
}
