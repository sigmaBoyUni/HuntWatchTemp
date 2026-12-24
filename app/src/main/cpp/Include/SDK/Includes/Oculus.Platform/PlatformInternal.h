#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Platform {
		class PlatformInternal

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Platform", "PlatformInternal", BNM::Image("Oculus.Platform.dll"));
			}
			
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T CrashApplication() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CrashApplication", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: Oculus.Platform.Message */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T ParseMessageHandle(BNM::Types::nuint messageHandle, BNM::Types::uint messageType) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ParseMessageHandle", 2);
				return __bnm__method__(messageHandle, messageType);
			}
			/* @brief Orig Type: Oculus.Platform.Request`1<Oculus.Platform.Models.PlatformInitialize> */
			template <typename T = void* /*GENERICTYPE*/> static T InitializeStandaloneAsync(BNM::Types::ulong appID, BNM::Structures::Mono::String* accessToken) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitializeStandaloneAsync", 2);
				return __bnm__method__(appID, accessToken);
			}
			
		};
	}
}
