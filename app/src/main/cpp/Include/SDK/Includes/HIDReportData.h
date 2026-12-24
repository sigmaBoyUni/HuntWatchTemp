#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct HIDReportData
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "HIDReportData", BNM::Image("Unity.InputSystem.dll"));
		}
		
		int reportId;
		int reportType;
		int currentBitOffset;
		
		
	};
}
