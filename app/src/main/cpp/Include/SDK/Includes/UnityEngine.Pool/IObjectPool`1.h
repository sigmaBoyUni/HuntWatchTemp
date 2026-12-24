#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Pool {
		class IObjectPool$1
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.Pool", "IObjectPool`1", BNM::Image("UnityEngine.CoreModule.dll"));
			}
			
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Release(void* element) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Release", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](element);
			}
			
		};
	}
}
