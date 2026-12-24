#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace Remoting {
			class IChannelInfo
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Runtime.Remoting", "IChannelInfo", BNM::Image("mscorlib.dll"));
				}
				
				
				/* @brief Orig Type: System.Object[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_ChannelData() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ChannelData", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
