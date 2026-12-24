#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace CompilerServices {
			class ICriticalNotifyCompletion
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Runtime.CompilerServices", "ICriticalNotifyCompletion", BNM::Image("mscorlib.dll"));
				}
				
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> T UnsafeOnCompleted(BNM::IL2CPP::Il2CppObject* continuation) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnsafeOnCompleted", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](continuation);
				}
				
			};
		}
	}
}
