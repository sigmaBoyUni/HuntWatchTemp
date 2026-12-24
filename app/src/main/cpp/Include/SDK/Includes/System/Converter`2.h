#pragma once
#include <BNMIncludes.hpp>

namespace System {
	class Converter$2 : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("System", "Converter`2", BNM::Image("mscorlib.dll"));
		}
		
		
		/* @brief Orig Type: TOutput */
		template <typename T = void*> T Invoke(void* input) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](input);
		}
		
	};
}
