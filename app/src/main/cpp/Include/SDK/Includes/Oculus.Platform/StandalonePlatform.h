#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Platform {
		class StandalonePlatform : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Platform", "StandalonePlatform", BNM::Image("Oculus.Platform.dll"));
			}
			
			
			/* @brief Orig Type: Oculus.Platform.Request`1<Oculus.Platform.Models.PlatformInitialize> */
			template <typename T = void* /*GENERICTYPE*/> T InitializeInEditor() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitializeInEditor", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: Oculus.Platform.Request`1<Oculus.Platform.Models.PlatformInitialize> */
			template <typename T = void* /*GENERICTYPE*/> T AsyncInitialize(BNM::Types::ulong appID, BNM::Structures::Mono::String* accessToken) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AsyncInitialize", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](appID, accessToken);
			}
			/* @brief Orig Type: Oculus.Platform.Request`1<Oculus.Platform.Models.PlatformInitialize> */
			template <typename T = void* /*GENERICTYPE*/> T AsyncInitializeWithAccessTokenAndOptions(BNM::Structures::Mono::String* appId, BNM::Structures::Mono::String* accessToken, void* /*GENERICTYPE*/ initConfigOptions) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AsyncInitializeWithAccessTokenAndOptions", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](appId, accessToken, initConfigOptions);
			}
			
		};
	}
}
