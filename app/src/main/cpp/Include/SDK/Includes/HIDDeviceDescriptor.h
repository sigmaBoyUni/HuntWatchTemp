#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct HIDDeviceDescriptor
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "HIDDeviceDescriptor", BNM::Image("Unity.InputSystem.dll"));
		}
		
		int vendorId;
		int productId;
		int usage;
		int usagePage;
		int inputReportSize;
		int outputReportSize;
		int featureReportSize;
		BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* elements;
		BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* collections;
		
		
	};
}
