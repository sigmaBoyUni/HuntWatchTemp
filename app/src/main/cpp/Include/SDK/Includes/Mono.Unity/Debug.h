#pragma once
#include <BNMIncludes.hpp>

namespace Mono {
	namespace Unity {
		class Debug

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Mono.Unity", "Debug", BNM::Image("System.dll"));
			}
			
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T CheckAndThrow(BNM::IL2CPP::Il2CppObject* errorState, BNM::Structures::Mono::String* context, BNM::Types::byte defaultAlert) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckAndThrow", 3);
				return __bnm__method__(errorState, context, defaultAlert);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T CheckAndThrow_1(BNM::IL2CPP::Il2CppObject* errorState, BNM::Types::uint verifyResult, BNM::Structures::Mono::String* context, BNM::Types::byte defaultAlert) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckAndThrow", 4);
				return __bnm__method__(errorState, verifyResult, context, defaultAlert);
			}
			
		};
	}
}
