#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Threading {
		class _ThreadPoolWaitCallback

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Threading", "_ThreadPoolWaitCallback", BNM::Image("mscorlib.dll"));
			}
			
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T PerformWaitCallback() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PerformWaitCallback", 0);
				return __bnm__method__();
			}
			
		};
	}
}
