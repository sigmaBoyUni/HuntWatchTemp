#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Voice {
		namespace Core {
			namespace Bindings {
				namespace Interfaces {
					class IConnection
					{
						public:
						static BNM::Class StaticClass() {
							return BNM::Class("Oculus.Voice.Core.Bindings.Interfaces", "IConnection", BNM::Image("AssistantCoreSDKRuntime.dll"));
						}
						
						
						/* @brief Orig Type: System.Void */
						template <typename T = void> T Connect(BNM::Structures::Mono::String* version) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Connect", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](version);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T Disconnect() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Disconnect", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Boolean */
						template <typename T = bool> T get_IsConnected() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsConnected", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						
					};
				}
			}
		}
	}
}
