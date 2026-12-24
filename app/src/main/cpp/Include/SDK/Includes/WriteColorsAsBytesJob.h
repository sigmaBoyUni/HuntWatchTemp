#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct WriteColorsAsBytesJob
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "WriteColorsAsBytesJob", BNM::Image("Oculus.VR.dll"));
		}
		
		void* /*GENERICTYPE*/ target;
		void* /*GENERICTYPE*/ source;
		int channelCount;
		
		
	};
}
