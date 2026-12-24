#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct HIDItemStateLocal
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "HIDItemStateLocal", BNM::Image("Unity.InputSystem.dll"));
		}
		
		void* /*GENERICTYPE*/ usage;
		void* /*GENERICTYPE*/ usageMinimum;
		void* /*GENERICTYPE*/ usageMaximum;
		void* /*GENERICTYPE*/ designatorIndex;
		void* /*GENERICTYPE*/ designatorMinimum;
		void* /*GENERICTYPE*/ designatorMaximum;
		void* /*GENERICTYPE*/ stringIndex;
		void* /*GENERICTYPE*/ stringMinimum;
		void* /*GENERICTYPE*/ stringMaximum;
		void* /*GENERICTYPE*/ usageList;
		
		
	};
}
