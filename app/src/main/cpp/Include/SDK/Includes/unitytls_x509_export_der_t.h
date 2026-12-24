#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class unitytls_x509_export_der_t : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "unitytls_x509_export_der_t", BNM::Image("System.dll"));
		}
		
		
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> T Invoke(BNM::IL2CPP::Il2CppObject* cert, void* /*POINTER*/ buffer, BNM::Types::nuint bufferLen, void* /*POINTER*/ errorState) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](cert, buffer, bufferLen, errorState);
		}
		
	};
}
