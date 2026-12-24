#pragma once
#include <BNMIncludes.hpp>

namespace System {
	class Func$2 : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("System", "Func`2", BNM::Image("mscorlib.dll"));
		}
		
		
		/* @brief Orig Type: TResult */
		template <typename T = void*> T Invoke(void* arg) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](arg);
		}
		
	};
}
