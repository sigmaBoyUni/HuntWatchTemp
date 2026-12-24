#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Numerics {
		struct BigInteger
		{
			static BNM::Class StaticClass() {
				return BNM::Class("System.Numerics", "BigInteger", BNM::Image("System.Numerics.dll"));
			}
			
			int _sign;
			BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* _bits;
			static System::Numerics::BigInteger* s_bnMinInt;
			static System::Numerics::BigInteger* s_bnOneInt;
			static System::Numerics::BigInteger* s_bnZeroInt;
			static System::Numerics::BigInteger* s_bnMinusOneInt;
			static BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* s_success;
			
			
		};
	}
}
