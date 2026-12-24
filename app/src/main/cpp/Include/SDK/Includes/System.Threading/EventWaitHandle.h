#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Threading {
		class EventWaitHandle : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Threading", "EventWaitHandle", BNM::Image("mscorlib.dll"));
			}
			
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T Reset() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Reset", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T Set() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Set", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
