#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class unitytls_tlsctx_certificate_callback : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "unitytls_tlsctx_certificate_callback", BNM::Image("System.dll"));
		}
		
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Invoke(void* /*POINTER*/ userData, void* /*POINTER*/ ctx, void* /*POINTER*/ cn, BNM::Types::nuint cnLen, void* /*POINTER*/ caList, BNM::Types::nuint caListLen, void* /*POINTER*/ chain, void* /*POINTER*/ key, void* /*POINTER*/ errorState) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 9);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](userData, ctx, cn, cnLen, caList, caListLen, chain, key, errorState);
		}
		
	};
}
