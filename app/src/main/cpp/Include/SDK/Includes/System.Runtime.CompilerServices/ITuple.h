#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace CompilerServices {
			class ITuple
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Runtime.CompilerServices", "ITuple", BNM::Image("mscorlib.dll"));
				}
				
				
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_Length() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Length", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
