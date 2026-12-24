#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Security {
		namespace Cryptography {
			struct HashAlgorithmName
			{
				static BNM::Class StaticClass() {
					return BNM::Class("System.Security.Cryptography", "HashAlgorithmName", BNM::Image("mscorlib.dll"));
				}
				
				BNM::Structures::Mono::String* _name;
				
				
			};
		}
	}
}
