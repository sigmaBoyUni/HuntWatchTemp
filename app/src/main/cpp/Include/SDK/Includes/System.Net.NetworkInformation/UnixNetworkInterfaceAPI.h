#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		namespace NetworkInformation {
			class UnixNetworkInterfaceAPI : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Net.NetworkInformation", "UnixNetworkInterfaceAPI", BNM::Image("System.dll"));
				}
				
				
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T getifaddrs(BNM::IL2CPP::Il2CppObject** ifap) {
					static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("System.Net.NetworkInformation::UnixNetworkInterfaceAPI::getifaddrs");
					return (T)__bnm__method__(ifap);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T freeifaddrs(BNM::Types::nuint ifap) {
					static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("System.Net.NetworkInformation::UnixNetworkInterfaceAPI::freeifaddrs");
					return (T)__bnm__method__(ifap);
				}
				
			};
		}
	}
}
