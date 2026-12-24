#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		class Semaphore : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Net", "Semaphore", BNM::Image("System.dll"));
			}
			
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ReleaseSemaphore() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReleaseSemaphore", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
