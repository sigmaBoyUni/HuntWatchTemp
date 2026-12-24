#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Collections {
		class IEnumerable
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Collections", "IEnumerable", BNM::Image("mscorlib.dll"));
			}
			
			
			/* @brief Orig Type: System.Collections.IEnumerator */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetEnumerator() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEnumerator", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
