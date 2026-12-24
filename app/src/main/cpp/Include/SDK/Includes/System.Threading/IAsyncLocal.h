#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Threading {
		class IAsyncLocal
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Threading", "IAsyncLocal", BNM::Image("mscorlib.dll"));
			}
			
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnValueChanged(BNM::IL2CPP::Il2CppObject* previousValue, BNM::IL2CPP::Il2CppObject* currentValue, bool contextChanged) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnValueChanged", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](previousValue, currentValue, contextChanged);
			}
			
		};
	}
}
