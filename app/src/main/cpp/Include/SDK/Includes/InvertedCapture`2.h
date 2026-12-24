#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct InvertedCapture$2
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "InvertedCapture`2", BNM::Image("Oculus.VR.dll"));
		}
		
		static void* /*GENERICTYPE*/ Delegate;
		void* _capture;
		void* /*GENERICTYPE*/ _callback;
		
		
	};
}
