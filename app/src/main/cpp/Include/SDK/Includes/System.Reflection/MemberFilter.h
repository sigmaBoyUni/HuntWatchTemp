#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Reflection {
		class MemberFilter : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Reflection", "MemberFilter", BNM::Image("mscorlib.dll"));
			}
			
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T Invoke(BNM::IL2CPP::Il2CppObject* m, BNM::IL2CPP::Il2CppObject* filterCriteria) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](m, filterCriteria);
			}
			
		};
	}
}
