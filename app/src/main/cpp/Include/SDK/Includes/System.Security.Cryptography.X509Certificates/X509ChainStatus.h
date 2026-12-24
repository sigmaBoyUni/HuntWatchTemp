#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Security {
		namespace Cryptography {
			namespace X509Certificates {
				struct X509ChainStatus
				{
					static BNM::Class StaticClass() {
						return BNM::Class("System.Security.Cryptography.X509Certificates", "X509ChainStatus", BNM::Image("System.dll"));
					}
					
					int status;
					BNM::Structures::Mono::String* info;
					
					
				};
			}
		}
	}
}
