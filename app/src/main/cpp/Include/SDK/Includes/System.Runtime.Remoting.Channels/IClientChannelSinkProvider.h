#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace Remoting {
			namespace Channels {
				class IClientChannelSinkProvider
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("System.Runtime.Remoting.Channels", "IClientChannelSinkProvider", BNM::Image("mscorlib.dll"));
					}
					
					
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_Next(System::Runtime::Remoting::Channels::IClientChannelSinkProvider* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Next", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					
				};
			}
		}
	}
}
