#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct HIDElementDescriptor
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "HIDElementDescriptor", BNM::Image("Unity.InputSystem.dll"));
		}
		
		int usage;
		int usagePage;
		int unit;
		int unitExponent;
		int logicalMin;
		int logicalMax;
		int physicalMin;
		int physicalMax;
		int reportType;
		int collectionIndex;
		int reportId;
		int reportSizeInBits;
		int reportOffsetInBits;
		int flags;
		void* /*GENERICTYPE*/ usageMin;
		void* /*GENERICTYPE*/ usageMax;
		
		
	};
}
