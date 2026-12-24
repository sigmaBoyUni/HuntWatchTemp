#pragma once
#include <BNMIncludes.hpp>

namespace Viveport {
	namespace Internal {
		struct IAPCurrency_t
		{
			static BNM::Class StaticClass() {
				return BNM::Class("Viveport.Internal", "IAPCurrency_t", BNM::Image("Assembly-CSharp.dll"));
			}
			
			BNM::Structures::Mono::String* m_pName;
			BNM::Structures::Mono::String* m_pSymbol;
			
			
		};
	}
}
