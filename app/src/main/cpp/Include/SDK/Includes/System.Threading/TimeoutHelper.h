#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Threading {
		class TimeoutHelper

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Threading", "TimeoutHelper", BNM::Image("mscorlib.dll"));
			}
			
			
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T GetTime() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTime", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T UpdateTimeOut(BNM::Types::uint startTime, int originalWaitMillisecondsTimeout) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateTimeOut", 2);
				return __bnm__method__(startTime, originalWaitMillisecondsTimeout);
			}
			
		};
	}
}
