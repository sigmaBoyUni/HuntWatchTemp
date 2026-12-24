#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace Remoting {
			namespace Channels {
				class IChannel
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("System.Runtime.Remoting.Channels", "IChannel", BNM::Image("mscorlib.dll"));
					}
					
					
					/* @brief Orig Type: System.String */
					template <typename T = BNM::Structures::Mono::String*> T get_ChannelName() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ChannelName", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Int32 */
					template <typename T = int> T get_ChannelPriority() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ChannelPriority", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					
				};
			}
		}
	}
}
