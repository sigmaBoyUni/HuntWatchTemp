#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Collections {
		namespace Generic {
			class IEnumerator$1
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Collections.Generic", "IEnumerator`1", BNM::Image("mscorlib.dll"));
				}
				
				
				/* @brief Orig Type: T */
				template <typename T = void*> T get_Current() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Current", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
