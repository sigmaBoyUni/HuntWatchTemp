#pragma once
#include <BNMIncludes.hpp>

namespace TMPro {
	struct TMP_Offset
	{
		static BNM::Class StaticClass() {
			return BNM::Class("TMPro", "TMP_Offset", BNM::Image("Unity.TextMeshPro.dll"));
		}
		
		float m_Left;
		float m_Right;
		float m_Top;
		float m_Bottom;
		static TMPro::TMP_Offset* k_ZeroOffset;
		
		
	};
}
