#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class unitytls_tlsctx_trace_callback : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "unitytls_tlsctx_trace_callback", BNM::Image("System.dll"));
		}
		
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Invoke(void* /*POINTER*/ userData, void* /*POINTER*/ ctx, void* /*POINTER*/ traceMessage, BNM::Types::nuint traceMessageLen) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](userData, ctx, traceMessage, traceMessageLen);
		}
		
	};
}
