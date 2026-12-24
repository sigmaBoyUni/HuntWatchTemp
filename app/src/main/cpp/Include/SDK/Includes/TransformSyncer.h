#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct TransformSyncer
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "TransformSyncer", BNM::Image("Unity.Animation.Rigging.dll"));
		}
		
		void* /*GENERICTYPE*/ sceneHandles;
		void* /*GENERICTYPE*/ streamHandles;
		
		
	};
}
