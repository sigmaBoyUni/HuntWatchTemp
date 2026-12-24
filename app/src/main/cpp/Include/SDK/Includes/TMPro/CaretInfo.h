#pragma once
#include <BNMIncludes.hpp>

namespace TMPro {
	struct CaretInfo
	{
		static BNM::Class StaticClass() {
			return BNM::Class("TMPro", "CaretInfo", BNM::Image("Unity.TextMeshPro.dll"));
		}
		
		int index;
		int position;
		
		
	};
}
