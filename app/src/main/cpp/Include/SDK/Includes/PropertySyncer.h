#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct PropertySyncer
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "PropertySyncer", BNM::Image("Unity.Animation.Rigging.dll"));
		}
		
		void* /*GENERICTYPE*/ sceneHandles;
		void* /*GENERICTYPE*/ streamHandles;
		void* /*GENERICTYPE*/ buffer;
		
		
	};
}
