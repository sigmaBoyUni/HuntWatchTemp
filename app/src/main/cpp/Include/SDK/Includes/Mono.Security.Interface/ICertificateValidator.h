#pragma once
#include <BNMIncludes.hpp>

namespace Mono {
	namespace Security {
		namespace Interface {
			class ICertificateValidator
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Mono.Security.Interface", "ICertificateValidator", BNM::Image("Mono.Security.dll"));
				}
				
				
				
			};
		}
	}
}
