#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class StaticGetter$1 : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "StaticGetter`1", BNM::Image("mscorlib.dll"));
		}
		
		
		/* @brief Orig Type: R */
		template <typename T = void*> T Invoke() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
