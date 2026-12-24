#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct RenderModelPropertiesInternal
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "RenderModelPropertiesInternal", BNM::Image("Oculus.VR.dll"));
		}
		
		BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* ModelName;
		BNM::Types::ulong ModelKey;
		BNM::Types::uint VendorId;
		BNM::Types::uint ModelVersion;
		
		
	};
}
