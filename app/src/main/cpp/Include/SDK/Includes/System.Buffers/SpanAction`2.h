#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Buffers {
		class SpanAction$2 : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Buffers", "SpanAction`2", BNM::Image("mscorlib.dll"));
			}
			
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Invoke(void* /*GENERICTYPE*/ span, void* arg) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](span, arg);
			}
			
		};
	}
}
