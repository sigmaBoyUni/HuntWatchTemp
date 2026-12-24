#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Platform {
		class WindowsPlatform : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Platform", "WindowsPlatform", BNM::Image("Oculus.Platform.dll"));
			}
			
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T CPPLogCallback(BNM::Types::nuint tag, BNM::Types::nuint message) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CPPLogCallback", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](tag, message);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> T getCallbackPointer() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("getCallbackPointer", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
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
