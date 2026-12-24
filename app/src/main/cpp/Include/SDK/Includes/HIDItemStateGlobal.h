#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct HIDItemStateGlobal
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "HIDItemStateGlobal", BNM::Image("Unity.InputSystem.dll"));
		}
		
		void* /*GENERICTYPE*/ usagePage;
		void* /*GENERICTYPE*/ logicalMinimum;
		void* /*GENERICTYPE*/ logicalMaximum;
		void* /*GENERICTYPE*/ physicalMinimum;
		void* /*GENERICTYPE*/ physicalMaximum;
		void* /*GENERICTYPE*/ unitExponent;
		void* /*GENERICTYPE*/ unit;
		void* /*GENERICTYPE*/ reportSize;
		void* /*GENERICTYPE*/ reportCount;
		void* /*GENERICTYPE*/ reportId;
		
		
	};
}
