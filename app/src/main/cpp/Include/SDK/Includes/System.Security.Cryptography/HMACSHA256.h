#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Security {
		namespace Cryptography {
			class HMACSHA256 : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Security.Cryptography", "HMACSHA256", BNM::Image("mscorlib.dll"));
				}
				
				
				
			};
		}
	}
}
