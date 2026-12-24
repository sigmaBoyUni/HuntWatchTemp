#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class CreateValueCallback : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "CreateValueCallback", BNM::Image("mscorlib.dll"));
		}
		
		
		/* @brief Orig Type: TValue */
		template <typename T = void*> T Invoke(void* key) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](key);
		}
		
	};
}
