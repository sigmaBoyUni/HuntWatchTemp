#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Buffers {
		class IPinnable
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Buffers", "IPinnable", BNM::Image("mscorlib.dll"));
			}
			
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Unpin() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Unpin", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
