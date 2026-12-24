#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct UserDefinedSettings
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "UserDefinedSettings", BNM::Image("Unity.XR.Oculus.dll"));
		}
		
		BNM::Types::ushort sharedDepthBuffer;
		BNM::Types::ushort dashSupport;
		BNM::Types::ushort stereoRenderingMode;
		BNM::Types::ushort colorSpace;
		BNM::Types::ushort lowOverheadMode;
		BNM::Types::ushort optimizeBufferDiscards;
		BNM::Types::ushort phaseSync;
		BNM::Types::ushort symmetricProjection;
		BNM::Types::ushort subsampledLayout;
		BNM::Types::ushort lateLatching;
		BNM::Types::ushort lateLatchingDebug;
		BNM::Types::ushort enableTrackingOriginStageMode;
		BNM::Types::ushort spaceWarp;
		BNM::Types::ushort depthSubmission;
		BNM::Types::ushort foveatedRenderingMethod;
		
		
	};
}
