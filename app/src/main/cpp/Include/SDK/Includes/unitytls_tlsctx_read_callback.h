#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class unitytls_tlsctx_read_callback : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "unitytls_tlsctx_read_callback", BNM::Image("System.dll"));
		}
		
		
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> T Invoke(void* /*POINTER*/ userData, void* /*POINTER*/ buffer, BNM::Types::nuint bufferLen, void* /*POINTER*/ errorState) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](userData, buffer, bufferLen, errorState);
		}
		
	};
}
