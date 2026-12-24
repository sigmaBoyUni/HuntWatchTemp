#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct LerpBakedLightingJob
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "LerpBakedLightingJob", BNM::Image("Assembly-CSharp.dll"));
		}
		
		void* /*GENERICTYPE*/ fromPixels;
		void* /*GENERICTYPE*/ toPixels;
		void* /*GENERICTYPE*/ mixedPixels;
		float lerpValue;
		
		
	};
}
