#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Collections {
		namespace Generic {
			class IEnumerable$1
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Collections.Generic", "IEnumerable`1", BNM::Image("mscorlib.dll"));
				}
				
				
				/* @brief Orig Type: System.Collections.Generic.IEnumerator`1<T> */
				template <typename T = void* /*GENERICTYPE*/> T GetEnumerator() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEnumerator", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
