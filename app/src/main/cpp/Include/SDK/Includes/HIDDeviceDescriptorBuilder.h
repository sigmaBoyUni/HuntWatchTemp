#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct HIDDeviceDescriptorBuilder
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "HIDDeviceDescriptorBuilder", BNM::Image("Unity.InputSystem.dll"));
		}
		
		int usagePage;
		int usage;
		int m_CurrentReportId;
		int m_CurrentReportType;
		int m_CurrentReportOffsetInBits;
		void* /*GENERICTYPE*/ m_Elements;
		void* /*GENERICTYPE*/ m_Collections;
		int m_InputReportSize;
		int m_OutputReportSize;
		int m_FeatureReportSize;
		
		
	};
}
