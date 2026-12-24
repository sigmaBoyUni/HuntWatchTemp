#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct RegisterActivationCodeResponse_t
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "RegisterActivationCodeResponse_t", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		static int k_iCallback;
		int m_eResult;
		BNM::Types::uint m_unPackageRegistered;
		
		
	};
}
