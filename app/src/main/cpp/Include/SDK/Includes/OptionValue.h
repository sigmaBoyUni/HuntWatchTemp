#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct OptionValue
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "OptionValue", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		int m_int32;
		int64_t m_int64;
		float m_float;
		BNM::Types::nuint m_string;
		BNM::Types::nuint m_functionPtr;
		
		
	};
}
