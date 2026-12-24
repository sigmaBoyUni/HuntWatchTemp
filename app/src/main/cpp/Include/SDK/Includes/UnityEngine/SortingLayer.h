#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	struct SortingLayer
	{
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "SortingLayer", BNM::Image("UnityEngine.CoreModule.dll"));
		}
		
		int m_Id;
		
		
	};
}
