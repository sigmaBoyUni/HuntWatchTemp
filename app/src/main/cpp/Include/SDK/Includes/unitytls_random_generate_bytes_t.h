#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class unitytls_random_generate_bytes_t : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "unitytls_random_generate_bytes_t", BNM::Image("System.dll"));
		}
		
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Invoke(void* /*POINTER*/ buffer, BNM::Types::nuint bufferLen, void* /*POINTER*/ errorState) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer, bufferLen, errorState);
		}
		
	};
}
