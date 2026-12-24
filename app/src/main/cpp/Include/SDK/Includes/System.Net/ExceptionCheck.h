#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		class ExceptionCheck

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Net", "ExceptionCheck", BNM::Image("System.dll"));
			}
			
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T IsFatal(BNM::IL2CPP::Il2CppObject* exception) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsFatal", 1);
				return __bnm__method__(exception);
			}
			
		};
	}
}
