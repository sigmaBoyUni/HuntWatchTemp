#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Platform {
		class DeviceApplicationIntegrity

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Platform", "DeviceApplicationIntegrity", BNM::Image("Oculus.Platform.dll"));
			}
			
			
			/* @brief Orig Type: Oculus.Platform.Request`1<System.String> */
			template <typename T = void* /*GENERICTYPE*/> static T GetIntegrityToken(BNM::Structures::Mono::String* challenge_nonce) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetIntegrityToken", 1);
				return __bnm__method__(challenge_nonce);
			}
			
		};
	}
}
