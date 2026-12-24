#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Platform {
		class AndroidPlatform : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Platform", "AndroidPlatform", BNM::Image("Oculus.Platform.dll"));
			}
			
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T Initialize(BNM::Structures::Mono::String* appId) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](appId);
			}
			/* @brief Orig Type: Oculus.Platform.Request`1<Oculus.Platform.Models.PlatformInitialize> */
			template <typename T = void* /*GENERICTYPE*/> T AsyncInitialize(BNM::Structures::Mono::String* appId) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AsyncInitialize", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](appId);
			}
			
		};
	}
}
