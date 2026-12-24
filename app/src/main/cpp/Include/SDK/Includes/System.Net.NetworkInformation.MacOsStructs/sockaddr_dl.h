#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		namespace NetworkInformation {
			namespace MacOsStructs {
				struct sockaddr_dl
				{
					static BNM::Class StaticClass() {
						return BNM::Class("System.Net.NetworkInformation.MacOsStructs", "sockaddr_dl", BNM::Image("System.dll"));
					}
					
					BNM::Types::byte sdl_len;
					BNM::Types::byte sdl_family;
					BNM::Types::ushort sdl_index;
					BNM::Types::byte sdl_type;
					BNM::Types::byte sdl_nlen;
					BNM::Types::byte sdl_alen;
					BNM::Types::byte sdl_slen;
					BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* sdl_data;
					
					
				};
			}
		}
	}
}
