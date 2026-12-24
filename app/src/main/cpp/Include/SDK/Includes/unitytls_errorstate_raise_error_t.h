#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class unitytls_errorstate_raise_error_t : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "unitytls_errorstate_raise_error_t", BNM::Image("System.dll"));
		}
		
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Invoke(void* /*POINTER*/ errorState, BNM::Types::uint errorCode) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](errorState, errorCode);
		}
		
	};
}
