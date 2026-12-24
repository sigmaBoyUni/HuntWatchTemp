#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class Getter$2 : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "Getter`2", BNM::Image("mscorlib.dll"));
		}
		
		
		/* @brief Orig Type: R */
		template <typename T = void*> T Invoke(void* _this) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](_this);
		}
		
	};
}
