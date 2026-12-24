#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct XRMirrorViewBlitDesc
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "XRMirrorViewBlitDesc", BNM::Image("UnityEngine.XRModule.dll"));
		}
		
		BNM::Types::nuint displaySubsystemInstance;
		bool nativeBlitAvailable;
		bool nativeBlitInvalidStates;
		int blitParamsCount;
		
		
	};
}
