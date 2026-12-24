#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Security {
		namespace Authentication {
			namespace ExtendedProtection {
				class ChannelBinding : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("System.Security.Authentication.ExtendedProtection", "ChannelBinding", BNM::Image("System.dll"));
					}
					
					
					/* @brief Orig Type: System.Int32 */
					template <typename T = int> T get_Size() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Size", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					
				};
			}
		}
	}
}
