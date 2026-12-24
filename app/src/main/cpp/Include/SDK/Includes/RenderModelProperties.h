#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct RenderModelProperties
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "RenderModelProperties", BNM::Image("Oculus.VR.dll"));
		}
		
		BNM::Structures::Mono::String* ModelName;
		BNM::Types::ulong ModelKey;
		BNM::Types::uint VendorId;
		BNM::Types::uint ModelVersion;
		
		
	};
}
